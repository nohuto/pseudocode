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
  __int64 v12; // rcx
  int v13; // esi
  char v14; // si
  char v15; // bp
  __int64 v16; // rax
  char v17; // si
  char v18; // bp
  __int64 v19; // rax
  char v20; // si
  char v21; // bp
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  char v27; // di
  __int64 UserSessionState; // rax
  char v29; // di
  __int64 v30; // rax
  char v31; // di
  __int64 v32; // rax

  v3 = 0;
  v4 = a1;
  v5 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1) + 19936);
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
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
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
      v13 = DoInputCheck(v10, &WPP_GLOBAL_Control);
      switch ( v13 )
      {
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v14 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(v16 + 56744),
              3u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        case 4:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v17 = 0;
          }
          v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              *(void **)(v19 + 56744),
              3u,
              0x14u,
              0x1Cu,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        case 5:
          MSGLUA_GPQFOREGROUND(v12, v11);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v20 = 0;
          }
          v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              *(void **)(v22 + 56744),
              3u,
              0x14u,
              0x1Du,
              (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
          }
          break;
        default:
          if ( v13 )
          {
            UserSetLastError(5);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v8 = 0;
            }
            v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v29,
                *(void **)(v30 + 56744),
                2u,
                0x14u,
                0x1Eu,
                (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
                v13);
            }
            return v5;
          }
          v23 = *((unsigned int *)p_dwExtraInfo - 6);
          if ( (_DWORD)v23 )
          {
            if ( (_DWORD)v23 == 1 )
            {
              if ( v3 )
              {
                v3 = 0;
                xxxWaitForDITMouseInjectionFlush();
              }
              v24 = *((_DWORD *)p_dwExtraInfo - 3);
              if ( (v24 & 4) == 0 || *((_WORD *)p_dwExtraInfo - 8) || (v24 & 0xFFFFFFF9) != 0 )
              {
                LOBYTE(v23) = *((_BYTE *)p_dwExtraInfo - 16);
                v25 = *((unsigned __int8 *)p_dwExtraInfo - 14);
              }
              else
              {
                v25 = *((unsigned __int16 *)p_dwExtraInfo - 7);
                LOBYTE(v23) = -25;
              }
              xxxInternalKeyEventDirect(v23, v25, v24, *((_DWORD *)p_dwExtraInfo - 2), *p_dwExtraInfo);
            }
          }
          else
          {
            if ( (*((_DWORD *)p_dwExtraInfo - 1) & 0xAA) != 0 )
            {
              xxxSynchronizeDWMWindowChanges(v23, v11);
            }
            if ( v6 )
            {
              v3 = 1;
            }
            v26 = UpconvertTime(*(unsigned int *)p_dwExtraInfo);
            xxxMouseEventDirect(
              *((unsigned int *)p_dwExtraInfo - 4),
              *((unsigned int *)p_dwExtraInfo - 3),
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
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v31,
        *(void **)(v32 + 56744),
        2u,
        0x14u,
        0x19u,
        (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
    }
  }
  return v5;
}
