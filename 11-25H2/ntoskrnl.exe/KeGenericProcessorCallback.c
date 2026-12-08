/*
 * XREFs of KeGenericProcessorCallback
 * Callers:
 *     ExpUpdateTimerConfiguration
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGenericCallDpc
 *     KeRemoveQueueDpcEx
 *     KeSetIntervalProfile
 *     KeSwapDirectoryTableBase
 *     KeUpdateDpcWatchdogConfiguration
 *     PspSetVmProcessorHostProcessWorkerRoutine
 *     RtlUpdateSwapReference
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExpUpdateTimerConfigurationWorker
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetPriorityThread
 *     KeSetSystemGroupAffinityThread
 *     KiCheckForThreadDispatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     memset_0
 */

__int64 KeGenericProcessorCallback(
        struct _KAFFINITY_EX *a1,
        char (__fastcall *a2)(__int64 a1, __int64 a2),
        __int64 a3,
        int a4,
        ...)
{
  _KTHREAD *CurrentThread; // rsi
  _GROUP_AFFINITY *p_PreviousAffinity; // r12
  struct _KPRCB *CurrentPrcb; // rbx
  KPRIORITY v10; // r15d
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // r8
  unsigned int Count; // ecx
  unsigned __int64 v14; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v20; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v21; // [rsp+40h] [rbp-C0h]
  _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-B8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[33]; // [rsp+78h] [rbp-88h] BYREF

  Affinity = 0LL;
  memset_0(&v24, 0, 0x108uLL);
  v21 = 0;
  PreviousAffinity = 0LL;
  if ( !a1 )
  {
    v24 = 2097153LL;
    a1 = (struct _KAFFINITY_EX *)&v24;
    memset_0(v25, 0, 0x100uLL);
    if ( (_WORD)v24 )
    {
LABEL_3:
      v25[0] |= 1uLL;
      goto LABEL_4;
    }
    if ( WORD1(v24) )
    {
      LOWORD(v24) = 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  CurrentThread = KeGetCurrentThread();
  p_PreviousAffinity = &PreviousAffinity;
  CurrentPrcb = 0LL;
  *(_DWORD *)Affinity.Reserved = 0;
  v10 = 0;
  Affinity.Reserved[2] = 0;
  if ( a4 )
  {
    if ( (a4 & 2) != 0 )
    {
      v10 = KeSetPriorityThread(CurrentThread, 30);
    }
    else
    {
      KeSetPriorityBoost(CurrentThread, 15);
    }
  }
  v11 = a1->Bitmap[0];
LABEL_8:
  v12 = v21;
  if ( a1 )
  {
    Count = a1->Count;
  }
  else
  {
    Count = v21 + 1;
  }
  while ( 1 )
  {
    if ( v11 )
    {
      _BitScanForward64(&v14, v11);
      Affinity.Group = v12;
      v20 = v11 & ~(1LL << v14);
      Affinity.Mask = 1LL << v14;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      CurrentPrcb = KeGetCurrentPrcb();
      p_PreviousAffinity = 0LL;
      if ( a2 == ExpUpdateTimerConfigurationWorker )
      {
        ExpUpdateTimerConfigurationWorker((__int64)CurrentPrcb, a3);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)CurrentPrcb, a3);
      }
      v11 = v20;
      goto LABEL_8;
    }
    v21 = ++v12;
    if ( v12 >= Count )
    {
      break;
    }
    v11 = a1->Bitmap[v12];
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
  }
  CurrentPrcb->DpcRoutineActive = 1;
  if ( a4 )
  {
    if ( (a4 & 2) != 0 )
    {
      KeSetPriorityThread(CurrentThread, v10);
    }
    else
    {
      KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentThread);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  LOBYTE(v16) = CurrentIrql;
  CurrentPrcb->DpcRoutineActive = 0;
  LOBYTE(result) = KiCheckForThreadDispatch(CurrentPrcb, v16);
  return result;
}
