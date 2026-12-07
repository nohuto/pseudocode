/*
 * XREFs of LockIntoExclusiveUserCritDeferredUnlockList
 * Callers:
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _HMPkheFromObjectWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall LockIntoExclusiveUserCritDeferredUnlockList(__int64 a1)
{
  __int64 v2; // rsi
  __int64 UserSessionState; // rbx
  unsigned int v4; // eax

  v2 = HMPkheFromObjectWorker((int *)a1);
  UserSessionState = W32GetUserSessionState();
  if ( !*(_QWORD *)(UserSessionState + 20952) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4625);
  }
  if ( !*(_DWORD *)(UserSessionState + 20944) && !IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4626);
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4636);
  }
  if ( *(_QWORD *)(v2 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4637);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *(_QWORD *)(v2 + 16) = *(_QWORD *)(UserSessionState + 20904);
  v4 = ++*(_DWORD *)(UserSessionState + 20964);
  *(_QWORD *)(UserSessionState + 20904) = v2;
  if ( v4 > *(_DWORD *)(UserSessionState + 20960) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4646);
  }
}
