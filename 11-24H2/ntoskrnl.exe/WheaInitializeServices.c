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
  qword_140EEFC18 = (__int64)&WheapPfaList;
  WheapPfaList = &WheapPfaList;
  _InterlockedOr(v1, 0);
  WheapPfaInitialized = 1;
  unk_140EF8008 = &qword_140EF8000;
  qword_140EF8000 = &qword_140EF8000;
  unk_140EF8028 = &WheapLiveDumpRecordList;
  WheapLiveDumpRecordList = &WheapLiveDumpRecordList;
  WheaDrsDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)WheapDeferredRecoveryServiceDpcRoutine;
  WheaDrsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapDeferredRecoveryServiceWorker;
  WheapLiveDumpLock.Count = 1;
  unk_140EF7FE8 = 0LL;
  unk_140EF7FF0 = 0;
  unk_140EF7FF8 = 1;
  unk_140EF7FFA = 6;
  unk_140EF7FFC = 0;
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
