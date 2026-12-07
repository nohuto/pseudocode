/*
 * XREFs of ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ClearForegroundQueue
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall ResetForegroundQueue(__int64 a1)
{
  char v1; // r14
  __int64 v2; // rdi
  __int64 *v3; // rbx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // si
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 result; // rax

  v1 = a1;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
  if ( v2 )
  {
    v3 = *(__int64 **)(v2 + 144);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x59u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  if ( (v1 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v4) + 20072) = v2;
  }
  *(_QWORD *)(W32GetUserSessionState(v4) + 20064) = 0LL;
  result = W32GetUserSessionState(v8);
  *(_DWORD *)(result + 17340) = 0;
  if ( v3 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v3, 0LL);
  }
  return result;
}
