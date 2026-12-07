/*
 * XREFs of ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 * Callers:
 *     xxxSetWindowPlacement
 * Callees:
 *     ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptSetWindowPlacement(
        WindowActions *this,
        struct tagWND *a2,
        unsigned int a3,
        RECT *a4)
{
  char v6; // r13
  char v8; // bl
  char v9; // si
  char v10; // di
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  RECT v13; // xmm0
  __int64 kinds; // rdx
  char v15; // r14
  char v16; // si
  __int64 v17; // rax
  char v18; // di
  __int64 v19; // rax
  char v20; // di
  __int64 v21; // rax
  int v22[2]; // [rsp+40h] [rbp-79h]
  struct _WINDOW_ACTION v23; // [rsp+70h] [rbp-49h] BYREF

  v6 = (char)a2;
  v8 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    v11 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x54u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v11);
    v8 = 0;
  }
  memset_0(&v23, 0, sizeof(v23));
  UpdateActionForShowCmd(a3, &v23);
  v13 = *a4;
  kinds = v23.kinds | 0x40u;
  v23.kinds |= 0x40u;
  v23.normalRect = v13;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
    v22[0] = v23.normalRect.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 56744),
      5u,
      4u,
      0x55u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      *(_QWORD *)v22,
      v23.normalRect.top,
      v23.normalRect.right,
      v23.normalRect.bottom,
      v23.normalRect.right - v23.normalRect.left,
      v23.normalRect.bottom - v23.normalRect.top);
    kinds = (unsigned int)v23.kinds;
    v8 = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 && (kinds & 0x20) == 0
    || (kinds & 0x20) != 0 && v23.placementState == WPS_MINIMIZED )
  {
    if ( v6 )
    {
      v23.modifiers |= 0x40u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v18 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 1;
      }
      if ( v18 || v8 )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v8,
          *(void **)(v19 + 56744),
          5u,
          4u,
          0x56u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
    }
    else
    {
      v23.modifiers |= 0x20u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v20 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 1;
      }
      if ( v20 || v8 )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v8,
          *(void **)(v21 + 56744),
          5u,
          4u,
          0x57u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
    }
  }
  xxxSendTransformableMessageTimeout(
    (const struct tagTHREADINFO **)this,
    838LL,
    0LL,
    (ULONG_PTR *)&v23,
    0,
    0,
    0LL,
    1,
    1);
}
