/*
 * XREFs of ?HampWakeContextTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

void __fastcall HampWakeContextTimerCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  _BYTE v4[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v4, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v4);
  HampWakeContextAcquireLockExclusive(Context);
  BYTE1(Context[23].Ptr) |= 2u;
  HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)Context);
  LOBYTE(Context[23].Ptr) &= ~4u;
  HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)Context);
  CemRcObjectDereference(Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
