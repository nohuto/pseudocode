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

void __fastcall LockIntoExclusiveUserCritDeferredUnlockList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rbx
  unsigned int v9; // eax

  v4 = HMPkheFromObjectWorker((int *)a1, a2, a3);
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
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
  if ( *(_QWORD *)(v4 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4637);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(UserSessionState + 20904);
  v9 = ++*(_DWORD *)(UserSessionState + 20964);
  *(_QWORD *)(UserSessionState + 20904) = v4;
  if ( v9 > *(_DWORD *)(UserSessionState + 20960) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4646);
  }
}
