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

__int64 __fastcall xxxSetScrollBar(__int64 a1, __int64 a2, struct tagSCROLLINFO *a3, int a4)
{
  char v4; // r15
  struct tagSCROLLINFO *v5; // rbp
  unsigned int v6; // r10d
  HWND v7; // rsi
  WPP_TRACE_CONTROL_BLOCK **v8; // r11
  char v9; // di
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  void *v16; // r9
  BOOL v17; // r13d
  unsigned __int16 v18; // r14
  char v19; // r12
  __int64 inited; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  int v23; // r15d
  unsigned int v24; // ebx
  char v26; // r14
  bool v27; // zf
  struct tagSBCALC *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  char v31; // r14
  char v32; // r14
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rdx
  char v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rax
  _DWORD *v41; // rcx
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // al
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  char v48; // cl
  int v49; // ecx
  __int64 v50; // [rsp+20h] [rbp-D8h]
  __int64 v51; // [rsp+28h] [rbp-D0h]
  __int64 v52; // [rsp+30h] [rbp-C8h]
  __int64 v53; // [rsp+38h] [rbp-C0h]
  char v54; // [rsp+A0h] [rbp-58h]
  char v55; // [rsp+A1h] [rbp-57h]
  char v56; // [rsp+A1h] [rbp-57h]
  int v57; // [rsp+A4h] [rbp-54h] BYREF
  int nMin; // [rsp+A8h] [rbp-50h]
  HWND hWnd; // [rsp+100h] [rbp+8h] BYREF
  unsigned int v60; // [rsp+108h] [rbp+10h]
  struct tagSCROLLINFO *v61; // [rsp+110h] [rbp+18h]
  int v62; // [rsp+118h] [rbp+20h]

  v62 = a4;
  v61 = a3;
  v60 = a2;
  hWnd = (HWND)a1;
  v4 = 0;
  v5 = a3;
  v57 = 0;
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
  v54 = v10;
  v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    nMin = a3->nMin;
    IsVisible(a1);
    UserSessionState = W32GetUserSessionState(v12, v11);
    GetScrollbarTypeString(v60, v14, v15, *(_QWORD *)(UserSessionState + 56744));
    WPP_RECORDER_AND_TRACE_SF_qsllllDddddd(WPP_GLOBAL_Control->Logger, v54, v55, v16, v50, v51, v52, v53);
    a4 = v62;
    v8 = &WPP_GLOBAL_Control;
    v6 = v60;
    v4 = 0;
    v7 = hWnd;
    v9 = 1;
    v5 = v61;
  }
  if ( a4 )
  {
    v62 = IsVisible((__int64)v7);
  }
  v17 = v6 != 0;
  v18 = v6 != 0 ? 3616 : 3600;
  v19 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & (v6 != 0 ? 32 : 16);
  nMin = v19 != 0;
  LODWORD(hWnd) = nMin;
  if ( (v5->fMask & 1) != 0 || v19 || *((_QWORD *)v7 + 19) )
  {
    inited = *((_QWORD *)v7 + 19);
    if ( inited )
    {
      v21 = 0;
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
        v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = *(_QWORD *)v7;
          v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v38,
            *(void **)(v36 + 56744),
            2u,
            9u,
            0x1Eu,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v35);
        }
        return 0LL;
      }
      v21 = 1;
    }
    if ( !(unsigned int)SBSetParms(
                          (struct tagSBDATA *)(16LL * v17 + 4 + inited),
                          (unsigned __int64)v5,
                          (int *)&hWnd,
                          &v57)
      && !v21 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      if ( v4 || v26 )
      {
        v39 = *(_QWORD *)v7;
        v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v26,
          *(void **)(v40 + 56744),
          5u,
          9u,
          0x1Fu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v39);
      }
      if ( !v19 )
      {
        return (unsigned int)v57;
      }
      v27 = v62 == 0;
      goto LABEL_28;
    }
    SetOrClrWF(0, (struct tagWND *)v7, v18, 1);
    v23 = (int)hWnd;
    if ( (_DWORD)hWnd )
    {
      SetOrClrWF(1, (struct tagWND *)v7, v18, 1);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & 0x30) == 0 )
    {
      v41 = (_DWORD *)*((_QWORD *)v7 + 19);
      if ( v41[1] == v41[2] && v41[5] == v41[6] )
      {
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v43 = 0;
        }
        LOBYTE(hWnd) = v43;
        v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = *(_QWORD *)v7;
          LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v45 = W32GetUserSessionState(v42, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            (char)hWnd,
            v56,
            *(void **)(v45 + 56744),
            4u,
            9u,
            0x20u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v44);
        }
        RtlFreeHeap(*(PVOID *)(*((_QWORD *)v7 + 3) + 136LL), 0, *((PVOID *)v7 + 19));
        *(_QWORD *)(*((_QWORD *)v7 + 5) + 144LL) = 0LL;
        *((_QWORD *)v7 + 19) = 0LL;
      }
    }
    if ( (v61->fMask & 8) != 0 )
    {
      if ( v19 )
      {
        SetOrClrWF(1, (struct tagWND *)v7, v18, 1);
        v24 = v60;
        xxxEnableWndSBArrows(v7, v60, v23 == 0 ? 3 : 0);
LABEL_16:
        if ( !v23 || !v62 )
        {
          return (unsigned int)v57;
        }
        v48 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 16LL);
        if ( v24 )
        {
          v49 = v48 & 2;
        }
        else
        {
          v49 = v48 & 4;
        }
        v27 = v49 == 0;
LABEL_28:
        if ( !v27 )
        {
          xxxWindowEvent(0x800Eu, (struct tagWND *)v7, v17 - 6, 0, 1);
          v29 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
          if ( !v29
            || v7 != *(HWND *)(v29 + 8)
            || ((*(_DWORD *)v29 >> 1) & 1) != v17
            || *(void (__usercall **)(struct tagWND *@<rcx>, unsigned int@<edx>, unsigned __int64@<r8>, __int64@<r9>, struct tagSBCALC *))(v29 + 48) != xxxTrackThumb )
          {
            DrawThumb((struct tagWND *)v7, v28, v17);
          }
        }
        return (unsigned int)v57;
      }
    }
    else
    {
      nMin ^= v23;
      if ( nMin )
      {
        v30 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
        if ( v30 && v7 == *(HWND *)(v30 + 8) )
        {
          *(_DWORD *)v30 |= 8u;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v31 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = 0;
        }
        if ( v31 || v9 )
        {
          v46 = *(_QWORD *)v7;
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v31,
            v9,
            *(void **)(v47 + 56744),
            5u,
            9u,
            0x21u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v46);
        }
        xxxSetWindowPos((struct tagWND *)v7, 0LL, 0, 0, 0, 0, 55);
        return (unsigned int)v57;
      }
    }
    v24 = v60;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v8
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v33 = *(_QWORD *)v7;
    v34 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v32,
      *(void **)(v34 + 56744),
      2u,
      9u,
      0x1Du,
      (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      v33);
  }
  UserSetLastError(1447);
  return 0LL;
}
