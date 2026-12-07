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
  unsigned int *v8; // rdx
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  char v12; // di
  char v13; // bl
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // di
  char v17; // bl
  __int64 v18; // rax
  char v19; // di
  char v20; // bl
  __int64 v21; // rax
  _DWORD v22[23]; // [rsp+54h] [rbp-94h] BYREF

  v3 = (char)a2;
  memset_0(v22, 0, sizeof(v22));
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v7 || v9 )
  {
    v10 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x23u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v10);
    v8 = &WPP_RECORDER_INITIALIZED;
  }
  if ( v3 )
  {
    v22[0] |= 4u;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 56744),
        5u,
        4u,
        0x24u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 472LL) == *(_QWORD *)(W32GetUserSessionState(v6, v8) + 20064) )
  {
    v22[0] |= 2u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56744),
        5u,
        4u,
        0x25u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
    }
  }
  if ( !a3 )
  {
    v22[0] |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56744),
        5u,
        4u,
        0x26u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
    }
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
