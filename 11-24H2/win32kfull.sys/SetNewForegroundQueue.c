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

__int64 __fastcall SetNewForegroundQueue(__int64 a1, char a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bp
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 *v11; // rdx

  v4 = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
  if ( a1 == v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2569);
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x58u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  if ( (a2 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v6) + 20072) = v5;
  }
  *(_QWORD *)(W32GetUserSessionState(v6) + 20064) = a1;
  result = EditionUpdateRawMouseMode(a1);
  if ( (a2 & 2) != 0 )
  {
    *(_DWORD *)(v5 + 500) |= 1u;
  }
  if ( v5 )
  {
    v4 = *(__int64 **)(v5 + 144);
  }
  v11 = *(__int64 **)(a1 + 144);
  if ( v4 != v11 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v4, v11);
  }
  return result;
}
