// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

 /*Sets default values*/
AMyActor::AMyActor()  // 헤더랑 cpp구분시 이렇게 구분해줘야함      이생성자는 저클래스안에있다?
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();  //
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 10.f, FColor::Red, TEXT("게임이 시작되었음"));
	}
	FVector CurrentLocation = GetActorLocation();
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 10.f, FColor::Blue, FString::Printf(TEXT("시작위치:%s"), *CurrentLocation.ToString()));
	}

}
// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (CurrentMoveCount < MaxActionCount)
	{
		FVector a;
		a = MoveRandomly();
		CurrentMoveCount++;
		if (GEngine)
		{
			FString Msg = FString::Printf(TEXT("이동횟수:%d"), CurrentMoveCount);
			GEngine->AddOnScreenDebugMessage(1, 5.0f, FColor::Green, Msg);
			GEngine->AddOnScreenDebugMessage(-1, 10.f, FColor::Blue, FString::Printf(TEXT("이동위치:%s"), *a.ToString()));
		}
	}

	if (CurrentTurnCount < MaxActionCount)
	{
		TurnObject();
		CurrentTurnCount++;
	}

}

FVector AMyActor::MoveRandomly()
{
	FVector CurrentLocation = GetActorLocation();

	float RandX = FMath::RandRange(-200.f, 200.f);
	float RandY = FMath::RandRange(-200.f, 200.f);

	FVector NewLocation = CurrentLocation + FVector(RandX, RandY, 0.0f);

	SetActorLocation(NewLocation);
	return NewLocation;
}

void AMyActor::TurnObject()
{
	FRotator NewRotation = GetActorRotation() + FRotator(0.0f, 5.f, 0.0f);
	SetActorRotation(NewRotation);
}
