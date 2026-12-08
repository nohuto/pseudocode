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
  void *v13; // r9
  BOOL v14; // r13d
  unsigned __int16 v15; // r14
  char v16; // r12
  __int64 inited; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  int v20; // r15d
  unsigned int v21; // ebx
  char v23; // r14
  bool v24; // zf
  struct tagSBCALC *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  char v28; // r14
  char v29; // r14
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 UserSessionState; // rax
  __int64 v34; // rdx
  char v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rax
  _DWORD *v38; // rcx
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  char v40; // al
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  char v45; // cl
  int v46; // ecx
  __int64 v47; // [rsp+20h] [rbp-D8h]
  __int64 v48; // [rsp+28h] [rbp-D0h]
  __int64 v49; // [rsp+30h] [rbp-C8h]
  __int64 v50; // [rsp+38h] [rbp-C0h]
  char v51; // [rsp+A0h] [rbp-58h]
  char v52; // [rsp+A1h] [rbp-57h]
  char v53; // [rsp+A1h] [rbp-57h]
  int v54; // [rsp+A4h] [rbp-54h] BYREF
  int nMin; // [rsp+A8h] [rbp-50h]
  HWND hWnd; // [rsp+100h] [rbp+8h] BYREF
  unsigned int v57; // [rsp+108h] [rbp+10h]
  struct tagSCROLLINFO *v58; // [rsp+110h] [rbp+18h]
  int v59; // [rsp+118h] [rbp+20h]

  v59 = a4;
  v58 = a3;
  v57 = a2;
  hWnd = (HWND)a1;
  v4 = 0;
  v5 = a3;
  v54 = 0;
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
  v51 = v10;
  v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    nMin = a3->nMin;
    IsVisible(a1);
    W32GetUserSessionState(v12, v11);
    GetScrollbarTypeString(v57);
    WPP_RECORDER_AND_TRACE_SF_qsllllDddddd(WPP_GLOBAL_Control->Logger, v51, v52, v13, v47, v48, v49, v50);
    a4 = v59;
    v8 = &WPP_GLOBAL_Control;
    v6 = v57;
    v4 = 0;
    v7 = hWnd;
    v9 = 1;
    v5 = v58;
  }
  if ( a4 )
  {
    v59 = IsVisible((__int64)v7);
  }
  v14 = v6 != 0;
  v15 = v6 != 0 ? 3616 : 3600;
  v16 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & (v6 != 0 ? 32 : 16);
  nMin = v16 != 0;
  LODWORD(hWnd) = nMin;
  if ( (v5->fMask & 1) != 0 || v16 || *((_QWORD *)v7 + 19) )
  {
    inited = *((_QWORD *)v7 + 19);
    if ( inited )
    {
      v18 = 0;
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
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = *(_QWORD *)v7;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v35,
            *(void **)(UserSessionState + 56744),
            2u,
            9u,
            0x1Eu,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v32);
        }
        return 0LL;
      }
      v18 = 1;
    }
    if ( !(unsigned int)SBSetParms(
                          (struct tagSBDATA *)(16LL * v14 + 4 + inited),
                          (unsigned __int64)v5,
                          (int *)&hWnd,
                          &v54)
      && !v18 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v23 = 0;
      }
      if ( v4 || v23 )
      {
        v36 = *(_QWORD *)v7;
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v23,
          *(void **)(v37 + 56744),
          5u,
          9u,
          0x1Fu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v36);
      }
      if ( !v16 )
      {
        return (unsigned int)v54;
      }
      v24 = v59 == 0;
      goto LABEL_28;
    }
    SetOrClrWF(0, (struct tagWND *)v7, v15, 1);
    v20 = (int)hWnd;
    if ( (_DWORD)hWnd )
    {
      SetOrClrWF(1, (struct tagWND *)v7, v15, 1);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 30LL) & 0x30) == 0 )
    {
      v38 = (_DWORD *)*((_QWORD *)v7 + 19);
      if ( v38[1] == v38[2] && v38[5] == v38[6] )
      {
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v40 = 0;
        }
        LOBYTE(hWnd) = v40;
        v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = *(_QWORD *)v7;
          LOBYTE(v39) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v42 = W32GetUserSessionState(v39, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            (char)hWnd,
            v53,
            *(void **)(v42 + 56744),
            4u,
            9u,
            0x20u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v41);
        }
        RtlFreeHeap(*(PVOID *)(*((_QWORD *)v7 + 3) + 136LL), 0, *((PVOID *)v7 + 19));
        *(_QWORD *)(*((_QWORD *)v7 + 5) + 144LL) = 0LL;
        *((_QWORD *)v7 + 19) = 0LL;
      }
    }
    if ( (v58->fMask & 8) != 0 )
    {
      if ( v16 )
      {
        SetOrClrWF(1, (struct tagWND *)v7, v15, 1);
        v21 = v57;
        xxxEnableWndSBArrows(v7, v57, v20 == 0 ? 3 : 0);
LABEL_16:
        if ( !v20 || !v59 )
        {
          return (unsigned int)v54;
        }
        v45 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 16LL);
        if ( v21 )
        {
          v46 = v45 & 2;
        }
        else
        {
          v46 = v45 & 4;
        }
        v24 = v46 == 0;
LABEL_28:
        if ( !v24 )
        {
          xxxWindowEvent(0x800Eu, (struct tagWND *)v7, v14 - 6, 0, 1);
          v26 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
          if ( !v26
            || v7 != *(HWND *)(v26 + 8)
            || ((*(_DWORD *)v26 >> 1) & 1) != v14
            || *(void (__usercall **)(struct tagWND *@<rcx>, unsigned int@<edx>, unsigned __int64@<r8>, __int64@<r9>, struct tagSBCALC *))(v26 + 48) != xxxTrackThumb )
          {
            DrawThumb((struct tagWND *)v7, v25, v14);
          }
        }
        return (unsigned int)v54;
      }
    }
    else
    {
      nMin ^= v20;
      if ( nMin )
      {
        v27 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 760LL);
        if ( v27 && v7 == *(HWND *)(v27 + 8) )
        {
          *(_DWORD *)v27 |= 8u;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v28 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = 0;
        }
        if ( v28 || v9 )
        {
          v43 = *(_QWORD *)v7;
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v28,
            v9,
            *(void **)(v44 + 56744),
            5u,
            9u,
            0x21u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v43);
        }
        xxxSetWindowPos((struct tagWND *)v7, 0LL, 0, 0, 0, 0, 55);
        return (unsigned int)v54;
      }
    }
    v21 = v57;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v8
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v30 = *(_QWORD *)v7;
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v29,
      *(void **)(v31 + 56744),
      2u,
      9u,
      0x1Du,
      (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      v30);
  }
  UserSetLastError(1447);
  return 0LL;
}
