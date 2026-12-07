/*
 * XREFs of ?xxxInterceptActivate@WindowActions@@YAXPEAUtagWND@@_N1@Z
 * Callers:
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptActivate(WindowActions *this, struct tagWND *a2, char a3)
{
  char v3; // bp
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // si
  char v8; // di
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  char v11; // di
  char v12; // bl
  __int64 v13; // rax
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  _DWORD v20[23]; // [rsp+54h] [rbp-94h] BYREF

  v3 = (char)a2;
  memset_0(v20, 0, sizeof(v20));
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v9 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x21u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v9);
  }
  if ( v3 )
  {
    v20[0] |= 4u;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        5u,
        4u,
        0x22u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v6) + 20064) )
  {
    v20[0] |= 2u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        5u,
        4u,
        0x23u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
  }
  if ( !a3 )
  {
    v20[0] |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56744),
        5u,
        4u,
        0x24u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
