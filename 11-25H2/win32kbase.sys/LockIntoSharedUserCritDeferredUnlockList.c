/*
 * XREFs of LockIntoSharedUserCritDeferredUnlockList
 * Callers:
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 * Callees:
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HMPkheFromObjectWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LockIntoSharedUserCritDeferredUnlockList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rbx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 20944) && !IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4576);
  }
  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4577);
  }
  v5 = HMPkheFromObjectWorker((int *)a1);
  if ( *(_QWORD *)(v5 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4580);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  result = *(_QWORD *)(UserSessionState + 20896);
  if ( result )
  {
    *(_QWORD *)(v5 + 16) = result;
  }
  *(_QWORD *)(UserSessionState + 20896) = v5;
  return result;
}
