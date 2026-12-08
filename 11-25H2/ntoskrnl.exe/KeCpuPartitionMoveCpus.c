/*
 * XREFs of KeCpuPartitionMoveCpus
 * Callers:
 *     KeDeleteCpuPartition
 *     NtSetInformationCpuPartition
 *     PsCpuPartitionMoveCpus
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIsEqualAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeOrAffinityEx2
 *     KeSubtractAffinityEx2
 *     KiAcquireCpuPartitionLock
 *     KiAdjustProcessCpuSetsAfterCpuPartitionChange
 *     KiCpuPartitionUpdatePrcbs
 *     KiLowerIrqlProcessIrqlFlags
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiNotifyAvailableCpusChangeCpuPartition
 *     KiNotifyAvailableCpusChangeProcess
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KeCpuPartitionMoveCpus(__int64 a1, __int64 a2, struct _KAFFINITY_EX *a3, char a4)
{
  __int64 v5; // rsi
  unsigned int v7; // edi
  __int64 v9; // rbx
  PVOID Pool2; // r13
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // r12
  struct _KAFFINITY_EX *v13; // rbx
  _QWORD *v14; // rbp
  _QWORD *v15; // r15
  unsigned __int16 v16; // si
  struct _KPROCESS *v17; // rbx
  _QWORD *v18; // r15
  unsigned __int16 v19; // si
  struct _KPROCESS *v20; // rbx
  unsigned __int8 v22[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v23; // [rsp+34h] [rbp-34h]

  v22[0] = 0;
  v5 = a2;
  v23 = KiActiveGroups;
  v7 = 0;
  v9 = (unsigned __int16)KiActiveGroups;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiActiveGroups, 'uCiK');
  v11 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v9, 'uCiK');
  v12 = v11;
  if ( !Pool2 || !v11 )
  {
    v7 = -1073741670;
    if ( !Pool2 )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  KiAcquireCpuPartitionLock(v5, v22);
  v13 = *(struct _KAFFINITY_EX **)v5;
  if ( (unsigned int)KeIsSubsetAffinityEx(&a3->Count, *(unsigned __int16 **)v5)
    && (a4 || !(unsigned int)KeIsEqualAffinityEx(&a3->Count, &v13->Count)) )
  {
    if ( v5 != a1 )
    {
      KeSubtractAffinityEx2(v13, a3, v13);
      if ( v5 == KiSystemCpuPartition )
      {
        v7 = KiModifySystemAllowedCpuSetsWithLock(0, 0LL, &a3->Count, 0, 2);
      }
      KxReleaseSpinLock((volatile signed __int64 *)(v5 + 8));
      KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 8));
      KeOrAffinityEx2(*(struct _KAFFINITY_EX **)a1, a3, *(struct _KAFFINITY_EX **)a1);
      KiCpuPartitionUpdatePrcbs(a1, a3);
      if ( a1 == KiSystemCpuPartition )
      {
        v7 = KiModifySystemAllowedCpuSetsWithLock(0, 0LL, &a3->Count, 0, 1);
      }
      KxReleaseSpinLock((volatile signed __int64 *)(a1 + 8));
      KxAcquireSpinLock(&KiCpuPartitionAssignmentLock);
      v14 = (_QWORD *)(v5 + 16);
      v15 = *(_QWORD **)(v5 + 16);
      if ( v15 != (_QWORD *)(v5 + 16) )
      {
        v16 = v23;
        do
        {
          v17 = (struct _KPROCESS *)*(v15 - 2);
          v15 = (_QWORD *)*v15;
          KiAdjustProcessCpuSetsAfterCpuPartitionChange((__int64)v17, v12, Pool2, v16, 0LL);
          KiUpdateProcessAvailableCpuState(v17, 1);
          KiNotifyAvailableCpusChangeProcess(v17);
        }
        while ( v15 != v14 );
        v5 = a2;
      }
      v18 = *(_QWORD **)(a1 + 16);
      if ( v18 != (_QWORD *)(a1 + 16) )
      {
        v19 = v23;
        do
        {
          v20 = (struct _KPROCESS *)*(v18 - 2);
          v18 = (_QWORD *)*v18;
          KiAdjustProcessCpuSetsAfterCpuPartitionChange((__int64)v20, v12, Pool2, v19, 0LL);
          KiUpdateProcessAvailableCpuState(v20, 1);
          KiNotifyAvailableCpusChangeProcess(v20);
        }
        while ( v18 != (_QWORD *)(a1 + 16) );
        v5 = a2;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiCpuPartitionAssignmentLock);
      if ( v5 == KiSystemCpuPartition || a1 == KiSystemCpuPartition )
      {
        KiUpdateSystemAvailableCpuState();
        KiNotifyAvailableCpusChangeCpuPartition((_KCPU_PARTITION *volatile)KiSystemCpuPartition);
      }
      goto LABEL_24;
    }
  }
  else
  {
    v7 = -1073741811;
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v5 + 8));
LABEL_24:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22[0]);
  }
  __writecr8(v22[0]);
LABEL_28:
  ExFreePoolWithTag(Pool2, 0);
LABEL_29:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return v7;
}
