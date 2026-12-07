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

void __fastcall HideAutorunCursor(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  FindTimer(0LL, *(_QWORD *)(UserSessionState + 50224), 4u, 1, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 50224) = 0LL;
  v5 = PtiCurrent();
  if ( v5 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v7, v6) + 19840) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1023);
  }
  v10[0] = 0;
  v11 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  zzzUpdateCursorImage(v9, v8);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
}
