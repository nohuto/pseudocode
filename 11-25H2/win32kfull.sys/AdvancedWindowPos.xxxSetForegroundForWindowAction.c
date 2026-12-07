/*
 * XREFs of ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::xxxSetForegroundForWindowAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  AdvancedWindowPos *v4; // rbx
  __int64 v5; // rdx
  char v6; // si
  char v7; // bl
  __int64 UserSessionState; // rax
  char v9; // si
  char v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  char v16; // bl
  __int64 v17; // rax
  char v19; // [rsp+90h] [rbp+18h]

  v4 = this;
  if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 20064) == *(_QWORD *)(*((_QWORD *)this + 2) + 472LL) )
  {
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v7 || v6 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v6,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x6Fu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  else
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)v4;
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v19,
        *(void **)(v12 + 56744),
        4u,
        4u,
        0x70u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v11);
      v4 = this;
    }
    v13 = *((_DWORD *)a2 + 1);
    v14 = (*(_BYTE *)a2 & 8) != 0 || (v13 & 4) != 0 ? 4 : 0;
    LODWORD(v14) = v14 | 0x100;
    if ( (v13 & 0x2000) == 0 )
    {
      v14 = (*(_BYTE *)a2 & 8) != 0 || (v13 & 4) != 0 ? 4 : 0;
    }
    if ( !(unsigned __int8)xxxSetForegroundWindowWithOptions(v4, 31LL, v14) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v16,
          *(void **)(v17 + 56744),
          3u,
          4u,
          0x71u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    *(_DWORD *)a2 &= ~0x10u;
  }
}
