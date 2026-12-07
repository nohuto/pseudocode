/*
 * XREFs of ExpSaInitialize
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExpSaAllocatorInitialize
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     memset_0
 */

char ExpSaInitialize()
{
  char v0; // bl
  PVOID Pool2; // rax
  ULONG MaximumProcessorCount; // r14d
  unsigned int v3; // esi
  unsigned int i; // edi
  struct _KPRCB *CurrentPrcb; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rcx
  PVOID v7; // rcx
  __int64 Prcb; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  v0 = 0;
  ExSaPageGroupDescriptorArray = 0LL;
  ExSaPageArrays = 0LL;
  ExSaNonPagedSlotAllocator = 0LL;
  ExSaPagedSlotAllocator = 0LL;
  ExSaPageGroupDescriptorArrayLock = 0LL;
  ExtendedParameters = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE');
  ExSaPageGroupDescriptorArray = (__int64)Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x80uLL);
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    ExSaPageArrays = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumProcessorCount, 'aSxE');
    if ( ExSaPageArrays )
    {
      v3 = KeNumberProcessors_0;
      for ( i = 0; i < MaximumProcessorCount; ++i )
      {
        if ( i >= v3 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
        }
        else
        {
          CurrentPrcb = (struct _KPRCB *)KeGetPrcb(i);
        }
        SchedulerSubNode = CurrentPrcb->SchedulerSubNode;
        *(_BYTE *)&ExtendedParameters.0 = 3;
        ExtendedParameters.PreferredNode = SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
        v7 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'aSxE', &ExtendedParameters, 1u);
        *(_QWORD *)(ExSaPageArrays + 8LL * i) = v7;
        if ( !v7 )
        {
          return v0;
        }
        memset_0(v7, 0, 0x80uLL);
        Prcb = KeGetPrcb(i);
        if ( Prcb )
        {
          *(_QWORD *)(Prcb + 35760) = *(_QWORD *)(ExSaPageArrays + 8LL * i);
        }
      }
      v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'aSxE');
      ExSaNonPagedSlotAllocator = (__int64)v9;
      if ( v9 )
      {
        ExpSaAllocatorInitialize(v9, 0);
        v10 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'aSxE');
        ExSaPagedSlotAllocator = (ULONG_PTR)v10;
        if ( v10 )
        {
          ExpSaAllocatorInitialize(v10, 1);
          return 1;
        }
      }
    }
  }
  return v0;
}
