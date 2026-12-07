/*
 * XREFs of ?xxxInterceptInsertAfter@WindowActions@@YAXPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptInsertAfter(WindowActions *this, struct tagWND *a2, HWND a3)
{
  char v5; // si
  char v6; // di
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int v9[8]; // [rsp+50h] [rbp-98h] BYREF
  struct tagWND *v10; // [rsp+70h] [rbp-78h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x58u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v7,
      a2);
  }
  memset_0(v9, 0, 0x60uLL);
  v9[0] = 8;
  v10 = a2;
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
