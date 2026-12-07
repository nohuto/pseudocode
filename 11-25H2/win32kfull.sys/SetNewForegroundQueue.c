/*
 * XREFs of ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     EditionUpdateRawMouseMode
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SetNewForegroundQueue(__int64 a1, __int64 a2)
{
  char v2; // r15
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // bp
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 *v13; // rdx

  v2 = a2;
  v4 = 0LL;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
  if ( a1 == v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2569);
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x58u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  if ( (v2 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v5) + 20072) = v6;
  }
  *(_QWORD *)(W32GetUserSessionState(v7, v5) + 20064) = a1;
  result = EditionUpdateRawMouseMode(a1, v11);
  if ( (v2 & 2) != 0 )
  {
    *(_DWORD *)(v6 + 500) |= 1u;
  }
  if ( v6 )
  {
    v4 = *(__int64 **)(v6 + 144);
  }
  v13 = *(__int64 **)(a1 + 144);
  if ( v4 != v13 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v4, v13);
  }
  return result;
}
