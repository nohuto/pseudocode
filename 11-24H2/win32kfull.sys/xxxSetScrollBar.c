/*
 * XREFs of xxxSetScrollBar
 * Callers:
 *     NtUserSetScrollInfo
 * Callees:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 *     _InitPwSB
 *     GetScrollbarTypeString
 *     IsVisible
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qsllllDddddd
 *     xxxEnableWndSBArrows
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSetScrollBar(__int64 a1, int a2, struct tagSCROLLINFO *a3, int a4)
{
  char v4; // r15
  struct tagSCROLLINFO *v5; // rbp
  int v6; // r10d
  HWND v7; // rsi
  WPP_TRACE_CONTROL_BLOCK **v8; // r11
  char v9; // di
  char v10; // al
  __int64 v11; // rcx
  void *v12; // r9
  BOOL v13; // r13d
  unsigned __int16 v14; // r14
  char v15; // r12
  __int64 inited; // rcx
  int v17; // ebx
  int v18; // r15d
  int v19; // ebx
  char v21; // r14
  bool v22; // zf
  struct tagSBCALC *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // r14
  char v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 UserSessionState; // rax
  char v32; // r14
  __int64 v33; // rbx
  __int64 v34; // rax
  _DWORD *v35; // rcx
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  char v37; // al
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  char v42; // cl
  int v43; // ecx
  __int64 v44; // [rsp+20h] [rbp-D8h]
  __int64 v45; // [rsp+28h] [rbp-D0h]
  __int64 v46; // [rsp+30h] [rbp-C8h]
  __int64 v47; // [rsp+38h] [rbp-C0h]
  char v48; // [rsp+A0h] [rbp-58h]
  char v49; // [rsp+A1h] [rbp-57h]
  char v50; // [rsp+A1h] [rbp-57h]
  int v51; // [rsp+A4h] [rbp-54h] BYREF
  int nMin; // [rsp+A8h] [rbp-50h]
  HWND hWnd; // [rsp+100h] [rbp+8h] BYREF
  int v54; // [rsp+108h] [rbp+10h]
  struct tagSCROLLINFO *v55; // [rsp+110h] [rbp+18h]
  int v56; // [rsp+118h] [rbp+20h]

  v56 = a4;
  v55 = a3;
  v54 = a2;
  hWnd = (HWND)a1;
  v4 = 0;
  v5 = a3;
  v51 = 0;
  v6 = a2;
  v7 = (HWND)a1;
  v8 = &WPP_GLOBAL_Control;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v48 = v10;
  v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    nMin = a3->nMin;
    IsVisible(a1);
    W32GetUserSessionState(v11);
    GetScrollbarTypeString(v54);
    WPP_RECORDER_AND_TRACE_SF_qsllllDddddd(WPP_GLOBAL_Control->Logger, v48, v49, v12, v44, v45, v46, v47);
    a4 = v56;
    v8 = &WPP_GLOBAL_Control;
    v6 = v54;
    v4 = 0;
    v7 = hWnd;
    v9 = 1;
    v5 = v55;
  }
  if ( a4 )
  {
    v56 = IsVisible((__int64)v7);
  }
  v13 = v6 != 0;
  v14 = v6 != 0 ? 3616 : 3600;
  v15 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & (v6 != 0 ? 32 : 16);
  nMin = v15 != 0;
  LODWORD(hWnd) = nMin;
  if ( (v5->fMask & 1) != 0 || v15 || *((_QWORD *)v7 + 19) )
  {
    inited = *((_QWORD *)v7 + 19);
    if ( inited )
    {
      v17 = 0;
    }
    else
    {
      inited = InitPwSB((__int64 *)v7);
      if ( !inited )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_QWORD *)v7;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v32,
            *(void **)(UserSessionState + 56744),
            2u,
            9u,
            0x1Eu,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v30);
        }
        return 0LL;
      }
      v17 = 1;
    }
    if ( !(unsigned int)SBSetParms((struct tagSBDATA *)(16LL * v13 + 4 + inited), v5, (int *)&hWnd, &v51) && !v17 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      if ( v4 || v21 )
      {
        v33 = *(_QWORD *)v7;
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v21,
          *(void **)(v34 + 56744),
          5u,
          9u,
          0x1Fu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v33);
      }
      if ( !v15 )
      {
        return (unsigned int)v51;
      }
      v22 = v56 == 0;
      goto LABEL_28;
    }
    SetOrClrWF(0, (struct tagWND *)v7, v14, 1);
    v18 = (int)hWnd;
    if ( (_DWORD)hWnd )
    {
      SetOrClrWF(1, (struct tagWND *)v7, v14, 1);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & 0x30) == 0 )
    {
      v35 = (_DWORD *)*((_QWORD *)v7 + 19);
      if ( v35[1] == v35[2] && v35[5] == v35[6] )
      {
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v37 = 0;
        }
        LOBYTE(hWnd) = v37;
        v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v38 = *(_QWORD *)v7;
          LOBYTE(v36) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v39 = W32GetUserSessionState(v36);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            (char)hWnd,
            v50,
            *(void **)(v39 + 56744),
            4u,
            9u,
            0x20u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v38);
        }
        RtlFreeHeap(*(PVOID *)(*((_QWORD *)v7 + 3) + 136LL), 0, *((PVOID *)v7 + 19));
        *(_QWORD *)(*((_QWORD *)v7 + 5) + 144LL) = 0LL;
        *((_QWORD *)v7 + 19) = 0LL;
      }
    }
    if ( (v55->fMask & 8) != 0 )
    {
      if ( v15 )
      {
        SetOrClrWF(1, (struct tagWND *)v7, v14, 1);
        v19 = v54;
        xxxEnableWndSBArrows(v7, v54, v18 == 0 ? 3 : 0);
LABEL_16:
        if ( !v18 || !v56 )
        {
          return (unsigned int)v51;
        }
        v42 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 16LL);
        if ( v19 )
        {
          v43 = v42 & 2;
        }
        else
        {
          v43 = v42 & 4;
        }
        v22 = v43 == 0;
LABEL_28:
        if ( !v22 )
        {
          xxxWindowEvent(0x800Eu, (struct tagWND *)v7, v13 - 6, 0, 1);
          v24 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
          if ( !v24
            || v7 != *(HWND *)(v24 + 8)
            || ((*(_DWORD *)v24 >> 1) & 1) != v13
            || *(void (__usercall **)(struct tagWND *@<rcx>, unsigned int@<edx>, unsigned __int64@<r8>, __int64@<r9>, struct tagSBCALC *))(v24 + 48) != xxxTrackThumb )
          {
            DrawThumb((struct tagWND *)v7, v23, v13);
          }
        }
        return (unsigned int)v51;
      }
    }
    else
    {
      nMin ^= v18;
      if ( nMin )
      {
        v25 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
        if ( v25 && v7 == *(HWND *)(v25 + 8) )
        {
          *(_DWORD *)v25 |= 8u;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v26 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = 0;
        }
        if ( v26 || v9 )
        {
          v40 = *(_QWORD *)v7;
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v26,
            v9,
            *(void **)(v41 + 56744),
            5u,
            9u,
            0x21u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v40);
        }
        xxxSetWindowPos((struct tagWND *)v7, 0LL, 0, 0, 0, 0, 55);
        return (unsigned int)v51;
      }
    }
    v19 = v54;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v8
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v28 = *(_QWORD *)v7;
    v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v27,
      *(void **)(v29 + 56744),
      2u,
      9u,
      0x1Du,
      (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      v28);
  }
  UserSetLastError(1447);
  return 0LL;
}
