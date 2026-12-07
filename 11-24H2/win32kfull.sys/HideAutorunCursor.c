/*
 * XREFs of HideAutorunCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUpdateCursorImage
 */

void __fastcall HideAutorunCursor(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  UserSessionState = W32GetUserSessionState(a1);
  FindTimer(0LL, *(_QWORD *)(UserSessionState + 50224), 4u, 1, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v2) + 50224) = 0LL;
  v5 = PtiCurrent(v4, v3);
  if ( v5 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v6) + 19840) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 981);
  }
  v8[0] = 0;
  v9 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v8);
  zzzUpdateCursorImage(v7);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v8);
}
