/*
 * XREFs of ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callers:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     ?EndLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?StartLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     __security_check_cookie
 *     bSetDevDragRect
 *     bSetDevDragWidth
 *     DwmAsyncNotifyIsInMoveSizeChange
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetDpiServerInfoForCurrentProcess
 *     IsAdaptiveQueueDetachExempted
 *     IsToplevelWindowDesktopComposed
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

void __fastcall xxxMoveSize(struct tagWND *a1, __int64 a2, int a3)
{
  int v4; // esi
  struct tagWND *v5; // r12
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rbx
  struct tagWND *v11; // rbx
  __int64 v12; // rdx
  struct MOVESIZEDATA *MoveSizeData; // rax
  struct MOVESIZEDATA *v14; // r15
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  char v17; // bl
  __int64 UserSessionState; // rax
  int v19; // ecx
  char v20; // di
  char v21; // bl
  __int64 v22; // rax
  char v23; // di
  char v24; // bl
  __int64 v25; // rax
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // ebx
  int v34; // edx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  struct tagWND *v42; // rdx
  char v43; // si
  char v44; // di
  __int64 v45; // rbx
  __int64 v46; // rax
  char v47; // si
  char v48; // di
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rcx
  int *v52; // rbx
  char v53; // si
  WPP_TRACE_CONTROL_BLOCK *v54; // rcx
  char v55; // bl
  char v56; // di
  void *v57; // r9
  const char *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  char v65; // si
  __int64 v66; // rbx
  void *v67; // rax
  int v68; // edi
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v71; // rdx
  char v72; // di
  char v73; // bl
  __int64 v74; // rax
  tagQ *v75; // rcx
  bool v76; // al
  struct tagTHREADINFO *v77; // rax
  char v78; // r14
  char v79; // bl
  int v80; // edi
  int v81; // ebx
  __int64 v82; // rax
  int v83; // eax
  char v84; // bl
  char v85; // di
  __int64 v86; // rax
  UINT message; // edx
  __int64 v88; // r8
  char v89; // di
  char v90; // bl
  __int64 v91; // rax
  int v92; // esi
  unsigned __int16 v93; // r12
  int v94; // r14d
  unsigned __int16 v95; // r13
  char v96; // di
  char v97; // bl
  __int64 v98; // rax
  int v99; // eax
  char v100; // bl
  char v101; // di
  __int64 v102; // rax
  char v103; // di
  __int64 v104; // rax
  int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // r8
  const char *v108; // r13
  char v109; // r15
  char v110; // r12
  _DWORD *v111; // rax
  int v112; // edi
  int v113; // r14d
  int v114; // ebx
  int v115; // esi
  __int64 v116; // rax
  struct tagWND *v117; // r15
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rax
  struct tagTHREADINFO *v124; // r14
  __int64 v125; // rcx
  __int64 v126; // rax
  char v127; // di
  __int64 v128; // rbx
  __int64 v129; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v131; // rdx
  struct MOVESIZEDATA *v132; // rdi
  struct MOVESIZEDATA *v133; // rsi
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  void *v137; // rax
  __int64 v138; // r8
  __int64 v139; // r9
  __int64 v140; // r9
  __int64 v141; // rcx
  int v142; // ebx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rdx
  int v153[2]; // [rsp+40h] [rbp-C0h]
  __int64 v154; // [rsp+48h] [rbp-B8h]
  __int64 v155; // [rsp+50h] [rbp-B0h]
  int v156; // [rsp+80h] [rbp-80h]
  int v157; // [rsp+84h] [rbp-7Ch]
  struct MOVESIZEDATA *v158; // [rsp+88h] [rbp-78h] BYREF
  int v159; // [rsp+90h] [rbp-70h] BYREF
  int v160; // [rsp+94h] [rbp-6Ch]
  int v161; // [rsp+98h] [rbp-68h] BYREF
  __int64 v162; // [rsp+A0h] [rbp-60h] BYREF
  struct tagWND *v163; // [rsp+A8h] [rbp-58h]
  struct tagTHREADINFO *v164; // [rsp+B0h] [rbp-50h]
  struct MOVESIZEDATA *v165; // [rsp+B8h] [rbp-48h]
  struct tagMSG v166; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v168[3]; // [rsp+100h] [rbp+0h] BYREF
  char v169; // [rsp+10Ch] [rbp+Ch] BYREF

  v157 = a2;
  memset(&v166, 0, sizeof(v166));
  v4 = a2;
  v5 = a1;
  v163 = a1;
  v6 = PtiCurrent((__int64)a1, a2);
  v8 = *((_QWORD *)v5 + 2);
  v9 = (__int64)v6;
  v164 = v6;
  v160 = 0;
  v10 = *((_QWORD *)v6 + 59);
  v161 = 0;
  if ( *(_QWORD *)(v8 + 472) == v10 && !*((_QWORD *)v6 + 90) )
  {
    v11 = *(struct tagWND **)(v10 + 136);
    if ( v11 )
    {
      v7 = 4294914047LL;
      if ( (*(_WORD *)(*((_QWORD *)v11 + 5) + 42LL) & 0x2FFF) == 0x2A2
        || (v11 = (struct tagWND *)*((_QWORD *)v11 + 13)) != 0LL
        && (*(_WORD *)(*((_QWORD *)v11 + 5) + 42LL) & 0x2FFF) == 0x2A2 )
      {
        Win32HM_LockIntoThread<0>((__int64)v6, (__int64)v11, BugCheckParameter3);
        xxxSendTransformableMessageTimeout(v11, 0x14Fu, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
      }
    }
    MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(v5, v7);
    v165 = MoveSizeData;
    v14 = MoveSizeData;
    v158 = MoveSizeData;
    if ( MoveSizeData )
    {
      *((_DWORD *)MoveSizeData + 50) &= 0xFFFFC7FF;
      *(_QWORD *)((char *)MoveSizeData + 260) = *(_QWORD *)(v9 + 816);
      AdjustProcessPriorityForDrag(MoveSizeData);
      xxxInitializeMoveSizeData(v5, v14, v4, a3);
      if ( (*((_DWORD *)v14 + 50) & 2) != 0 )
      {
        v156 = 1;
        v15 = WPP_GLOBAL_Control;
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v17 = 0;
        }
        if ( v16 || v17 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 56744),
            5u,
            1u,
            0x62u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
        }
      }
      else
      {
        v19 = *(_DWORD *)(*(_QWORD *)(v9 + 472) + 500LL);
        if ( (v19 & 0x800000) != 0 )
        {
          v156 = 4;
          v15 = WPP_GLOBAL_Control;
          v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v21 = 0;
          }
          if ( v20 || v21 )
          {
            v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              *(void **)(v22 + 56744),
              5u,
              1u,
              0x63u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
          }
        }
        else if ( (v19 & 0x1000000) != 0 )
        {
          v156 = 8;
          v15 = WPP_GLOBAL_Control;
          v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v24 = 0;
          }
          if ( v23 || v24 )
          {
            v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              *(void **)(v25 + 56744),
              5u,
              1u,
              0x64u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
          }
        }
        else
        {
          v156 = 2;
          v15 = WPP_GLOBAL_Control;
          v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v27 = 0;
          }
          if ( v26 || v27 )
          {
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 56744),
              5u,
              1u,
              0x65u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
          }
        }
      }
      if ( (*((_DWORD *)v14 + 50) & 0x20) != 0 )
      {
        v29 = W32GetUserSessionState(v15);
        *(_DWORD *)(v29 + 54352) |= 0x10000000u;
      }
      else
      {
        v31 = W32GetUserSessionState(v15);
        *(_DWORD *)(v31 + 54352) &= ~0x10000000u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 30LL) & 4) == 0 )
      {
        v32 = W32GetUserSessionState(v30);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v32 + 44480) + 48LL), 2);
      }
      v33 = *((_DWORD *)v14 + 44);
      v34 = 2;
      if ( v33 != 9 )
      {
        v34 = 0;
      }
      NotifyShell::DragSizeInfo(*((const struct tagWND **)v14 + 2), v34, v156);
      if ( v33 != 9 )
      {
        xxxQueryShellForSizeCooperation(v14, v35);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v36) + 20064) )
      {
        v38 = *(_QWORD *)(W32GetUserSessionState(v37) + 20064);
        if ( *(_QWORD *)(v38 + 136) )
        {
          v39 = *(_QWORD *)(W32GetUserSessionState(v38) + 20064);
          if ( v39 == *(_QWORD *)(v9 + 472) )
          {
            v40 = 33;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v39) + 20064) + 136LL) + 16LL) != v9 )
            {
              v40 = 49;
            }
            v41 = *(_QWORD *)(W32GetUserSessionState(49LL) + 20064);
            if ( *(_QWORD *)(*(_QWORD *)(v41 + 136) + 16LL) == v9 )
            {
              v42 = v5;
            }
            else
            {
              v42 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v41) + 20064) + 136LL);
            }
            xxxWindowEvent(0x80000004, v42, 0, 2, v40);
          }
        }
      }
      xxxWindowEvent(0xAu, v5, 0, 0, 0);
      xxxWindowEvent(0x19u, v5, 0, v157, 0);
      xxxDrawDragRect(v14, 0LL, 0);
      _InterlockedOr((volatile signed __int32 *)(v9 + 536), 0x10u);
      v166.lParam = (*((unsigned __int16 *)v158 + 128) << 16) | *((unsigned __int16 *)v158 + 126);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v43 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v44 = 0;
      }
      if ( v43 || v44 )
      {
        v45 = *(_QWORD *)v5;
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v46 + 56744),
          5u,
          1u,
          0x66u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v45);
      }
      xxxSendTransformableMessageTimeout(v5, 0x231u, 0, 0, 0LL, 1, 1);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v47 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v48 = 0;
      }
      if ( v47 || v48 )
      {
        v49 = *(_QWORD *)v5;
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v50 + 56744),
          5u,
          1u,
          0x67u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v49);
      }
      xxxCapture((struct tagTHREADINFO *)v9, v5, 6);
      if ( (*((_DWORD *)v14 + 50) & 0x300) != 0 )
      {
        v168[0] = 0;
        v52 = v168;
        v168[1] = 1;
        v168[2] = 2;
        while ( 1 )
        {
          v51 = *(_QWORD *)(W32GetUserSessionState(v51) + 50960);
          if ( *(_BYTE *)(*v52 + v51) <= 1u )
          {
            break;
          }
          if ( ++v52 == (int *)&v169 )
          {
            goto LABEL_98;
          }
        }
        v53 = 1;
      }
      else
      {
LABEL_98:
        v53 = 0;
      }
      v54 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v55 = 0;
      }
      v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        v58 = "Enabled";
        if ( !v53 )
        {
          v58 = "Disabled";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          v57,
          4u,
          1u,
          0x68u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v58);
      }
      v59 = W32GetUserSessionState(v54);
      LOBYTE(v60) = v53;
      CCursorClip::EnableSpeedBump(*(_QWORD *)(v59 + 37424), v60);
      LOBYTE(v61) = 1;
      zzzShowCursor(v61, v62);
      v65 = 0;
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)v5) )
      {
        EnableDwmSwCursorMoveSize(&v161);
        v64 = *((_DWORD *)v14 + 50) & 0xFFEFFFFF | ((v161 & 1) << 20);
        *((_DWORD *)v14 + 50) = v64;
      }
      v66 = *(_QWORD *)v5;
      v67 = (void *)ReferenceDwmApiPort(v64, v63);
      v68 = v157;
      DwmAsyncNotifyIsInMoveSizeChange(v67, v66, v156, 1, v157);
      WindowState = AdvancedWindowPos::GetWindowState(v5);
      StateString = AdvancedWindowPos::GetStateString(WindowState);
      InputTraceLogging::MoveSize::StartLoop(v5, StateString);
      if ( (*((_DWORD *)v14 + 50) & 8) == 0 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( *(struct tagWND **)(*(_QWORD *)(v9 + 472) + 128LL) != v5 )
            {
              goto LABEL_163;
            }
            if ( !(unsigned int)xxxInternalGetMessage(&v166, 1, 0) )
            {
              break;
            }
            if ( v166.message - 512 <= 0xE || v166.message == 35 || v166.message - 256 <= 9 )
            {
              *(_QWORD *)((char *)v14 + 260) = *(_QWORD *)(v9 + 816);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v78 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v65 = 1;
              }
              v79 = 0;
              if ( v78 || v65 )
              {
                v80 = *((_DWORD *)v14 + 65);
                v81 = *((_DWORD *)v158 + 66);
                v82 = W32GetUserSessionState(WPP_GLOBAL_Control);
                LODWORD(v155) = v81;
                LODWORD(v154) = v80;
                v153[0] = v166.message;
                WPP_RECORDER_AND_TRACE_SF_Ddd(
                  WPP_GLOBAL_Control->Logger,
                  v78,
                  v65,
                  *(void **)(v82 + 56744),
                  5u,
                  1u,
                  0x69u,
                  (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                  *(_QWORD *)v153,
                  v154,
                  v155);
                v79 = 0;
              }
              if ( !v160 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v9 + 472) + 500LL) & 0x1800000) != 0 )
                {
                  v83 = *((_DWORD *)v14 + 50);
                  v160 = 2;
                  *((_DWORD *)v14 + 50) = v83 ^ ((unsigned __int16)v83 ^ (unsigned __int16)(v83 + 2048)) & 0x3800;
                }
                else
                {
                  v160 = 1;
                }
              }
LABEL_164:
              EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(v158);
              if ( *(struct tagWND **)(*(_QWORD *)(v9 + 472) + 128LL) != v5 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                  && WPP_GLOBAL_Control->Level >= 4u )
                {
                  v79 = 1;
                }
                v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v104 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v79,
                    v103,
                    *(void **)(v104 + 56744),
                    4u,
                    1u,
                    0x6Cu,
                    (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
                }
                xxxMS_TrackMove(v5, 256LL, 27LL, 1u, v158);
LABEL_213:
                v65 = 0;
                goto LABEL_214;
              }
              if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || WPP_GLOBAL_Control->Level < 4u )
                {
                  v65 = 0;
                  v100 = 0;
                }
                else
                {
                  v100 = 1;
                  v65 = 0;
                }
                v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v100 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v102 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v100,
                    v101,
                    *(void **)(v102 + 56744),
                    4u,
                    1u,
                    0x6Du,
                    (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
                }
                *((_DWORD *)v14 + 50) &= ~8u;
                goto LABEL_214;
              }
              message = v166.message;
              if ( v166.message == 35 )
              {
                xxxCallHook(2, 0LL, 0LL, 5);
                message = v166.message;
              }
              if ( (*((_DWORD *)v14 + 50) & 1) != 0
                && !(unsigned int)xxxTrackInitSize(v5, message, v166.wParam, v166.lParam, v158) )
              {
                goto LABEL_213;
              }
              v88 = *((_QWORD *)v5 + 5);
              v162 = 0LL;
              PhysicalToLogicalDPIPoint(
                (__int64)&v162,
                (__int64)v14 + 260,
                *(unsigned int *)(v88 + 288),
                (__int64)v158 + 216);
              v89 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v90 = 0;
              }
              if ( v89 || v90 )
              {
                v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
                LODWORD(v154) = HIDWORD(v162);
                v153[0] = v162;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v89,
                  v90,
                  *(void **)(v91 + 56744),
                  5u,
                  1u,
                  0x6Eu,
                  (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                  *(_QWORD *)v153,
                  v154);
              }
              v92 = *((_DWORD *)v158 + 42);
              v93 = v92 + v162;
              v94 = *((_DWORD *)v158 + 43);
              v95 = v94 + WORD2(v162);
              if ( (*((_DWORD *)v14 + 50) & 1) != 0 )
              {
                v5 = v163;
              }
              else
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v96 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v96 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v97 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v97 = 0;
                }
                if ( v96 || v97 )
                {
                  v98 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  LODWORD(v154) = v94;
                  v153[0] = v92;
                  WPP_RECORDER_AND_TRACE_SF_DD(
                    WPP_GLOBAL_Control->Logger,
                    v96,
                    v97,
                    *(void **)(v98 + 56744),
                    5u,
                    1u,
                    0x6Fu,
                    (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                    *(_QWORD *)v153,
                    v154);
                }
                v99 = v93;
                v5 = v163;
                xxxMS_TrackMove(v163, v166.message, v166.wParam, v99 | (v95 << 16), v158);
              }
              v65 = 0;
              v9 = (__int64)v164;
              v68 = v157;
              if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
              {
                goto LABEL_214;
              }
            }
            else if ( !(unsigned int)xxxCallMsgFilter((__int64)&v166, (unsigned int)(v68 != 9) + 3) )
            {
              xxxTranslateMessage((__int64)&v166, 0LL);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v72 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v73 = 0;
              }
              if ( v72 || v73 )
              {
                v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
                v153[0] = v166.message;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v72,
                  v73,
                  *(void **)(v74 + 56744),
                  5u,
                  1u,
                  0x6Au,
                  (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                  *(_QWORD *)v153);
              }
              _InterlockedOr((volatile signed __int32 *)(v9 + 536), 0x8000u);
              xxxDispatchMessage(&v166, v71);
              _InterlockedAnd((volatile signed __int32 *)(v9 + 536), 0xFFFF7FFF);
              v68 = v157;
            }
          }
          if ( (*((_DWORD *)v14 + 50) & 8) != 0 )
          {
            goto LABEL_163;
          }
          if ( (*(_DWORD *)(v9 + 1376) & 0x40000) == 0 || (unsigned int)IsAdaptiveQueueDetachExempted(v9) )
          {
            if ( !(unsigned int)xxxWaitMessageEx(15615LL, 0LL, 0LL) )
            {
              goto LABEL_163;
            }
          }
          else
          {
            v75 = *(tagQ **)(v9 + 472);
            v159 = 0;
            v76 = tagQ::AreMultipleThreadsAttached(v75);
            if ( !(unsigned int)xxxWaitMessageEx(15367LL, v76 ? 200 : 5000, (enum SLEEP_STATUS *)&v159) && !v159 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v84 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v84 = 0;
              }
              v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v84 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v86 = W32GetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v84,
                  v85,
                  *(void **)(v86 + 56744),
                  3u,
                  1u,
                  0x6Bu,
                  (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
              }
LABEL_163:
              v79 = 0;
              goto LABEL_164;
            }
            if ( v159 )
            {
              if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(v9 + 472)) )
              {
                v77 = SlowAppThreadInShellFrame((struct tagTHREADINFO *)v9, 0LL, 0LL, 1);
                if ( v77 )
                {
                  TryDetachShellFrame(v9, (__int64)v77, v159 == 2, 1);
                }
              }
            }
          }
        }
      }
LABEL_214:
      v105 = AdvancedWindowPos::GetWindowState(v5);
      v108 = AdvancedWindowPos::GetStateString(v105);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v106 = WPP_GLOBAL_Control->Flags[0], (v106 & 1) == 0)
        || (v109 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v109 = 0;
      }
      v110 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v109 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v111 = (_DWORD *)*((_QWORD *)v163 + 5);
        v112 = v111[25];
        v113 = v111[23];
        v114 = v111[24];
        v115 = v111[22];
        v116 = W32GetUserSessionState(v106);
        LODWORD(v155) = v113;
        LODWORD(v154) = v115;
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v109,
          v110,
          *(void **)(v116 + 56744),
          4u,
          1u,
          0x70u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v108,
          v154,
          v155,
          v114,
          v112,
          v114 - v115,
          v112 - v113);
        v65 = 0;
      }
      v117 = v163;
      InputTraceLogging::MoveSize::EndLoop(v163, (const size_t *)v108, v107);
      v119 = W32GetUserSessionState(v118);
      CCursorClip::EnableSpeedBump(*(_QWORD *)(v119 + 37424), 0LL);
      if ( *(_QWORD *)(W32GetUserSessionState(v120) + 20064)
        && (v122 = *(_QWORD *)(W32GetUserSessionState(v121) + 20064), *(_QWORD *)(v122 + 136)) )
      {
        v123 = W32GetUserSessionState(v122);
        v124 = v164;
        v125 = *(_QWORD *)(v123 + 20064);
        if ( v125 == *((_QWORD *)v164 + 59) )
        {
          v126 = W32GetUserSessionState(v125);
          xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v126 + 20064) + 136LL), 0, 2, 33);
        }
      }
      else
      {
        v124 = v164;
      }
      xxxWindowEvent(0xBu, v117, 0, 0, 0);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v65 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v127 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v127 = 0;
      }
      if ( v65 || v127 )
      {
        v128 = *(_QWORD *)v117;
        v129 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v65,
          v127,
          *(void **)(v129 + 56744),
          5u,
          1u,
          0x71u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v128);
      }
      xxxSendTransformableMessageTimeout(v117, 0x232u, 0, 0, 0LL, 1, 1);
      IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
      v132 = v165;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v133 = v158;
        if ( (*((_DWORD *)v165 + 50) & 0x1000000) == 0 )
        {
          SendShellNotificationsOnHardExit(v158);
        }
      }
      else if ( (*(_DWORD *)(*((_QWORD *)v165 + 2) + 384LL) & 0x10) != 0 && (*((_DWORD *)v165 + 50) & 0x1000000) != 0 )
      {
        v133 = v158;
      }
      else
      {
        v133 = v158;
        ReportMoveSizeCompletionToShell(v158, v131);
      }
      DisableDwmSwCursorMoveSize((*((_DWORD *)v132 + 50) >> 20) & 1);
      *((_DWORD *)v132 + 50) &= ~0x100000u;
      v134 = *(_QWORD *)v117;
      v137 = (void *)ReferenceDwmApiPort(v136, v135);
      DwmAsyncNotifyIsInMoveSizeChange(v137, v134, v156, 0, v157);
      DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v133 + 400), 0, v133);
      DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v133 + 400), v133, v138, v139);
      DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v133 + 400), 0LL, v133, v140);
      *((_DWORD *)v132 + 50) &= ~0x8000u;
      AdjustProcessPriorityForDrag(v133);
      if ( (*(_BYTE *)(*((_QWORD *)v117 + 5) + 30LL) & 4) == 0 )
      {
        v142 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v141) + 4);
        v144 = W32GetUserSessionState(v143);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v144 + 44480) + 48LL), v142 + 3);
      }
      v145 = W32GetUserSessionState(v141);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v145 + 44480) + 48LL), 0LL, 0LL, 0);
      _InterlockedAnd((volatile signed __int32 *)v124 + 134, 0xFFFFFFEF);
      if ( (*((_DWORD *)v132 + 50) & 0x20) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v146) + 44264) )
        {
          v147 = W32GetUserSessionState(v146);
          GreDeleteObject(*(_QWORD *)(v147 + 44264));
          *(_QWORD *)(W32GetUserSessionState(v148) + 44264) = 0LL;
          *(_DWORD *)(W32GetUserSessionState(v149) + 44460) = 0;
        }
      }
      v150 = W32GetUserSessionState(v146);
      *(_DWORD *)(v150 + 54352) &= ~0x10000000u;
      MOVESIZEDATA::FreeMoveSizeData(&v158, v151);
      zzzShowCursor(0LL, v152);
    }
  }
}
