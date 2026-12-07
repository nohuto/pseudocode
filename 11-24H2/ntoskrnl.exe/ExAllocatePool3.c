/*
 * XREFs of ExAllocatePool3
 * Callers:
 *     AlpcpAllocateCompletionPacketLookaside
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 *     ExAllocateCacheAwarePushLock
 *     ExAllocatePoolWithTagPriority
 *     ExpSaBinaryArrayInsert
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkQueueHealthMetricsAllocate
 *     IoAllocateMiniCompletionPacket
 *     IopAllocateMiniCompletionPacket
 *     IoVerifierCheckForSettingsChange
 *     KeEtwInitializeCpuStarvationProvider
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocateSchedulerSubNode
 *     KiAllocateStaticRescheduleContext
 *     KiInitializeThreadCycleTable
 *     PpmIdleInitializeConcurrency
 *     SmAllocEx
 *     VerifierExAllocatePool3
 *     VfFaultsInitPhase0
 *     VfHandlePoolAlloc
 *     VfIoPendingEntry
 *     VfKeCheckForChanges
 *     ViIrqlInit
 *     ViPtInitCircularPoolTrace
 *     VmInitializeProcessor
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpSecurePoolFromHandle
 *     MmResourcesAvailable
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID ExAllocatePool3(
        POOL_FLAGS Flags,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount)
{
  void *v5; // rdi
  char v6; // r11
  ULONG_PTR v7; // rbx
  int Priority; // r8d
  __int64 *Reserved2; // r15
  __int64 PreferredNode; // r14
  unsigned int v13; // ecx
  NTSTATUS v14; // ecx
  volatile CCHAR v15; // al
  unsigned __int64 PoolWithQuotaTag; // rax
  ULONG v18; // edx
  const POOL_EXTENDED_PARAMETER *v19; // r10
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  POOL_EXTENDED_PARAMETER v23; // [rsp+40h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v23 = 0LL;
  v6 = 0;
  v7 = Flags;
  Priority = 16;
  Reserved2 = 0LL;
  LODWORD(PreferredNode) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
  v13 = Flags & 0x1C0;
  if ( !v13 || ((v13 - 1LL) & v13) != 0 || (v7 & 0xFFFFF000) != 0 || (v7 & 0x10) != 0 || (v7 & 0x800) != 0 || !Tag )
  {
    goto LABEL_3;
  }
  v18 = 0;
  while ( v18 < ExtendedParametersCount )
  {
    v19 = &ExtendedParameters[v18];
    v20 = v19->0;
    v21 = (unsigned __int8)*(_QWORD *)&v19->0;
    if ( v21 == 1 )
    {
      if ( (v7 & 1) == 0 )
      {
        Priority = v19->Priority;
        if ( (Priority & 0xFFFFFFCF) != 0 || Priority == 48 )
        {
          goto LABEL_3;
        }
        v6 = 1;
        goto LABEL_26;
      }
      if ( (*(_WORD *)&v20 & 0x100) == 0 )
      {
        goto LABEL_3;
      }
      ++v18;
    }
    else
    {
      v22 = v21 - 2;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          PreferredNode = v19->PreferredNode;
          if ( (v19->PreferredNode & 0x7FFFFFFF) > (unsigned __int16)KeNumberNodes
            || PreferredNode != v19->Reserved2
            || (v7 & 0x40) == 0 )
          {
            goto LABEL_3;
          }
        }
        else if ( (*(_WORD *)&v20 & 0x100) == 0 )
        {
          goto LABEL_3;
        }
      }
      else
      {
        if ( v7 != 64 )
        {
          goto LABEL_3;
        }
        Reserved2 = (__int64 *)v19->Reserved2;
        if ( !Reserved2 || ExtendedParametersCount != 1 )
        {
          goto LABEL_3;
        }
      }
LABEL_26:
      ++v18;
    }
  }
  if ( Reserved2 )
  {
    if ( ExpSecurePoolFromHandle(*Reserved2) )
    {
      v14 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_4:
      if ( (v7 & 0x20) != 0 )
      {
        RtlRaiseStatus(v14);
      }
      return v5;
    }
LABEL_3:
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_4;
  }
  v15 = KeNumberProcessorsGroup0[9];
  if ( (v15 & 8) == 0 )
  {
    goto LABEL_8;
  }
  if ( (v7 & 0x200) != 0 )
  {
    v7 &= ~0x200uLL;
LABEL_8:
    if ( (v7 & 1) != 0 )
    {
      PoolWithQuotaTag = ExpAllocatePoolWithQuotaTag(v7, NumberOfBytes, Tag, (unsigned int)PreferredNode);
    }
    else
    {
      if ( v6
        && Priority != 32
        && !(unsigned int)MmResourcesAvailable(v7 & 0xFFFB, NumberOfBytes, Priority)
        && NumberOfBytes > 0xFE0 )
      {
LABEL_27:
        v14 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_4;
      }
      PoolWithQuotaTag = ExpAllocatePoolWithTagFromNode(v7, NumberOfBytes, Tag, (unsigned int)PreferredNode);
    }
    v5 = (void *)PoolWithQuotaTag;
    if ( PoolWithQuotaTag )
    {
      return v5;
    }
    goto LABEL_27;
  }
  v23.PreferredNode = 32;
  v23.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&v23.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
  return (PVOID)VfHandlePoolAlloc(
                  NonPagedPool,
                  (POOL_FLAGS)(v7 & 0xFFFFFFFFFFFFFFFEuLL),
                  NumberOfBytes,
                  Tag,
                  LowPoolPriority,
                  &v23,
                  1u,
                  retaddr);
}
