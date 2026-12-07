/*
 * XREFs of SetThreadPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetThreadBasePriority
 */

// local variable allocation has failed, the output may be wrong!
BOOL SetThreadPriority(HANDLE hThread, int nPriority)
{
  __int64 v2; // rdi
  BOOL result; // eax

  v2 = *(_QWORD *)(W32GetUserSessionState(hThread, *(_QWORD *)&nPriority) + 19944);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 8), 0);
  if ( *(_DWORD *)(v2 + 16) == 1 )
  {
    if ( CInputThreadBase::_CalledOnInputThread((CInputThreadBase *)v2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 175);
    }
    SetThreadBasePriority(**(PETHREAD **)(v2 + 24), 16);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(v2 + 8), 0);
  return result;
}
