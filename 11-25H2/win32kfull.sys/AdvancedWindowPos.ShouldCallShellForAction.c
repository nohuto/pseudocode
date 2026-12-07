/*
 * XREFs of ?ShouldCallShellForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall AdvancedWindowPos::ShouldCallShellForAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  __int64 v5; // rdx
  char v6; // r14
  char v7; // si
  __int64 v8; // rax
  char v10; // di
  char v11; // si
  __int64 v12; // rax
  char v13; // di
  int v14; // eax
  char v15; // si
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  char v18; // al
  char v19; // r13
  __int64 v20; // rax
  char v21; // si
  __int64 v22; // rax
  char v23; // si
  __int64 v24; // rax
  char v25; // si
  __int64 v26; // rax
  struct CHECKPOINT *v27; // rax
  char v28; // si
  __int64 v29; // rax
  char v30; // si
  __int64 v31; // rax
  char v32; // si
  __int64 v33; // rax
  char v34; // [rsp+78h] [rbp+10h]

  v5 = *(unsigned int *)a2;
  if ( (v5 & 0x166) != 0 || (*((_DWORD *)a2 + 1) & 0x40) != 0 )
  {
    v13 = 1;
    if ( (v5 & 0x20) != 0 )
    {
      v14 = *((_DWORD *)a2 + 10);
      if ( v14 == 2 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x40) == 0 && ((*((_DWORD *)a2 + 1) & 0x30) != 0 || !IsArranged(this)) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v13 = 0;
          }
          if ( v15 || v13 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v13,
              *(void **)(UserSessionState + 56744),
              5u,
              4u,
              0x83u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          return 0;
        }
      }
      else if ( v14 )
      {
        if ( v14 == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v25 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v13 = 0;
          }
          if ( v25 || v13 )
          {
            v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v13,
              *(void **)(v26 + 56744),
              5u,
              4u,
              0x86u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          return 0;
        }
      }
      else
      {
        IfValid = CHECKPOINT::GetIfValid(this);
        if ( !IfValid || (*((_DWORD *)IfValid + 4) & 8) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v23 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v13 = 0;
          }
          if ( v23 || v13 )
          {
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v23,
              v13,
              *(void **)(v24 + 56744),
              5u,
              4u,
              0x85u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v18 = 0;
        }
        v34 = v18;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v19 = 0;
        }
        if ( v18 || v19 )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            v19,
            *(void **)(v20 + 56744),
            5u,
            4u,
            0x84u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
    }
    else
    {
      v27 = CHECKPOINT::GetIfValid(this);
      if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 && v27 && (*((_DWORD *)v27 + 4) & 8) != 0 )
      {
        if ( (*(_DWORD *)a2 & 0x100) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v28 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v13 = 0;
          }
          if ( v28 || v13 )
          {
            v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v28,
              v13,
              *(void **)(v29 + 56744),
              5u,
              4u,
              0x87u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          return 0;
        }
      }
      else if ( !IsArranged(this) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v30 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v30 || v13 )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v30,
            v13,
            *(void **)(v31 + 56744),
            5u,
            4u,
            0x88u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        return 0;
      }
    }
    if ( (*(_DWORD *)a2 & 6) != 0 )
    {
      if ( (*(_DWORD *)a2 & 6) != 6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v21 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v21 || v13 )
        {
          v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v13,
            *(void **)(v22 + 56744),
            5u,
            4u,
            0x89u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        return 0;
      }
      if ( (*(_DWORD *)a2 & 0x100) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v32 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v32 || v13 )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v32,
            v13,
            *(void **)(v33 + 56744),
            5u,
            4u,
            0x8Au,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        return 0;
      }
    }
    return 1;
  }
  if ( (v5 & 0x20) != 0 && *((_DWORD *)a2 + 10) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v7 = 0;
    }
    if ( v6 || v7 )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 56744),
        5u,
        4u,
        0x81u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    return 1;
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v11 || v10 )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v10,
      *(void **)(v12 + 56744),
      5u,
      4u,
      0x82u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
  }
  return 0;
}
