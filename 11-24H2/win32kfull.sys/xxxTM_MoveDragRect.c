/*
 * XREFs of ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?CheckAndEmitRequiredHaptic@MoveSizeHaptic@@QEAAXXZ
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     __security_check_cookie
 *     bSetDevDragRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GreIsWindowResizeInProgress
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     xxxSendTransformableMessage
 */

void __fastcall xxxTM_MoveDragRect(struct MOVESIZEDATA *a1, unsigned int a2)
{
  __int64 v2; // rax
  Gre::Base **v4; // rcx
  char v5; // bl
  Gre::Base *v7; // rcx
  struct tagMONITOR *v8; // r8
  bool v9; // zf
  RECT *p_rcSrc2; // r14
  struct tagRECT *v11; // r15
  RECT *v12; // r13
  unsigned int v13; // r12d
  char v14; // di
  char v15; // bl
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // di
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // r8
  struct tagWND *v24; // rcx
  char v25; // di
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // r8
  struct tagWND *v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // r12d
  int v33; // r13d
  char v34; // r15
  char v35; // r14
  LONG top; // ebx
  LONG left; // edi
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v42; // [rsp+84h] [rbp-15h] BYREF
  struct tagPOINT v43; // [rsp+88h] [rbp-11h]
  __int64 v44; // [rsp+90h] [rbp-9h]
  RECT *v45; // [rsp+98h] [rbp-1h]
  RECT rcSrc2; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)a1 + 27);
  v4 = (Gre::Base **)*((_QWORD *)a1 + 2);
  v41 = 0;
  v5 = 0;
  v44 = v2;
  v43.x = (__int16)a2;
  rcSrc2 = 0LL;
  v7 = *v4;
  v43.y = SHIWORD(a2);
  v42 = 0;
  if ( GreIsWindowResizeInProgress(v7) )
  {
    *((_DWORD *)a1 + 50) |= 0x2000000u;
    return;
  }
  v9 = *((_DWORD *)a1 + 44) == 9;
  p_rcSrc2 = (RECT *)((char *)a1 + 40);
  v11 = (struct tagRECT *)((char *)a1 + 24);
  v45 = (RECT *)((char *)a1 + 40);
  *(_OWORD *)((char *)a1 + 40) = *(_OWORD *)((char *)a1 + 24);
  *(_OWORD *)((char *)a1 + 72) = *(_OWORD *)((char *)a1 + 56);
  if ( v9 )
  {
    if ( !xxxSizeOrMoveRect(a1, v43, (struct tagRECT *)((char *)a1 + 40), &v41) )
    {
      return;
    }
  }
  else
  {
    if ( !(unsigned int)SizeRect(a1, a2, v8, &v42) )
    {
      return;
    }
    v5 = v42;
    v41 = 532;
  }
  v12 = (RECT *)((char *)a1 + 40);
  v13 = 0;
  if ( (*((_DWORD *)a1 + 50) & 0x20) != 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v15 = 0;
      }
      if ( v14 || v15 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 56744),
          5u,
          1u,
          0x34u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      xxxDrawDragRect(a1, 0LL, 0x80000000);
    }
    else if ( (v5 & 1) != 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v18 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v19 = 0;
      }
      if ( v18 || v19 )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 56744),
          5u,
          1u,
          0x35u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      v21 = W32GetUserSessionState(v17);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v21 + 44480) + 48LL), 0LL, 0LL, 0);
    }
  }
  v22 = *((_DWORD *)a1 + 50);
  if ( (v22 & 0x80000) != 0 )
  {
    if ( (v22 & 0x20) != 0 )
    {
      v23 = *((int *)a1 + 44);
      v24 = (struct tagWND *)*((_QWORD *)a1 + 2);
      rcSrc2 = *(RECT *)((char *)a1 + 72);
      xxxSendTransformableMessage(v24, v41, v23, (__int64)&rcSrc2, 0);
      xxxDrawDragRectEx(a1, (RECT *)((char *)a1 + 72), 0x80000000, (struct tagRECT *)((char *)a1 + 56));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      if ( v25 || v26 )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 56744),
          5u,
          1u,
          0x36u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      v12 = (RECT *)((char *)a1 + 72);
      v13 = 0x80000000;
      v11 = (struct tagRECT *)((char *)a1 + 56);
    }
  }
  v28 = *((int *)a1 + 44);
  v29 = (struct tagWND *)*((_QWORD *)a1 + 2);
  rcSrc2 = *v12;
  xxxSendTransformableMessage(v29, v41, v28, (__int64)&rcSrc2, 0);
  xxxDrawDragRectEx(a1, &rcSrc2, v13 | 3, v11);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)a1 + 44) == 9 )
  {
    v30 = *((_QWORD *)a1 + 2);
    if ( (*(_DWORD *)(v30 + 384) & 0x10) == 0
      && ((*(_DWORD *)(*(_QWORD *)(v30 + 40) + 288LL) & 0xF) == 2 || *((_QWORD *)a1 + 27) == v44) )
    {
      v31 = *((_DWORD *)a1 + 50);
      if ( (v31 & 0x80000) == 0 || (v31 & 0x20) != 0 )
      {
        p_rcSrc2 = &rcSrc2;
        v45 = &rcSrc2;
      }
      v32 = p_rcSrc2->left - v43.x;
      v33 = p_rcSrc2->top - v43.y;
      LODWORD(v44) = v32 + *((_DWORD *)a1 + 42);
      *((_DWORD *)a1 + 42) = v44;
      v42 = v33 + *((_DWORD *)a1 + 43);
      *((_DWORD *)a1 + 43) = v42;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v34 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v35 = 0;
      }
      if ( v34 || v35 )
      {
        top = v45->top;
        left = v45->left;
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dddddddd(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v38 + 56744),
          5u,
          1u,
          0x37u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v32,
          v33,
          v44,
          v42,
          left,
          top,
          v43.x,
          v43.y);
      }
    }
  }
  MoveSizeHaptic::CheckAndEmitRequiredHaptic((struct MOVESIZEDATA *)((char *)a1 + 288));
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)a1 + 400), a1, v39, v40);
}
