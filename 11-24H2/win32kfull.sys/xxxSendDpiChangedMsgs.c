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
  __int64 *j; // rbx
  __int64 *i; // rbx
  int v14; // eax
  __int64 v15; // r9
  struct tagRECT *v16; // r10
  char v17; // al
  char v18; // r12
  unsigned __int16 v19; // dx
  __int64 v20; // rbx
  __int64 v21; // rsi
  int v22; // edi
  __int64 UserSessionState; // rax
  char v24; // [rsp+80h] [rbp-19h]
  char v25; // [rsp+81h] [rbp-18h]
  char v26; // [rsp+82h] [rbp-17h]
  struct tagRECT v27; // [rsp+88h] [rbp-11h] BYREF
  struct tagRECT v28; // [rsp+98h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v8 = 0;
  v9 = 0;
  if ( (*(_BYTE *)(v5 + 288) & 0xF) == 3 )
  {
    v24 = 1;
  }
  else
  {
    v24 = 0;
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
  v28 = 0LL;
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v25 = 1;
    if ( (*(_BYTE *)(v15 + 31) & 1) != 0 )
    {
      GetRect(a1, (__int64)&v28, 66);
    }
    else if ( v16 )
    {
      v28 = *v16;
    }
    else
    {
      GetRect(a1, (__int64)&v28, 66);
      if ( a4 )
      {
        v19 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
        if ( a4 != v19 )
        {
          v20 = *(_QWORD *)&v28.left;
          v27 = v28;
          if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v19, &v27, &v28) )
          {
            ScaleDPIRect(&v28, (__m128i *)&v28, *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL), a4, v20, *(__int64 *)&v28.left);
          }
        }
      }
    }
  }
  else
  {
    v25 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  v26 = v17;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  if ( v17 || v18 )
  {
    v21 = *(_QWORD *)a1;
    v22 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 284LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v18,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      v21,
      v22,
      v28.left,
      v28.top,
      v28.right,
      v28.bottom,
      v28.right - v28.left,
      v28.bottom - v28.top);
    v9 = 0;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 || v24 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x100000) != 0 || v24 )
    {
      if ( a3 || (a3 = BuildHwndList(a1, 1, 0LL, 1), v9 = 1, a3) )
      {
        for ( i = (__int64 *)*((_QWORD *)a3 + 1);
              --i > (__int64 *)a3 + 4;
              v8 |= xxxSendDpiChangedMessageToChildWindow(*i, 1LL) )
        {
          ;
        }
        if ( v25 )
        {
          v14 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v28);
        }
        else
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*(_QWORD *)a1, 1LL);
          v14 = xxxSendDpiChangedMessageToChildWindow(*(_QWORD *)a1, 0LL);
        }
        v8 |= v14;
        for ( j = (__int64 *)((char *)a3 + 40); (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*j, 0LL);
        }
        if ( v9 )
        {
          FreeHwndList(a3);
        }
      }
    }
    else if ( v25 )
    {
      v8 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v28);
    }
  }
  return v8 != 0;
}
