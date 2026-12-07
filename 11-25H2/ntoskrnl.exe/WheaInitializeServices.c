/*
 * XREFs of WheaInitializeServices
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     WheapInitializeInUsePageOfflineNotifications
 *     WheapSetDefaultErrorSourceConfiguration
 */

PVOID *WheaInitializeServices()
{
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  WheapSetDefaultErrorSourceConfiguration();
  WheapPfaLock = 0LL;
  qword_140EEFCA0 = (__int64)&WheapPfaList;
  WheapPfaList = &WheapPfaList;
  _InterlockedOr(v1, 0);
  WheapPfaInitialized = 1;
  unk_140EF8048 = &qword_140EF8040;
  qword_140EF8040 = &qword_140EF8040;
  unk_140EF8068 = &WheapLiveDumpRecordList;
  WheapLiveDumpRecordList = &WheapLiveDumpRecordList;
  WheaDrsDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)WheapDeferredRecoveryServiceDpcRoutine;
  WheaDrsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapDeferredRecoveryServiceWorker;
  WheapLiveDumpLock.Count = 1;
  unk_140EF8028 = 0LL;
  unk_140EF8030 = 0;
  unk_140EF8038 = 1;
  unk_140EF803A = 6;
  unk_140EF803C = 0;
  WheaPassiveDrsListLock = 0LL;
  WheaDrsDpc.TargetInfoAsUlong = 275;
  WheaDrsDpc.DeferredContext = 0LL;
  WheaDrsDpc.DpcData = 0LL;
  WheaDrsDpc.ProcessorHistory = 0LL;
  WheaDrsWorkItem.Parameter = 0LL;
  WheaDrsWorkItem.List.Flink = 0LL;
  _InterlockedOr(v1, 0);
  WheaDrsInitialized = 1;
  return WheapInitializeInUsePageOfflineNotifications();
}
