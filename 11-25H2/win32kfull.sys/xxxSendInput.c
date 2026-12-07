/*
 * XREFs of ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callers:
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     NtUserSendInput
 * Callees:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxSynchronizeDWMWindowChanges
 *     xxxWaitForDITMouseInjectionFlush
 */

__int64 __fastcall xxxSendInput(__int64 a1, struct tagINPUT *a2)
{
  char v3; // r15
  unsigned int v4; // r12d
  unsigned int v5; // r14d
  int v6; // r13d
  ULONG_PTR *p_dwExtraInfo; // rdi
  char v8; // bl
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // esi
  char v13; // si
  char v14; // bp
  __int64 v15; // rax
  char v16; // si
  char v17; // bp
  __int64 v18; // rax
  char v19; // si
  char v20; // bp
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r8d
  __int16 v24; // dx
  unsigned __int8 v25; // cl
  unsigned __int64 v26; // rax
  char v27; // di
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  char v30; // di
  __int64 v31; // rax
  char v32; // di
  __int64 v33; // rax

  v3 = 0;
  v4 = a1;
  v5 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936);
  if ( v4 )
  {
    p_dwExtraInfo = &a2->ki.dwExtraInfo;
    v8 = 1;
    while ( 1 )
    {
      v9 = *((_DWORD *)p_dwExtraInfo - 6);
      if ( v9 == 2 )
      {
        break;
      }
      v10 = 55LL;
      if ( !v9 )
      {
        if ( (*((_DWORD *)p_dwExtraInfo - 1) & 0x50000) == 0x50000 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v27,
              *(void **)(UserSessionState + 56744),
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          return v5;
        }
        v10 = 63LL;
      }
      v12 = DoInputCheck(v10, (__int64)&WPP_GLOBAL_Control);
      switch ( v12 )
      {
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v15 + 56744),
              3u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        case 4:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v16 = 0;
          }
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 56744),
              3u,
              0x14u,
              0x1Cu,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        case 5:
          MSGLUA_GPQFOREGROUND();
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v19 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v21 + 56744),
              3u,
              0x14u,
              0x1Du,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        default:
          if ( v12 )
          {
            UserSetLastError(5);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v8 = 0;
            }
            v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v30,
                *(void **)(v31 + 56744),
                2u,
                0x14u,
                0x1Eu,
                (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
                v12);
            }
            return v5;
          }
          v22 = *((unsigned int *)p_dwExtraInfo - 6);
          if ( (_DWORD)v22 )
          {
            if ( (_DWORD)v22 == 1 )
            {
              if ( v3 )
              {
                v3 = 0;
                xxxWaitForDITMouseInjectionFlush();
              }
              v23 = *((_DWORD *)p_dwExtraInfo - 3);
              if ( (v23 & 4) == 0 || *((_WORD *)p_dwExtraInfo - 8) || (v23 & 0xFFFFFFF9) != 0 )
              {
                v25 = *((_BYTE *)p_dwExtraInfo - 16);
                v24 = *((unsigned __int8 *)p_dwExtraInfo - 14);
              }
              else
              {
                v24 = *((_WORD *)p_dwExtraInfo - 7);
                v25 = -25;
              }
              xxxInternalKeyEventDirect(v25, v24, v23, *((_DWORD *)p_dwExtraInfo - 2), *p_dwExtraInfo);
            }
          }
          else
          {
            if ( (*((_DWORD *)p_dwExtraInfo - 1) & 0xAA) != 0 )
            {
              xxxSynchronizeDWMWindowChanges(v22, v11);
            }
            if ( v6 )
            {
              v3 = 1;
            }
            v26 = UpconvertTime(*(unsigned int *)p_dwExtraInfo);
            xxxMouseEventDirect(
              *((_DWORD *)p_dwExtraInfo - 4),
              *((_DWORD *)p_dwExtraInfo - 3),
              *((_DWORD *)p_dwExtraInfo - 2),
              *((_DWORD *)p_dwExtraInfo - 1),
              v26,
              gliQpcFreq * v26 / 0x3E8,
              p_dwExtraInfo[1],
              v6 == 0);
          }
          break;
      }
      ++v5;
      p_dwExtraInfo += 5;
      if ( v5 >= v4 )
      {
        if ( v3 )
        {
          xxxWaitForDITMouseInjectionFlush();
        }
        return v5;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v32,
        *(void **)(v33 + 56744),
        2u,
        0x14u,
        0x19u,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
  }
  return v5;
}
