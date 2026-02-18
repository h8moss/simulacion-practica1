// Fill out your copyright notice in the Description page of Project Settings.


#include "HelloCodeWorld.h"

// Sets default values
AHelloCodeWorld::AHelloCodeWorld()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AHelloCodeWorld::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("Hola Mundo coding!"));
}

// Called every frame
void AHelloCodeWorld::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

