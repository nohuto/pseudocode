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

__int64 __fastcall KeGenericProcessorCallback(
        __int64 *a1,
        char (__fastcall *a2)(__int64 a1, __int64 a2),
        __int64 a3,
        int a4)
{
  _KTHREAD *CurrentThread; // rsi
  _GROUP_AFFINITY *p_PreviousAffinity; // r12
  struct _KPRCB *CurrentPrcb; // rbx
  KPRIORITY v10; // r15d
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // r8
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 v19; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v20; // [rsp+40h] [rbp-C0h]
  _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-B8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[33]; // [rsp+78h] [rbp-88h] BYREF

  Affinity = 0LL;
  memset_0(&v23, 0, 0x108uLL);
  v20 = 0;
  PreviousAffinity = 0LL;
  if ( !a1 )
  {
    v23 = 2097153LL;
    a1 = &v23;
    memset_0(v24, 0, 0x100uLL);
    if ( (_WORD)v23 )
    {
LABEL_3:
      v24[0] |= 1uLL;
      goto LABEL_4;
    }
    if ( WORD1(v23) )
    {
      LOWORD(v23) = 1;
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
      KeSetPriorityBoost((__int64)CurrentThread, 15);
    }
  }
  v11 = a1[1];
LABEL_8:
  v12 = v20;
  if ( a1 )
  {
    v13 = *(unsigned __int16 *)a1;
  }
  else
  {
    v13 = v20 + 1;
  }
  while ( 1 )
  {
    if ( v11 )
    {
      _BitScanForward64(&v14, v11);
      Affinity.Group = v12;
      v19 = v11 & ~(1LL << v14);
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
      v11 = v19;
      goto LABEL_8;
    }
    v20 = ++v12;
    if ( v12 >= v13 )
    {
      break;
    }
    v11 = a1[v12 + 1];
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
  CurrentPrcb->DpcRoutineActive = 0;
  return KiCheckForThreadDispatch(CurrentPrcb);
}
