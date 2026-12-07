/*
 * XREFs of ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagPOINT@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateMoveSizeDataForCancelation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetMessagePos
 *     bSetDevDragRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     xxxReleaseCapture
 *     xxxSendTransformableMessageTimeout
 *     zzzLockWindowUpdate2
 */

void __fastcall xxxMS_TrackMove(struct tagWND *a1, __int64 a2, __int64 a3, unsigned int a4, MOVESIZEDATA *a5)
{
  int v6; // ebx
  int v8; // r12d
  char v9; // si
  char v10; // di
  __int64 UserSessionState; // rax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // al
  int v20; // edi
  int v21; // r14d
  int v22; // ebx
  int v23; // esi
  __int64 v24; // rax
  __int128 v25; // xmm1
  char v26; // al
  int v27; // edi
  int v28; // r14d
  int v29; // ebx
  int v30; // esi
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  unsigned int v35; // edx
  int v36; // edi
  int v37; // r14d
  __int64 v38; // rdx
  __int64 KeyState; // rcx
  __int64 v40; // rdx
  bool v41; // zf
  UINT v42; // eax
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  unsigned int v45; // eax
  UINT v46; // eax
  UINT v47; // eax
  int v48; // eax
  int v49; // r9d
  unsigned __int64 v50; // rbx
  unsigned int MessagePos; // eax
  __int64 v52; // r8
  __int64 v53; // rdx
  char v54; // si
  char v55; // r13
  __int64 v56; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 x; // rcx
  unsigned int y; // edx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // r8d
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // eax
  __int64 DesktopWindow; // rax
  __int64 v71; // rdx
  int v72; // ebx
  int v73; // edi
  __int64 v74; // rax
  char v75; // cl
  struct CHECKPOINT *v76; // rax
  __int128 v77; // xmm0
  __int64 v78; // rdx
  int v79; // edx
  int v80; // ecx
  int v81; // eax
  __int64 v82; // [rsp+40h] [rbp-51h]
  __int64 v83; // [rsp+48h] [rbp-49h]
  __int64 v84; // [rsp+50h] [rbp-41h]
  __int64 v85; // [rsp+58h] [rbp-39h]
  __int64 v86; // [rsp+60h] [rbp-31h]
  __int64 v87; // [rsp+68h] [rbp-29h]
  char v88; // [rsp+70h] [rbp-21h]
  char v89; // [rsp+70h] [rbp-21h]
  char v90; // [rsp+71h] [rbp-20h]
  char v91; // [rsp+71h] [rbp-20h]
  struct tagPOINT v92; // [rsp+78h] [rbp-19h] BYREF
  struct tagPOINT v93; // [rsp+80h] [rbp-11h] BYREF
  struct tagTHREADINFO *x_low; // [rsp+88h] [rbp-9h] BYREF
  struct tagRECT v95; // [rsp+90h] [rbp-1h] BYREF

  *(_QWORD *)&v95.left = a3;
  v6 = a2;
  v93.x = (__int16)a4;
  v93.y = SHIWORD(a4);
  x_low = PtiCurrent((__int64)a1, a2);
  v8 = 1;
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
    WPP_RECORDER_AND_TRACE_SF_Ddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x45u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v6,
      v93.x,
      v93.y);
  }
  v12 = v6 - 256;
  if ( v12 )
  {
    v13 = v12 - 4;
    if ( v13 )
    {
      v14 = v13 - 252;
      if ( v14 )
      {
        if ( v14 != 2 )
        {
          return;
        }
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(v17 + 56744),
            4u,
            1u,
            0x46u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
        }
        xxxTM_MoveDragRect(a5, a4);
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v19 = 0;
        }
        v88 = v19;
        LOBYTE(v18) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = *((_DWORD *)a5 + 9);
          v21 = *((_DWORD *)a5 + 7);
          v22 = *((_DWORD *)a5 + 8);
          v23 = *((_DWORD *)a5 + 6);
          v24 = W32GetUserSessionState(v18);
          LODWORD(v84) = v22;
          LODWORD(v83) = v21;
          LODWORD(v82) = v23;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v88,
            v90,
            *(void **)(v24 + 56744),
            4u,
            1u,
            0x47u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
            v82,
            v83,
            v84,
            v20,
            v22 - v23,
            v20 - v21);
        }
        if ( (*((_DWORD *)a5 + 50) & 0x80000) != 0 )
        {
          v25 = *(_OWORD *)((char *)a5 + 56);
          *(_OWORD *)((char *)a5 + 40) = *(_OWORD *)((char *)a5 + 72);
          *(_OWORD *)((char *)a5 + 24) = v25;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v26 = 0;
          }
          v89 = v26;
          LOBYTE(v18) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *((_DWORD *)a5 + 9);
            v28 = *((_DWORD *)a5 + 7);
            v29 = *((_DWORD *)a5 + 8);
            v30 = *((_DWORD *)a5 + 6);
            v31 = W32GetUserSessionState(v18);
            LODWORD(v87) = v27 - v28;
            LODWORD(v86) = v29 - v30;
            LODWORD(v85) = v27;
            LODWORD(v84) = v29;
            LODWORD(v83) = v28;
            LODWORD(v82) = v30;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v89,
              v91,
              *(void **)(v31 + 56744),
              4u,
              1u,
              0x48u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v82,
              v83,
              v84,
              v85,
              v86,
              v87);
          }
        }
        else if ( *((_DWORD *)a5 + 88) == 2 )
        {
          UpdateMoveSizeDataForCancelation(a5);
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(v34 + 56744),
              4u,
              1u,
              0x49u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
          }
        }
        *((_DWORD *)a5 + 50) &= ~2u;
        goto LABEL_110;
      }
      v35 = a4;
