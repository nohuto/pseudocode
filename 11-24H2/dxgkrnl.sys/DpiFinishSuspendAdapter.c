/*
 * XREFs of ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     DpiCancelSuspendAdapterTimer
 *     DpiRequestDevicePowerIrp
 *     DpiSetDevicePowerTransitionState
 */

void __fastcall DpiFinishSuspendAdapter(struct _FDO_CONTEXT *a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 528, &LockHandle);
  if ( *((_DWORD *)a1 + 1072) == 2 )
  {
    WdLogSingleEntry3(9LL, (__int64)a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1929;
    *((_DWORD *)a1 + 1030) = 1;
    KeResetEvent((PRKEVENT)((char *)a1 + 4240));
    if ( *((_DWORD *)a1 + 1073) )
    {
      WdLogSingleEntry3(9LL, (__int64)a1, 0LL, 0LL);
      WdLogGlobalForLineNumber = 1950;
      DpiRequestDevicePowerIrp((__int64)a1, (POWER_STATE)4);
      DpiSetDevicePowerTransitionState((__int64)a1, 4);
      DpiCancelSuspendAdapterTimer((__int64)a1);
    }
    else
    {
      DpiSetDevicePowerTransitionState((__int64)a1, 3);
    }
  }
  else
  {
    WdLogSingleEntry3(9LL, (__int64)a1, 1LL, 0LL);
    WdLogGlobalForLineNumber = 1924;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
