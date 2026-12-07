/*
 * XREFs of ?WatchdogTimerCallback@ExternalResourceSet@ExecutionModel@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RunWatchdog@ExternalResourceSet@ExecutionModel@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall ExecutionModel::ExternalResourceSet::WatchdogTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        ExecutionModel::ExternalResourceSet *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rax
  _BYTE v5[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v5, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v5);
  RmpAcquireGlobalLock();
  ExecutionModel::ExternalResourceSet::RunWatchdog(Context);
  v4 = *(_QWORD *)Context;
  *((_DWORD *)Context + 338) &= ~8u;
  (*(void (__fastcall **)(ExecutionModel::ExternalResourceSet *))(v4 + 16))(Context);
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
}
