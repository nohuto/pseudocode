/*
 * XREFs of KeSetAffinityProcess
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 *     Phase1InitializationDiscard
 *     PspSetProcessAffinitySafe
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAddGroupAffinityEx
 *     KiNotifyAvailableCpusChangeProcess
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiSetAffinityThread
 *     KiSetIdealNodeProcessByGroup
 *     KiUpdateProcessAvailableCpuState
 *     memset_0
 */

__int64 __fastcall KeSetAffinityProcess(struct _KPROCESS *a1, char a2, struct _KAFFINITY_EX *a3)
{
  struct _KPROCESS *v5; // rbx
  char v6; // r13
  char v7; // r15
  char v8; // r14
  int v9; // edx
  unsigned __int16 v10; // ax
  unsigned __int8 CurrentIrql; // r12
  __int64 v12; // rdx
  char v13; // r14
  struct _KAFFINITY_EX *Affinity; // rdi
  unsigned __int16 v15; // di
  _LIST_ENTRY *j; // rdi
  unsigned __int16 Count; // ax
  unsigned __int16 v19; // r14
  __int64 *v20; // r15
  signed __int64 v21; // r13
  char v22; // r12
  __int64 v23; // r8
  bool v24; // zf
  char v25; // [rsp+20h] [rbp-E0h]
  char v26; // [rsp+21h] [rbp-DFh]
  unsigned __int16 v27; // [rsp+22h] [rbp-DEh]
  unsigned __int8 v28; // [rsp+28h] [rbp-D8h]
  struct _SINGLE_LIST_ENTRY v29; // [rsp+30h] [rbp-D0h] BYREF
  struct _KPROCESS *v30; // [rsp+38h] [rbp-C8h]
  struct _KPRCB *CurrentPrcb; // [rsp+40h] [rbp-C0h]
  _KGROUP_MASK i; // [rsp+48h] [rbp-B8h] BYREF
  struct _KAFFINITY_EX v33; // [rsp+60h] [rbp-A0h] BYREF

  v30 = a1;
  v5 = a1;
  memset_0(&v33.8, 0, sizeof(v33.8));
  *(_QWORD *)&v33.Count = 2097153LL;
  v6 = 0;
  v25 = 0;
  v7 = 0;
  v29.Next = 0LL;
  v8 = 0;
  memset_0(&v33.8, 0, sizeof(v33.8));
  if ( (a2 & 3) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v25 = 1;
    }
  }
  v9 = 0;
  v10 = 0;
  for ( i = 0LL; v10 < a3->Count; ++v10 )
  {
    if ( a3->Bitmap[v10] )
    {
      _bittestandset64((signed __int64 *)&i, v10);
      v9 = 0;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v28 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&v5->ProcessLock);
  if ( v8 && (*(_DWORD *)&v5->0 & 0x1000) != 0 )
  {
    LOBYTE(v12) = CurrentIrql;
    KiReleaseProcessLockExclusive((__int64)v5, v12);
    return 3221225485LL;
  }
  v13 = v25;
  Affinity = v5->Affinity;
  if ( !v25 )
  {
    KiCopyAffinityEx(Affinity, Affinity->Size, a3);
    v7 = 1;
    v15 = 0;
    if ( !a3->Count )
    {
LABEL_17:
      KiSelectIdealProcessorSetsForProcess(
        (unsigned __int64)v5,
        &v5->IdealProcessorAssignmentBlock->ExpectedConcurrencyCount,
        &v5->IdealProcessorAssignmentBlock->IdealProcessorSets,
        &v5->IdealProcessorAssignmentBlock->Breakpoints);
      for ( j = v5->ThreadListHead.Flink; j != &v5->ThreadListHead; j = j->Flink )
      {
        KiSetAffinityThread((__int64)&j[-48].Blink, &v29, v5->Affinity, CurrentIrql);
      }
      if ( !v13 )
      {
        v5->ActiveGroupsMask = i;
      }
      goto LABEL_22;
    }
    do
    {
      if ( a3->Bitmap[v15] )
      {
        KiSetIdealNodeProcessByGroup((__int64)v5, 0LL, v15);
        if ( !v6 )
        {
          v6 = 1;
          v5->IdealGlobalNode = v5->IdealProcessorAssignmentBlock->IdealNode[v15];
          v5->PrimaryGroup = v15;
        }
      }
      ++v15;
    }
    while ( v15 < a3->Count );
LABEL_16:
    v13 = v25;
    goto LABEL_17;
  }
  Count = Affinity->Count;
  v19 = 0;
  v27 = Affinity->Count;
  if ( Affinity->Count )
  {
    v20 = (__int64 *)&Affinity->8;
    v21 = (char *)a3 - (char *)Affinity;
    v22 = 0;
    do
    {
      v23 = *v20;
      if ( *v20 )
      {
        if ( v19 < a3->Count && (*(__int64 *)((char *)v20 + v21) | v23) != v23 )
        {
          v23 |= *(__int64 *)((char *)v20 + v21);
          v22 = 1;
        }
        KeAddGroupAffinityEx(&v33.Count, v19, v23);
        Count = v27;
      }
      ++v19;
      ++v20;
    }
    while ( v19 < Count );
    v5 = v30;
    v24 = v22 == 0;
    v26 = v22;
    CurrentIrql = v28;
    if ( !v24 )
    {
      KiCopyAffinityEx(Affinity, Affinity->Size, &v33);
      v7 = v26;
      goto LABEL_16;
    }
    v7 = v26;
  }
LABEL_22:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&v5->ProcessLock);
  KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v29, CurrentIrql);
  if ( v7 )
  {
    KiUpdateProcessAvailableCpuState((__int64)v5, 0);
    KiNotifyAvailableCpusChangeProcess((__int64)v5);
  }
  return 0LL;
}
