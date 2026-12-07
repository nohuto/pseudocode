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

void __fastcall xxxMS_TrackMove(struct tagWND *a1, int a2, __int64 a3, unsigned int a4, MOVESIZEDATA *a5)
{
  __int64 v8; // rdx
  int v9; // r12d
  char v10; // si
  char v11; // di
  __int64 UserSessionState; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // al
  int v22; // edi
  int v23; // r14d
  int v24; // ebx
  int v25; // esi
  __int64 v26; // rax
  __int128 v27; // xmm1
  char v28; // al
  int v29; // edi
  int v30; // r14d
  int v31; // ebx
  int v32; // esi
  __int64 v33; // rax
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  unsigned int v37; // edx
  int v38; // edi
  int v39; // r14d
  __int64 v40; // rdx
  __int64 KeyState; // rcx
  bool v42; // zf
  UINT v43; // eax
  UINT DpiForSystem; // eax
  unsigned int v45; // eax
  UINT v46; // eax
  UINT v47; // eax
  int v48; // r9d
  unsigned __int64 v49; // rbx
  unsigned int MessagePos; // eax
  __int64 v51; // r8
  __int64 v52; // rdx
  bool v53; // al
  __int64 v54; // rdx
  WPP_TRACE_CONTROL_BLOCK *v55; // rcx
  char v56; // si
  char v57; // r13
  __int64 v58; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 x; // rcx
  __int64 y; // rdx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // r8d
  __int64 v70; // rax
  int v71; // eax
  __int64 DesktopWindow; // rax
  __int64 v73; // rdx
  int v74; // ebx
  int v75; // edi
  __int64 v76; // rax
  char v77; // cl
  struct CHECKPOINT *v78; // rax
  __int128 v79; // xmm0
  __int64 v80; // rdx
  int v81; // edx
  int v82; // ecx
  int v83; // eax
  __int64 v84; // [rsp+40h] [rbp-51h]
  __int64 v85; // [rsp+48h] [rbp-49h]
  __int64 v86; // [rsp+50h] [rbp-41h]
  __int64 v87; // [rsp+58h] [rbp-39h]
  __int64 v88; // [rsp+60h] [rbp-31h]
  __int64 v89; // [rsp+68h] [rbp-29h]
  char v90; // [rsp+70h] [rbp-21h]
  char v91; // [rsp+70h] [rbp-21h]
  char v92; // [rsp+71h] [rbp-20h]
  char v93; // [rsp+71h] [rbp-20h]
  struct tagPOINT v94; // [rsp+78h] [rbp-19h] BYREF
  struct tagPOINT v95; // [rsp+80h] [rbp-11h] BYREF
  struct tagTHREADINFO *x_low; // [rsp+88h] [rbp-9h] BYREF
  struct tagRECT v97; // [rsp+90h] [rbp-1h] BYREF

  *(_QWORD *)&v97.left = a3;
  v95.x = (__int16)a4;
  v95.y = SHIWORD(a4);
  x_low = PtiCurrent();
  v8 = 0LL;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_Ddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x45u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      a2,
      v95.x,
      v95.y);
  }
  v13 = a2 - 256;
  if ( v13 )
  {
    v14 = v13 - 4;
    if ( v14 )
    {
      v15 = v14 - 252;
      if ( v15 )
      {
        if ( v15 != 2 )
        {
          return;
        }
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 56744),
            4u,
            1u,
            0x46u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
        xxxTM_MoveDragRect(a5, a4);
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v90 = v21;
        LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *((_DWORD *)a5 + 9);
          v23 = *((_DWORD *)a5 + 7);
          v24 = *((_DWORD *)a5 + 8);
          v25 = *((_DWORD *)a5 + 6);
          v26 = W32GetUserSessionState(v20, v19);
          LODWORD(v86) = v24;
          LODWORD(v85) = v23;
          LODWORD(v84) = v25;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v90,
            v92,
            *(void **)(v26 + 56744),
            4u,
            1u,
            0x47u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v84,
            v85,
            v86,
            v22,
            v24 - v25,
            v22 - v23);
        }
        if ( (*((_DWORD *)a5 + 50) & 0x80000) != 0 )
        {
          v27 = *(_OWORD *)((char *)a5 + 56);
          *(_OWORD *)((char *)a5 + 40) = *(_OWORD *)((char *)a5 + 72);
          *(_OWORD *)((char *)a5 + 24) = v27;
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v28 = 0;
          }
          v91 = v28;
          LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *((_DWORD *)a5 + 9);
            v30 = *((_DWORD *)a5 + 7);
            v31 = *((_DWORD *)a5 + 8);
            v32 = *((_DWORD *)a5 + 6);
            v33 = W32GetUserSessionState(v20, v19);
            LODWORD(v89) = v29 - v30;
            LODWORD(v88) = v31 - v32;
            LODWORD(v87) = v29;
            LODWORD(v86) = v31;
            LODWORD(v85) = v30;
            LODWORD(v84) = v32;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v91,
              v93,
              *(void **)(v33 + 56744),
              4u,
              1u,
              0x48u,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
              v84,
              v85,
              v86,
              v87,
              v88,
              v89);
          }
        }
        else if ( *((_DWORD *)a5 + 88) == 2 )
        {
          UpdateMoveSizeDataForCancelation(a5);
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v34 = 0;
          }
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 56744),
              4u,
              1u,
              0x49u,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
          }
        }
        *((_DWORD *)a5 + 50) &= ~2u;
        goto LABEL_110;
      }
      v37 = a4;