LABEL_48:
      xxxTM_MoveDragRect(a5, v35);
      return;
    }
  }
  v36 = 0;
  v37 = 0;
  KeyState = (unsigned __int16)_GetKeyState(17);
  if ( *(_QWORD *)&v95.left != 13LL )
  {
    if ( *(_QWORD *)&v95.left == 27LL )
    {
      v62 = W32GetUserSessionState(KeyState);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v62 + 44480) + 48LL), 0LL, 0LL, 0);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)x_low + 134, 0, 0) & 0x10) != 0 )
      {
        xxxDrawDragRectEx(a5, 0LL, 2u, (struct tagRECT *)((char *)a5 + 24));
        _InterlockedAnd((volatile signed __int32 *)x_low + 134, 0xFFFFFFEF);
      }
      UpdateMoveSizeDataForCancelation(a5);
      goto LABEL_116;
    }
    v40 = 0x140000000uLL;
    if ( *(_QWORD *)&v95.left != 37LL )
    {
      if ( *(_QWORD *)&v95.left == 38LL )
      {
LABEL_55:
        if ( *((_DWORD *)a5 + 46) )
        {
          if ( (unsigned int)KeyState >= 0x8000 || (v42 = GetDpiForSystem(), (int)GetDpiDependentMetric(13, v42) < 4) )
          {
            v36 = 1;
          }
          else
          {
            DpiForSystem = GetDpiForSystem();
            DpiDependentMetric = GetDpiDependentMetric(13, DpiForSystem);
            v40 = (unsigned int)(DpiDependentMetric >> 31);
            v36 = DpiDependentMetric / 2;
          }
          if ( *(_QWORD *)&v95.left == 38LL )
          {
            v36 = -v36;
          }
          goto LABEL_75;
        }
        v41 = *((_DWORD *)a5 + 45) == 0;
        *((_DWORD *)a5 + 46) = *(_DWORD *)&aPreview[4 * *(_QWORD *)&v95.left + 4];
LABEL_65:
        if ( !v41 )
        {
          v45 = *((_DWORD *)a5 + 50) & 0xFFFFFEFF;
          *((_DWORD *)a5 + 62) = 4;
          *((_DWORD *)a5 + 50) = v45 & 0xEFFFFFFF;
          MOVESIZEDATA::SHData_ResetRuntimeState(a5);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            MakeArrangedStateObservable(a5);
          }
        }
        *((_QWORD *)a5 + 21) = 0LL;
LABEL_75:
        if ( *((_DWORD *)a5 + 44) == 9 )
        {
          v49 = 9;
          v50 = *((unsigned __int16 *)a5 + 12) | ((unsigned __int64)*((unsigned __int16 *)a5 + 14) << 16);
        }
        else
        {
          MessagePos = GetMessagePos(KeyState, v40);
          v49 = *((_DWORD *)a5 + 44);
          v50 = MessagePos;
        }
        v52 = *((int *)a5 + 45);
        v92 = (struct tagPOINT)v50;
        if ( (_DWORD)v52 )
        {
          LOWORD(v92.x) = *((_WORD *)a5 + 2 * dword_14037D638[v52] + 20) + v37;
          LODWORD(v50) = v92.x;
          x_low = (struct tagTHREADINFO *)LOWORD(v92.x);
        }
        else
        {
          x_low = (struct tagTHREADINFO *)v50;
        }
        v53 = *((int *)a5 + 46);
        if ( (_DWORD)v53 )
        {
          HIWORD(v92.x) = *((_WORD *)a5 + 2 * dword_14037D668[v53] + 20) + v36;
          LODWORD(v50) = v92.x;
        }
        if ( v49 != 9 )
        {
          *((_DWORD *)a5 + 44) = v52 + v53;
          xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v93.x = (__int16)x_low - *((_DWORD *)a5 + 42);
        v93.y = SWORD1(v50) - *((_DWORD *)a5 + 43);
        if ( MOVESIZEDATA::PtInClipRegion(a5, &v93) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v54 = 0;
          }
          v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v56 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v83) = v93.y;
            LODWORD(v82) = v93.x;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v54,
              v55,
              *(void **)(v56 + 56744),
              4u,
              1u,
              0x4Au,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v82,
              v83);
          }
          x_low = (struct tagTHREADINFO *)*((_QWORD *)a5 + 27);
          v92 = v93;
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
          LogicalToPhysicalDPIPoint((__int64)&v92, (__int64)&v93, CurrentThreadDpiAwarenessContext, (__int64)&x_low);
          v59 = W32GetUserSessionState(v58);
          if ( ((*(_QWORD *)&v95.left - 38LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            x = (unsigned int)v92.x;
            if ( ((*(_QWORD *)&v95.left - 37LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
            {
              y = v92.y;
            }
            else
            {
              y = *(_DWORD *)(v59 + 20372);
              v92.y = y;
              if ( v92.x == *(_DWORD *)(v59 + 20368) )
              {
                if ( v37 <= 0 )
                {
                  v8 = -1;
                }
                x = (unsigned int)(v8 + v92.x);
                v92.x += v8;
              }
            }
          }
          else
          {
            x = *(unsigned int *)(v59 + 20368);
            y = v92.y;
            v92.x = *(_DWORD *)(v59 + 20368);
            if ( v92.y == *(_DWORD *)(v59 + 20372) )
            {
              if ( v36 <= 0 )
              {
                v8 = -1;
              }
              y = v8 + v92.y;
              v92.y += v8;
            }
          }
          zzzInternalSetCursorPos(x, y, 2, 0);
        }
        v35 = v50;
        goto LABEL_48;
      }
      if ( *(_QWORD *)&v95.left != 39LL )
      {
        if ( *(_QWORD *)&v95.left != 40LL )
        {
          return;
        }
        goto LABEL_55;
      }
    }
    if ( *((_DWORD *)a5 + 45) )
    {
      if ( (unsigned int)KeyState >= 0x8000 || (v46 = GetDpiForSystem(), (int)GetDpiDependentMetric(12, v46) < 4) )
      {
        v37 = 1;
      }
      else
      {
        v47 = GetDpiForSystem();
        v48 = GetDpiDependentMetric(12, v47);
        v40 = (unsigned int)(v48 >> 31);
        v37 = v48 / 2;
      }
      if ( *(_QWORD *)&v95.left == 37LL )
      {
        v37 = -v37;
      }
      goto LABEL_75;
    }
    v41 = *((_DWORD *)a5 + 46) == 0;
    *((_DWORD *)a5 + 45) = *(_DWORD *)&aPreview[4 * *(_QWORD *)&v95.left + 4];
    goto LABEL_65;
  }
  GetMessagePos(KeyState, v38);
LABEL_110:
  v64 = W32GetUserSessionState(v18);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v64 + 44480) + 48LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)x_low + 134, 0, 0) & 0x10) != 0 )
  {
    v65 = *((_DWORD *)a5 + 50);
    if ( (v65 & 0x200) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 || (v65 & 0x20) == 0 )
    {
      xxxDrawDragRect(a5, 0LL, ((v65 & 0xFFF80000) << 12) | 1);
    }
    _InterlockedAnd((volatile signed __int32 *)x_low + 134, 0xFFFFFFEF);
  }
