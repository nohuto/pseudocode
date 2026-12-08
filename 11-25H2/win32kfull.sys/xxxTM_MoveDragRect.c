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
  struct tagRECT *v10; // r14
  struct tagRECT *v11; // r15
  int v12; // eax
  __int64 v13; // rdx
  char v14; // al
  struct tagRECT *v15; // r13
  unsigned int v16; // r12d
  char v17; // di
  char v18; // bl
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // di
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  HDC v26; // r8
  const struct tagTHREADINFO **v27; // rcx
  char v28; // di
  char v29; // bl
  __int64 v30; // rax
  HDC v31; // r8
  const struct tagTHREADINFO **v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // r12d
  int v37; // r13d
  char v38; // r15
  char v39; // r14
  LONG top; // ebx
  LONG left; // edi
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v46; // [rsp+84h] [rbp-15h] BYREF
  struct tagPOINT v47; // [rsp+88h] [rbp-11h]
  __int64 v48; // [rsp+90h] [rbp-9h]
  struct tagRECT *v49; // [rsp+98h] [rbp-1h]
  struct tagRECT v50; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)a1 + 27);
  v4 = (Gre::Base **)*((_QWORD *)a1 + 2);
  v45 = 0;
  v5 = 0;
  v48 = v2;
  v47.x = (__int16)a2;
  v50 = 0LL;
  v7 = *v4;
  v47.y = SHIWORD(a2);
  v46 = 0;
  if ( GreIsWindowResizeInProgress(v7) )
  {
    *((_DWORD *)a1 + 50) |= 0x2000000u;
    return;
  }
  v9 = *((_DWORD *)a1 + 44) == 9;
  v10 = (struct tagRECT *)((char *)a1 + 40);
  v11 = (struct tagRECT *)((char *)a1 + 24);
  v49 = (struct tagRECT *)((char *)a1 + 40);
  *(_OWORD *)((char *)a1 + 40) = *(_OWORD *)((char *)a1 + 24);
  *(_OWORD *)((char *)a1 + 72) = *(_OWORD *)((char *)a1 + 56);
  if ( v9 )
  {
    v14 = xxxSizeOrMoveRect(a1, v47, (struct tagRECT *)((char *)a1 + 40), &v45);
    v13 = 0LL;
    if ( !v14 )
    {
      return;
    }
  }
  else
  {
    v12 = SizeRect(a1, a2, v8, &v46);
    v13 = 0LL;
    if ( !v12 )
    {
      return;
    }
    v5 = v46;
    v45 = 532;
  }
  v15 = (struct tagRECT *)((char *)a1 + 40);
  v16 = 0;
  if ( (*((_DWORD *)a1 + 50) & 0x20) != 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 56744),
          5u,
          1u,
          0x34u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      xxxDrawDragRect(a1, 0LL, 0x80000000);
    }
    else if ( (v5 & 1) != 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v21 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v22 = 0;
      }
      if ( v21 || v22 )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 56744),
          5u,
          1u,
          0x35u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      v24 = W32GetUserSessionState(v20, v13);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v24 + 44480) + 48LL), 0LL, 0LL, 0);
    }
  }
  v25 = *((_DWORD *)a1 + 50);
  if ( (v25 & 0x80000) != 0 )
  {
    if ( (v25 & 0x20) != 0 )
    {
      v26 = (HDC)*((int *)a1 + 44);
      v27 = (const struct tagTHREADINFO **)*((_QWORD *)a1 + 2);
      v50 = *(struct tagRECT *)((char *)a1 + 72);
      xxxSendTransformableMessage(v27, v45, v26, (ULONG_PTR *)&v50, 0);
      xxxDrawDragRectEx(a1, (struct tagRECT *)((char *)a1 + 72), 0x80000000, (struct tagRECT *)((char *)a1 + 56));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v28 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v29 = 0;
      }
      if ( v28 || v29 )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 56744),
          5u,
          1u,
          0x36u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      v15 = (struct tagRECT *)((char *)a1 + 72);
      v16 = 0x80000000;
      v11 = (struct tagRECT *)((char *)a1 + 56);
    }
  }
  v31 = (HDC)*((int *)a1 + 44);
  v32 = (const struct tagTHREADINFO **)*((_QWORD *)a1 + 2);
  v50 = *v15;
  xxxSendTransformableMessage(v32, v45, v31, (ULONG_PTR *)&v50, 0);
  xxxDrawDragRectEx(a1, &v50, v16 | 3, v11);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)a1 + 44) == 9 )
  {
    v34 = *((_QWORD *)a1 + 2);
    if ( (*(_DWORD *)(v34 + 384) & 0x10) == 0
      && ((*(_DWORD *)(*(_QWORD *)(v34 + 40) + 288LL) & 0xF) == 2 || *((_QWORD *)a1 + 27) == v48) )
    {
      v35 = *((_DWORD *)a1 + 50);
      if ( (v35 & 0x80000) == 0 || (v35 & 0x20) != 0 )
      {
        v10 = &v50;
        v49 = &v50;
      }
      v36 = v10->left - v47.x;
      v37 = v10->top - v47.y;
      LODWORD(v48) = v36 + *((_DWORD *)a1 + 42);
      *((_DWORD *)a1 + 42) = v48;
      v46 = v37 + *((_DWORD *)a1 + 43);
      *((_DWORD *)a1 + 43) = v46;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v38 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v39 = 0;
      }
      if ( v38 || v39 )
      {
        top = v49->top;
        left = v49->left;
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        WPP_RECORDER_AND_TRACE_SF_dddddddd(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v42 + 56744),
          5u,
          1u,
          0x37u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v36,
          v37,
          v48,
          v46,
          left,
          top,
          v47.x,
          v47.y);
      }
    }
  }
  MoveSizeHaptic::CheckAndEmitRequiredHaptic((struct MOVESIZEDATA *)((char *)a1 + 288));
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)a1 + 400), a1, v43, v44);
}
