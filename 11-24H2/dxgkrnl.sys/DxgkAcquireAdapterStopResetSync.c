/*
 * XREFs of DxgkAcquireAdapterStopResetSync
 * Callers:
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireAdapterStopResetSync(__int64 a1, int a2)
{
  __int64 v3; // rbx

  if ( a1 )
  {
    v3 = a1 + 136;
    if ( a2 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v3, 0);
      *(_QWORD *)(v3 + 8) = KeGetCurrentThread();
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL, a2);
    WdLogGlobalForLineNumber = 331;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"No hAdapter specified", 331LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
