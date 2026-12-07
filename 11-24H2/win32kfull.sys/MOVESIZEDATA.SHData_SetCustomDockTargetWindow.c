/*
 * XREFs of ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 * Callers:
 *     NtUserRegisterForCustomDockTargets
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     IsMessageOnlyWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall MOVESIZEDATA::SHData_SetCustomDockTargetWindow(MOVESIZEDATA *this, const struct tagWND *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl
  char v8; // di
  void *v9; // r9
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rcx
  char v13; // bl
  char v14; // di
  void *v15; // r9
  int v16; // esi
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  struct tagTHREADINFO *v20; // rax
  char v21; // bl
  char v22; // di
  void *v23; // r9
  char v24; // bl
  char v25; // di
  void *v26; // r9
  int v27; // esi
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  char v31; // bl
  char v32; // di
  void *v33; // r9
  struct tagWND *CustomDockTargetWindow; // rax
  char v35; // si
  char v36; // bp
  __int64 v37; // rbx
  __int64 UserSessionState; // rax
  bool result; // al
  char v40; // bl
  char v41; // di
  void *v42; // r9

  LOBYTE(v4) = IsMessageOnlyWindow((__int64)a2);
  if ( v4 )
  {
    v10 = PtiCurrent(v6, v5);
    v12 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
    if ( v12 == v10 )
    {
      v16 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL);
      if ( (v16 & 0xF) == 2 )
      {
        v20 = *(struct tagTHREADINFO **)(*((_QWORD *)this + 2) + 16LL);
        if ( v12 == v20 )
        {
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              v23,
              3u,
              1u,
              0x13u,
              (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
          }
        }
        else if ( *((_QWORD *)v12 + 62) == *((_QWORD *)v20 + 62) )
        {
          v27 = *((_DWORD *)this + 44);
          if ( v27 == 9 )
          {
            if ( (*((_DWORD *)this + 50) & 0x200) != 0 )
            {
              if ( (*((_DWORD *)this + 50) & 0x8008) == 0x8000 )
              {
                CustomDockTargetWindow = MOVESIZEDATA::SHData_GetCustomDockTargetWindow(this, v11);
                if ( !CustomDockTargetWindow || CustomDockTargetWindow == a2 )
                {
                  *((_QWORD *)this + 48) = *(_QWORD *)a2;
                  result = 1;
                  *((_BYTE *)this + 393) = 1;
                  return result;
                }
                v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v37 = *(_QWORD *)a2;
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v35,
                    v36,
                    *(void **)(UserSessionState + 56744),
                    3u,
                    1u,
                    0x18u,
                    (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
                    v37);
                }
              }
              else
              {
                v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v40,
                    v41,
                    v42,
                    3u,
                    1u,
                    0x17u,
                    (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
                }
              }
            }
            else
            {
              v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v31,
                  v32,
                  v33,
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
              }
            }
          }
          else
          {
            v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v28,
                v29,
                *(void **)(v30 + 56744),
                3u,
                1u,
                0x15u,
                (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
                v27);
            }
          }
        }
        else
        {
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              v26,
              3u,
              1u,
              0x14u,
              (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
          }
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(v19 + 56744),
            3u,
            1u,
            0x12u,
            (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
            v16);
        }
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          v15,
          3u,
          1u,
          0x11u,
          (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v9,
        3u,
        1u,
        0x10u,
        (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
    }
  }
  return 0;
}
