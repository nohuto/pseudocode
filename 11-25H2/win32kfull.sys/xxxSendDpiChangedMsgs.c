/*
 * XREFs of ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callers:
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     GetRect
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 *     xxxAppAdjustDpiCandidateRect
 */

bool __fastcall xxxSendDpiChangedMsgs(struct tagWND *a1, struct tagRECT *a2, struct tagBWL *a3, unsigned __int16 a4)
{
  __int64 v5; // r9
  int v8; // r15d
  int v9; // esi
  int v10; // eax
  __int64 v12; // rdx
  HWND *j; // rbx
  HWND *i; // rbx
  int v15; // eax
  __int64 v16; // r9
  struct tagRECT *v17; // r10
  char v18; // al
  char v19; // r12
  unsigned __int16 v20; // dx
  __int64 v21; // rbx
  __int64 v22; // rsi
  int v23; // edi
  __int64 UserSessionState; // rax
  char v25; // [rsp+80h] [rbp-19h]
  char v26; // [rsp+81h] [rbp-18h]
  char v27; // [rsp+82h] [rbp-17h]
  struct tagRECT v28; // [rsp+88h] [rbp-11h] BYREF
  struct tagRECT v29; // [rsp+98h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v8 = 0;
  v9 = 0;
  if ( (*(_BYTE *)(v5 + 288) & 0xF) == 3 )
  {
    v25 = 1;
  }
  else
  {
    v25 = 0;
    if ( *(_WORD *)(v5 + 286) )
    {
      return 0;
    }
    v10 = *((_DWORD *)a1 + 95);
    if ( (v10 & 0x40000) == 0 )
    {
      return 0;
    }
    *((_DWORD *)a1 + 95) = v10 & 0xFFFBFFFF;
  }
  v29 = 0LL;
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v26 = 1;
    if ( (*(_BYTE *)(v16 + 31) & 1) != 0 )
    {
      GetRect(a1, (__int64)&v29, 66);
    }
    else if ( v17 )
    {
      v29 = *v17;
    }
    else
    {
      GetRect(a1, (__int64)&v29, 66);
      if ( a4 )
      {
        v20 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
        if ( a4 != v20 )
        {
          v21 = *(_QWORD *)&v29.left;
          v28 = v29;
          if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v20, &v28, &v29) )
          {
            ScaleDPIRect(&v29, (__m128i *)&v29, *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL), a4, v21, *(__int64 *)&v29.left);
          }
        }
      }
    }
  }
  else
  {
    v26 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  v27 = v18;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  if ( v18 || v19 )
  {
    v22 = *(_QWORD *)a1;
    v23 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 284LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v27,
      v19,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v22,
      v23,
      v29.left,
      v29.top,
      v29.right,
      v29.bottom,
      v29.right - v29.left,
      v29.bottom - v29.top);
    v9 = 0;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 || v25 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x100000) != 0 || v25 )
    {
      if ( a3 || (a3 = BuildHwndList(a1, 1LL, 0LL, 1), v9 = 1, a3) )
      {
        for ( i = (HWND *)*((_QWORD *)a3 + 1); --i > (HWND *)a3 + 4; v8 |= xxxSendDpiChangedMessageToChildWindow(*i, 1) )
        {
          ;
        }
        if ( v26 )
        {
          v15 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v29);
        }
        else
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 1);
          v15 = xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 0);
        }
        v8 |= v15;
        for ( j = (HWND *)((char *)a3 + 40); (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*j, 0);
        }
        if ( v9 )
        {
          FreeHwndList(a3, v12);
        }
      }
    }
    else if ( v26 )
    {
      v8 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v29);
    }
  }
  return v8 != 0;
}
