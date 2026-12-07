/*
 * XREFs of ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _ClientToScreen
 *     bSetDevDragRect
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     xxxReleaseCapture
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxTrackInitSize(struct tagWND *a1, __int64 a2, __int64 a3, int a4, struct MOVESIZEDATA *a5)
{
  int v7; // r14d
  char v9; // si
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  WPP_TRACE_CONTROL_BLOCK **v15; // r8
  char v16; // bp
  __int64 v17; // r10
  char v18; // bl
  LONG y; // r12d
  LONG x; // r13d
  __int64 v21; // rax
  char v22; // si
  char v23; // di
  __int64 v24; // rax
  struct tagTHREADINFO *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r10
  int v36; // eax
  __int64 v37; // rdx
  int v38; // esi
  int v39; // ebp
  char v40; // di
  char v41; // bl
  __int64 v42; // rax
  int v43; // ecx
  int v44; // eax
  int v45; // r14d
  __int64 v46; // rax
  int v47; // esi
  int v48; // ebp
  char v49; // di
  char v50; // bl
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  char v54; // di
  char v55; // bl
  __int64 v56; // rax
  __int64 v57; // [rsp+40h] [rbp-68h]
  __int64 v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+40h] [rbp-68h]
  __int64 v60; // [rsp+48h] [rbp-60h]
  __int64 v61; // [rsp+50h] [rbp-58h]
  POINT pt; // [rsp+60h] [rbp-48h] BYREF
  RECT rc; // [rsp+68h] [rbp-40h] BYREF

  v7 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x4Bu,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v7);
  }
  if ( v7 != 256 && v7 != 512 && (unsigned int)(v7 - 513) > 1 )
  {
    return 1LL;
  }
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  ClientToScreen((__int64)a1, &pt);
  v14 = xxxSendTransformableMessage((_DWORD)a1, 132, 0, LOWORD(pt.x) | (LOWORD(pt.y) << 16), 0);
  v15 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v13 = WPP_GLOBAL_Control->Flags[0], (v13 & 1) == 0)
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v17 = 0LL;
    v16 = 0;
  }
  else
  {
    v16 = 1;
    v17 = 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  y = pt.y;
  x = pt.x;
  if ( v16 || v18 )
  {
    v21 = W32GetUserSessionState(v13, v12);
    LODWORD(v57) = v14;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v18,
      *(void **)(v21 + 56744),
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v57,
      x,
      y);
    v17 = 0LL;
    v15 = &WPP_GLOBAL_Control;
  }
  switch ( v7 )
  {
    case 256:
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
      }
      if ( a3 == 13 || a3 == 27 || a3 == 37 || a3 == 38 || (unsigned __int64)(a3 - 39) <= 1 )
      {
        v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v55 = 0;
        }
        if ( v54 || v55 )
        {
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
          LODWORD(v57) = a3;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 56744),
            5u,
            1u,
            0x4Du,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v57);
        }
        *((_DWORD *)a5 + 50) &= ~1u;
      }
      return 1LL;
    case 512:
      if ( a3 != 1 )
      {
        rc = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
        if ( PtInRect(&rc, pt) && (unsigned int)(v14 - 10) <= 7 )
        {
          xxxSendTransformableMessageTimeout(a1, 0x20u, v35, v35, v35, 1, 1);
        }
        else
        {
          v52 = W32GetUserSessionState(v34, v33);
          zzzSetCursor(*(struct tagCURSOR **)(v52 + 28032), v53);
        }
        return 1LL;
      }
LABEL_48:
      v36 = *((_DWORD *)a5 + 44);
      if ( v36 )
      {
        if ( v36 == 9 && v14 == 2 )
        {
          xxxSendTransformableMessageTimeout(a1, 0x20u, v17, v17, v17, 1, 1);
          v38 = *((_DWORD *)a5 + 30) - x;
          v39 = *((_DWORD *)a5 + 31) - y;
          *((_DWORD *)a5 + 42) = v38;
          *((_DWORD *)a5 + 50) &= ~1u;
          *((_DWORD *)a5 + 43) = v39;
          v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v41 = 0;
          }
          if ( v40 || v41 )
          {
            v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
            LODWORD(v60) = v39;
            LODWORD(v58) = v38;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v40,
              v41,
              *(void **)(v42 + 56744),
              5u,
              1u,
              0x4Fu,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
              v58,
              v60);
          }
        }
      }
      else if ( (unsigned int)(v14 - 10) <= 7 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x20u, v17, v17, v17, 1, 1);
        *((_DWORD *)a5 + 50) &= ~1u;
        v43 = dword_14037E624[v14];
        v44 = dword_14037E5F4[v14];
        *((_DWORD *)a5 + 46) = v44;
        *((_DWORD *)a5 + 45) = v43;
        v45 = v44 + v43;
        *((_DWORD *)a5 + 44) = v44 + v43;
        v46 = dword_14037E678[v44 + v43];
        v47 = *((_DWORD *)a5 + dword_14037E5D8[v45] + 30) - x;
        *((_DWORD *)a5 + 42) = v47;
        v48 = *((_DWORD *)a5 + v46 + 30) - y;
        *((_DWORD *)a5 + 43) = v48;
        v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v50 = 0;
        }
        if ( v49 || v50 )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, 0x140000000uLL);
          LODWORD(v61) = v48;
          LODWORD(v60) = v47;
          LODWORD(v59) = v45;
          WPP_RECORDER_AND_TRACE_SF_ddd(
            WPP_GLOBAL_Control->Logger,
            v49,
            v50,
            *(void **)(v51 + 56744),
            5u,
            1u,
            0x50u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v59,
            v60,
            v61);
        }
      }
      return 1LL;
    case 513:
      if ( !PtInRect((const RECT *)((char *)a5 + 24), pt) )
      {
        goto LABEL_31;
      }
      goto LABEL_48;
  }
  if ( v7 != 514 )
  {
    return 1LL;
  }
LABEL_31:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v15
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = v17;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v17) )
  {
    v23 = v17;
  }
  if ( v22 || v23 )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    LODWORD(v57) = v7;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v24 + 56744),
      5u,
      1u,
      0x4Eu,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v57);
  }
  v25 = PtiCurrent();
  v28 = W32GetUserSessionState(v27, v26);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 48LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v25 + 134, 0, 0) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2u);
    _InterlockedAnd((volatile signed __int32 *)v25 + 134, 0xFFFFFFEF);
  }
  *((_DWORD *)a5 + 50) &= ~1u;
  v31 = W32GetUserSessionState(v30, v29);
  CCursorClip::ClearClip(*(_QWORD *)(v31 + 37424));
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  return 0LL;
}
