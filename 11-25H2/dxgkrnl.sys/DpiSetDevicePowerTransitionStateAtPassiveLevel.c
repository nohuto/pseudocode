/*
 * XREFs of DpiSetDevicePowerTransitionStateAtPassiveLevel
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiLdaPowerUpAdapterInChain
 *     DpiPowerArbiterThread
 * Callees:
 *     DxgkReportDevicePoweredOn
 */

void __fastcall DpiSetDevicePowerTransitionStateAtPassiveLevel(__int64 a1, int a2, char a3)
{
  __int64 v3; // rbp
  _DWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 4224), &LockHandle);
  v6 = (_DWORD *)(a1 + 4288);
  if ( (_DWORD)v3 != 5 || *v6 == 4 )
  {
    v7 = v3;
    WdLogSingleEntry3(9LL, a1, v3, 0LL);
    WdLogGlobalForLineNumber = 4502;
    *v6 = v3;
  }
  else
  {
    v7 = v3;
  }
  if ( a3 && !*(_DWORD *)(a1 + 4292) )
  {
    WdLogSingleEntry3(9LL, a1, v7, 1LL);
    v8 = *(_QWORD *)(a1 + 4032);
    WdLogGlobalForLineNumber = 4513;
    DxgkReportDevicePoweredOn(v8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
