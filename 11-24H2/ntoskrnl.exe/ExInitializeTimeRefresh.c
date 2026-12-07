/*
 * XREFs of ExInitializeTimeRefresh
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExGetExpirationDate
 *     KeSetTimer2
 *     KiInitializeTimer2
 *     ZwLockProductActivationKeys
 */

__int64 *ExInitializeTimeRefresh()
{
  __int64 *result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  ZwLockProductActivationKeys(0LL, 0LL);
  if ( !ExpSystemSetupInProgress )
  {
    if ( (int)ExGetExpirationDate(&ExpNtExpirationDate) < 0 )
    {
      ExpNtExpirationDate.QuadPart = 0LL;
    }
    ExpShuttingDown = 0;
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 712) = ExpNtExpirationDate;
  }
  ExpTimeRefreshDpc.TargetInfoAsUlong = 275;
  ExpTimeRefreshDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)ExpTimeRefreshDpcRoutine;
  ExpTimeRefreshDpc.DpcData = 0LL;
  ExpTimeRefreshDpc.DeferredContext = &ExpOkToTimeRefresh;
  ExpTimeRefreshDpc.ProcessorHistory = 0LL;
  ExpTimeRefreshWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ExpTimeRefreshWork;
  ExpTimeRefreshWorkItem.Parameter = 0LL;
  ExpTimeRefreshWorkItem.List.Flink = 0LL;
  word_140EFF102 = 0;
  KiInitializeTimer2((unsigned __int64)&ExpTimeRefreshTimer, (__int64)ExpTimeRefreshCallback, 0LL, 8);
  v1[1] = -1LL;
  v1[0] = 0LL;
  ExpTimeRefreshInterval = -36000000000LL;
  KeSetTimer2((__int64)&ExpTimeRefreshTimer, -36000000000LL, 0LL, (__int64)v1);
  result = &ExpTimerResolutionListHead;
  ExpTimeRefreshLock = 0LL;
  qword_140EFF078 = (__int64)&ExpTimerResolutionListHead;
  ExpTimerResolutionListHead = (__int64)&ExpTimerResolutionListHead;
  return result;
}