LABEL_116:
  v66 = W32GetUserSessionState(v63);
  CCursorClip::ClearClip(*(_QWORD *)(v66 + 37424));
  zzzLockWindowUpdate2(0LL, 1LL);
  xxxReleaseCapture(v68, v67);
  v69 = *((_DWORD *)a5 + 50) | 8;
  *((_DWORD *)a5 + 50) = v69;
  if ( (v69 & 2) != 0 )
  {
    zzzInternalSetCursorPos(*(_QWORD *)((char *)a5 + 188), HIDWORD(*(_QWORD *)((char *)a5 + 188)), 1, 0);
  }
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v71 == DesktopWindow )
  {
    v72 = 0;
    v73 = 0;
  }
  else
  {
    v74 = *(_QWORD *)(v71 + 40);
    v73 = *(_DWORD *)(v74 + 104);
    v72 = *(_DWORD *)(v74 + 108);
  }
  if ( *((_QWORD *)a5 + 3) != *((_QWORD *)a5 + 17) || *((_QWORD *)a5 + 4) != *((_QWORD *)a5 + 18) )
  {
    if ( (unsigned int)xxxCallHook(0, *(_QWORD *)a1, (__int64)a5 + 24, 5) )
    {
      v77 = *(_OWORD *)((char *)a5 + 136);
      *((_QWORD *)a5 + 27) = *((_QWORD *)a5 + 28);
      *(_OWORD *)((char *)a5 + 24) = v77;
    }
    else
    {
      v75 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        if ( (v75 & 0x20) != 0 )
        {
          v95.left = *((_DWORD *)a5 + 34) - v73;
          v95.right = *((_DWORD *)a5 + 36) - v73;
          v95.top = *((_DWORD *)a5 + 35) - v72;
          v95.bottom = *((_DWORD *)a5 + 37) - v72;
          v76 = CHECKPOINT::Restore(a1, &v95);
          if ( v76 )
          {
            *((_DWORD *)v76 + 4) |= 1u;
          }
        }
      }
      else if ( (v75 & 0x20) != 0 )
      {
        v95.left = *((_DWORD *)a5 + 34) - v73;
        v95.right = *((_DWORD *)a5 + 36) - v73;
        v95.top = *((_DWORD *)a5 + 35) - v72;
        v95.bottom = *((_DWORD *)a5 + 37) - v72;
        CHECKPOINT::Restore(a1, &v95);
        SetMinimize(a1, 0);
      }
      else if ( (v75 & 1) != 0 )
      {
        SetOrClrWF(0, a1, 0xF01u, 1);
      }
    }
  }
  v78 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
  if ( (*(_BYTE *)(v78 + 26) & 0x40) != 0 )
  {
    v79 = *(_DWORD *)(v78 + 112);
    *((_DWORD *)a5 + 8) -= v79;
    v80 = *((_DWORD *)a5 + 6);
    v81 = -*((_DWORD *)a5 + 8);
    *((_DWORD *)a5 + 9) -= v72;
    *((_DWORD *)a5 + 7) -= v72;
    *((_DWORD *)a5 + 6) = v81;
    *((_DWORD *)a5 + 8) = v79 - v80;
  }
  else
  {
    *((_DWORD *)a5 + 6) -= v73;
    *((_DWORD *)a5 + 8) -= v73;
    *((_DWORD *)a5 + 9) -= v72;
    *((_DWORD *)a5 + 7) -= v72;
  }
  if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
  {
    AdjustFinalDragRectToKeepCaptionOnScreen(*((struct tagRECT **)a5 + 2), (struct tagRECT *)((char *)a5 + 24));
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    xxxCommitMoveSize(a5);
  }
  else
  {
    xxxCommitMoveSizeOld(a1, a5);
  }
}
