// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class MYPROJECT3_API AMyActor : public AActor
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mover setting")  // 유프로퍼티디테일창에 이거 추가해줌 무브셋팅
	int32 MaxActionCount = 10;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mover start")
	int32 CurrentMoveCount = 0;
	UPROPERTY(VisibleAnywhere, Category = "Move start")
	int32 CurrentTurnCount = 0;

	UFUNCTION(BlueprintCallable)
	FVector MoveRandomly();

	UFUNCTION(Blueprintcallable)
	void TurnObject();

public:	
	// Sets default values for this actor's properties
	AMyActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	//틱사이에 걸리는 실행까지 걸리느 시간
};