LABEL_48:
      xxxTM_MoveDragRect(a5, v37);
      return;
    }
  }
  v38 = 0;
  v39 = 0;
  KeyState = (unsigned __int16)_GetKeyState(17);
  if ( *(_QWORD *)&v97.left != 13LL )
  {
    if ( *(_QWORD *)&v97.left == 27LL )
    {
      v65 = W32GetUserSessionState(KeyState, v40);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v65 + 44480) + 48LL), 0LL, 0LL, 0);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)x_low + 134, 0, 0) & 0x10) != 0 )
      {
        xxxDrawDragRectEx(a5, 0LL, 2u, (struct tagRECT *)((char *)a5 + 24));
        _InterlockedAnd((volatile signed __int32 *)x_low + 134, 0xFFFFFFEF);
      }
      UpdateMoveSizeDataForCancelation(a5);
      goto LABEL_116;
    }
    if ( *(_QWORD *)&v97.left != 37LL )
    {
      if ( *(_QWORD *)&v97.left == 38LL )
      {
LABEL_55:
        if ( *((_DWORD *)a5 + 46) )
        {
          if ( (unsigned int)KeyState >= 0x8000 || (v43 = GetDpiForSystem(), (int)GetDpiDependentMetric(13, v43) < 4) )
          {
            v38 = 1;
          }
          else
          {
            DpiForSystem = GetDpiForSystem();
            v38 = (int)GetDpiDependentMetric(13, DpiForSystem) / 2;
          }
          if ( *(_QWORD *)&v97.left == 38LL )
          {
            v38 = -v38;
          }
          goto LABEL_75;
        }
        v42 = *((_DWORD *)a5 + 45) == 0;
        *((_DWORD *)a5 + 46) = *(_DWORD *)&aPreview[4 * *(_QWORD *)&v97.left + 4];
LABEL_65:
        if ( !v42 )
        {
          v45 = *((_DWORD *)a5 + 50) & 0xFFFFFEFF;
          *((_DWORD *)a5 + 62) = 4;
          *((_DWORD *)a5 + 50) = v45 & 0xEFFFFFFF;
          MOVESIZEDATA::SHData_ResetRuntimeState(a5, 0x140000000LL);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            MakeArrangedStateObservable(a5);
          }
        }
        *((_QWORD *)a5 + 21) = 0LL;
LABEL_75:
        if ( *((_DWORD *)a5 + 44) == 9 )
        {
          v48 = 9;
          v49 = *((unsigned __int16 *)a5 + 12) | ((unsigned __int64)*((unsigned __int16 *)a5 + 14) << 16);
        }
        else
        {
          MessagePos = GetMessagePos();
          v48 = *((_DWORD *)a5 + 44);
          v49 = MessagePos;
        }
        v51 = *((int *)a5 + 45);
        v94 = (struct tagPOINT)v49;
        if ( (_DWORD)v51 )
        {
          LOWORD(v94.x) = *((_WORD *)a5 + 2 * dword_14037E5D8[v51] + 20) + v39;
          LODWORD(v49) = v94.x;
          x_low = (struct tagTHREADINFO *)LOWORD(v94.x);
        }
        else
        {
          x_low = (struct tagTHREADINFO *)v49;
        }
        v52 = *((int *)a5 + 46);
        if ( (_DWORD)v52 )
        {
          HIWORD(v94.x) = *((_WORD *)a5 + 2 * dword_14037E678[v52] + 20) + v38;
          LODWORD(v49) = v94.x;
        }
        if ( v48 != 9 )
        {
          *((_DWORD *)a5 + 44) = v51 + v52;
          xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v95.x = (__int16)x_low - *((_DWORD *)a5 + 42);
        v95.y = SWORD1(v49) - *((_DWORD *)a5 + 43);
        v53 = MOVESIZEDATA::PtInClipRegion(a5, &v95);
        v54 = 0LL;
        if ( v53 )
        {
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v56 = 0;
          }
          v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v58 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v85) = v95.y;
            LODWORD(v84) = v95.x;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v56,
              v57,
              *(void **)(v58 + 56744),
              4u,
              1u,
              0x4Au,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
              v84,
              v85);
          }
          x_low = (struct tagTHREADINFO *)*((_QWORD *)a5 + 27);
          v94 = v95;
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v55, v54);
          LogicalToPhysicalDPIPoint((__int64)&v94, (__int64)&v95, CurrentThreadDpiAwarenessContext, (__int64)&x_low);
          v62 = W32GetUserSessionState(v61, v60);
          if ( ((*(_QWORD *)&v97.left - 38LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            x = (unsigned int)v94.x;
            if ( ((*(_QWORD *)&v97.left - 37LL) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
            {
              y = (unsigned int)v94.y;
            }
            else
            {
              y = *(unsigned int *)(v62 + 20372);
              v94.y = *(_DWORD *)(v62 + 20372);
              if ( v94.x == *(_DWORD *)(v62 + 20368) )
              {
                if ( v39 <= 0 )
                {
                  v9 = -1;
                }
                x = (unsigned int)(v9 + v94.x);
                v94.x += v9;
              }
            }
          }
          else
          {
            x = *(unsigned int *)(v62 + 20368);
            y = (unsigned int)v94.y;
            v94.x = *(_DWORD *)(v62 + 20368);
            if ( v94.y == *(_DWORD *)(v62 + 20372) )
            {
              if ( v38 <= 0 )
              {
                v9 = -1;
              }
              y = (unsigned int)(v9 + v94.y);
              v94.y += v9;
            }
          }
          zzzInternalSetCursorPos(x, y, 2, 0);
        }
        v37 = v49;
        goto LABEL_48;
      }
      if ( *(_QWORD *)&v97.left != 39LL )
      {
        if ( *(_QWORD *)&v97.left != 40LL )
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
        v39 = 1;
      }
      else
      {
        v47 = GetDpiForSystem();
        v39 = (int)GetDpiDependentMetric(12, v47) / 2;
      }
      if ( *(_QWORD *)&v97.left == 37LL )
      {
        v39 = -v39;
      }
      goto LABEL_75;
    }
    v42 = *((_DWORD *)a5 + 46) == 0;
    *((_DWORD *)a5 + 45) = *(_DWORD *)&aPreview[4 * *(_QWORD *)&v97.left + 4];
    goto LABEL_65;
  }
  GetMessagePos();
