/*
 * XREFs of DxgkReleaseAdapterStopResetSync
 * Callers:
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReleaseAdapterStopResetSync(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( a1 )
  {
    v3 = a1 + 136;
    if ( a2 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v3, 0);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 16));
      ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
    }
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL, a2);
    WdLogGlobalForLineNumber = 360;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"No hAdapter specified", 360LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
