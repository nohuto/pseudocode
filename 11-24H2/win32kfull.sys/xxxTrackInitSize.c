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

__int64 __fastcall xxxTrackInitSize(struct tagWND *a1, int a2, __int64 a3, int a4, struct MOVESIZEDATA *a5)
{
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
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // si
  char v24; // di
  __int64 v25; // rax
  struct tagTHREADINFO *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v34; // rcx
  __int64 v35; // r10
  int v36; // eax
  int v37; // esi
  int v38; // ebp
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  int v42; // ecx
  int v43; // eax
  int v44; // r14d
  __int64 v45; // rax
  int v46; // esi
  int v47; // ebp
  char v48; // di
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  char v53; // di
  char v54; // bl
  __int64 v55; // rax
  __int64 v56; // [rsp+40h] [rbp-68h]
  __int64 v57; // [rsp+40h] [rbp-68h]
  __int64 v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+48h] [rbp-60h]
  __int64 v60; // [rsp+50h] [rbp-58h]
  POINT pt; // [rsp+60h] [rbp-48h] BYREF
  RECT rc; // [rsp+68h] [rbp-40h] BYREF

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x4Bu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      a2);
  }
  if ( a2 != 256 && a2 != 512 && (unsigned int)(a2 - 513) > 1 )
  {
    return 1LL;
  }
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  ClientToScreen((__int64)a1, &pt);
  v14 = xxxSendTransformableMessage(a1, 0x84u, 0LL, LOWORD(pt.x) | (LOWORD(pt.y) << 16), 0);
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
    v21 = W32GetUserSessionState(v13);
    LODWORD(v56) = v14;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v18,
      *(void **)(v21 + 56744),
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v56,
      x,
      y);
    v17 = 0LL;
    v15 = &WPP_GLOBAL_Control;
  }
  switch ( a2 )
  {
    case 256:
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
      }
      if ( a3 == 13 || a3 == 27 || a3 == 37 || a3 == 38 || (unsigned __int64)(a3 - 39) <= 1 )
      {
        v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v54 = 0;
        }
        if ( v53 || v54 )
        {
          v55 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v56) = a3;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v55 + 56744),
            5u,
            1u,
            0x4Du,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
            v56);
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
          v51 = W32GetUserSessionState(v34);
          zzzSetCursor(*(struct tagCURSOR **)(v51 + 28032), v52);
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
          v37 = *((_DWORD *)a5 + 30) - x;
          v38 = *((_DWORD *)a5 + 31) - y;
          *((_DWORD *)a5 + 42) = v37;
          *((_DWORD *)a5 + 50) &= ~1u;
          *((_DWORD *)a5 + 43) = v38;
          v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v40 = 0;
          }
          if ( v39 || v40 )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v59) = v38;
            LODWORD(v57) = v37;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 56744),
              5u,
              1u,
              0x4Fu,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v57,
              v59);
          }
        }
      }
      else if ( (unsigned int)(v14 - 10) <= 7 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x20u, v17, v17, v17, 1, 1);
        *((_DWORD *)a5 + 50) &= ~1u;
        v42 = dword_14037D674[v14];
        v43 = *(_DWORD *)&aAlreadyInMoves[4 * v14 + 4];
        *((_DWORD *)a5 + 46) = v43;
        *((_DWORD *)a5 + 45) = v42;
        v44 = v43 + v42;
        *((_DWORD *)a5 + 44) = v43 + v42;
        v45 = dword_14037D668[v43 + v42];
        v46 = *((_DWORD *)a5 + dword_14037D638[v44] + 30) - x;
        *((_DWORD *)a5 + 42) = v46;
        v47 = *((_DWORD *)a5 + v45 + 30) - y;
        *((_DWORD *)a5 + 43) = v47;
        v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v49 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v49 = 0;
        }
        if ( v48 || v49 )
        {
          v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v60) = v47;
          LODWORD(v59) = v46;
          LODWORD(v58) = v44;
          WPP_RECORDER_AND_TRACE_SF_ddd(
            WPP_GLOBAL_Control->Logger,
            v48,
            v49,
            *(void **)(v50 + 56744),
            5u,
            1u,
            0x50u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
            v58,
            v59,
            v60);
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
  if ( a2 != 514 )
  {
    return 1LL;
  }
LABEL_31:
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v15
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = v17;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v17) )
  {
    v24 = v17;
  }
  if ( v23 || v24 )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v56) = a2;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v25 + 56744),
      5u,
      1u,
      0x4Eu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v56);
  }
  v26 = PtiCurrent((__int64)v22, v12);
  v28 = W32GetUserSessionState(v27);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 48LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v26 + 134, 0, 0) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2u);
    _InterlockedAnd((volatile signed __int32 *)v26 + 134, 0xFFFFFFEF);
  }
  *((_DWORD *)a5 + 50) &= ~1u;
  v30 = W32GetUserSessionState(v29);
  CCursorClip::ClearClip(*(_QWORD *)(v30 + 37424));
  xxxReleaseCapture(v32, v31);
  *((_DWORD *)a5 + 50) |= 8u;
  return 0LL;
}