LABEL_110:
  v68 = W32GetUserSessionState(v20, v19);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v68 + 44480) + 48LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)x_low + 134, 0, 0) & 0x10) != 0 )
  {
    v69 = *((_DWORD *)a5 + 50);
    if ( (v69 & 0x200) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 || (v69 & 0x20) == 0 )
    {
      xxxDrawDragRect(a5, 0LL, ((v69 & 0xFFF80000) << 12) | 1);
    }
    _InterlockedAnd((volatile signed __int32 *)x_low + 134, 0xFFFFFFEF);
  }
LABEL_116:
  v70 = W32GetUserSessionState(v67, v66);
  CCursorClip::ClearClip(*(_QWORD *)(v70 + 37424));
  zzzLockWindowUpdate2(0LL, 1);
  xxxReleaseCapture();
  v71 = *((_DWORD *)a5 + 50) | 8;
  *((_DWORD *)a5 + 50) = v71;
  if ( (v71 & 2) != 0 )
  {
    zzzInternalSetCursorPos(*(_QWORD *)((char *)a5 + 188), HIDWORD(*(_QWORD *)((char *)a5 + 188)), 1, 0);
  }
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v73 == DesktopWindow )
  {
    v74 = 0;
    v75 = 0;
  }
  else
  {
    v76 = *(_QWORD *)(v73 + 40);
    v75 = *(_DWORD *)(v76 + 104);
    v74 = *(_DWORD *)(v76 + 108);
  }
  if ( *((_QWORD *)a5 + 3) != *((_QWORD *)a5 + 17) || *((_QWORD *)a5 + 4) != *((_QWORD *)a5 + 18) )
  {
    if ( (unsigned int)xxxCallHook(0LL, *(_QWORD *)a1, (__int64)a5 + 24, 5) )
    {
      v79 = *(_OWORD *)((char *)a5 + 136);
      *((_QWORD *)a5 + 27) = *((_QWORD *)a5 + 28);
      *(_OWORD *)((char *)a5 + 24) = v79;
    }
    else
    {
      v77 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        if ( (v77 & 0x20) != 0 )
        {
          v97.left = *((_DWORD *)a5 + 34) - v75;
          v97.right = *((_DWORD *)a5 + 36) - v75;
          v97.top = *((_DWORD *)a5 + 35) - v74;
          v97.bottom = *((_DWORD *)a5 + 37) - v74;
          v78 = CHECKPOINT::Restore(a1, &v97);
          if ( v78 )
          {
            *((_DWORD *)v78 + 4) |= 1u;
          }
        }
      }
      else if ( (v77 & 0x20) != 0 )
      {
        v97.left = *((_DWORD *)a5 + 34) - v75;
        v97.right = *((_DWORD *)a5 + 36) - v75;
        v97.top = *((_DWORD *)a5 + 35) - v74;
        v97.bottom = *((_DWORD *)a5 + 37) - v74;
        CHECKPOINT::Restore(a1, &v97);
        SetMinimize(a1, 0);
      }
      else if ( (v77 & 1) != 0 )
      {
        SetOrClrWF(0, a1, 0xF01u, 1);
      }
    }
  }
  v80 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
  if ( (*(_BYTE *)(v80 + 26) & 0x40) != 0 )
  {
    v81 = *(_DWORD *)(v80 + 112);
    *((_DWORD *)a5 + 8) -= v81;
    v82 = *((_DWORD *)a5 + 6);
    v83 = -*((_DWORD *)a5 + 8);
    *((_DWORD *)a5 + 9) -= v74;
    *((_DWORD *)a5 + 7) -= v74;
    *((_DWORD *)a5 + 6) = v83;
    *((_DWORD *)a5 + 8) = v81 - v82;
  }
  else
  {
    *((_DWORD *)a5 + 6) -= v75;
    *((_DWORD *)a5 + 8) -= v75;
    *((_DWORD *)a5 + 9) -= v74;
    *((_DWORD *)a5 + 7) -= v74;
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
