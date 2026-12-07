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

void __fastcall xxxMoveSize(struct tagWND *a1, int a2, int a3)
{
  struct tagWND *v5; // r12
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rbx
  struct tagWND *v10; // rbx
  __int64 v11; // rdx
  struct MOVESIZEDATA *MoveSizeData; // rax
  struct MOVESIZEDATA *v13; // r15
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // di
  __int64 v16; // rdx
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
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct tagWND *v48; // rdx
  __int64 v49; // rdx
  char v50; // si
  char v51; // di
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdx
  char v55; // si
  char v56; // di
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  int *v61; // rbx
  __int64 v62; // rdx
  char v63; // si
  WPP_TRACE_CONTROL_BLOCK *v64; // rcx
  char v65; // bl
  char v66; // di
  void *v67; // r9
  const char *v68; // rax
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rcx
  char v73; // si
  __int64 v74; // rbx
  void *v75; // rax
  int v76; // edi
  int WindowState; // eax
  const char *StateString; // rax
  WPP_TRACE_CONTROL_BLOCK **v79; // rdx
  __int64 v80; // rdx
  char v81; // di
  char v82; // bl
  __int64 v83; // rax
  tagQ *v84; // rcx
  bool v85; // al
  struct tagTHREADINFO *v86; // rax
  char v87; // r14
  char v88; // bl
  int v89; // edi
  int v90; // ebx
  __int64 v91; // rax
  int v92; // eax
  char v93; // bl
  char v94; // di
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 message; // rdx
  __int64 v98; // r8
  char v99; // di
  char v100; // bl
  __int64 v101; // rax
  int v102; // esi
  unsigned __int16 v103; // r12
  int v104; // r14d
  unsigned __int16 v105; // r13
  char v106; // di
  char v107; // bl
  __int64 v108; // rax
  int v109; // eax
  char v110; // bl
  char v111; // di
  __int64 v112; // rax
  char v113; // di
  __int64 v114; // rax
  int v115; // eax
  __int64 v116; // rcx
  __int64 v117; // r8
  const char *v118; // r13
  char v119; // r15
  char v120; // r12
  _DWORD *v121; // rax
  int v122; // edi
  int v123; // r14d
  int v124; // ebx
  int v125; // esi
  __int64 v126; // rax
  struct tagWND *v127; // r15
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rdx
  struct tagTHREADINFO *v139; // r14
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rdx
  char v143; // di
  __int64 v144; // rbx
  __int64 v145; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  struct MOVESIZEDATA *v147; // rdi
  struct MOVESIZEDATA *v148; // rsi
  __int64 v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  void *v152; // rax
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // r9
  __int64 v156; // rdx
  __int64 v157; // rcx
  int v158; // ebx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rax
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rax
  int v171[2]; // [rsp+40h] [rbp-C0h]
  __int64 v172; // [rsp+48h] [rbp-B8h]
  __int64 v173; // [rsp+50h] [rbp-B0h]
  int v174; // [rsp+80h] [rbp-80h]
  struct MOVESIZEDATA *v176; // [rsp+88h] [rbp-78h] BYREF
  int v177; // [rsp+90h] [rbp-70h] BYREF
  int v178; // [rsp+94h] [rbp-6Ch]
  int v179; // [rsp+98h] [rbp-68h] BYREF
  __int64 v180; // [rsp+A0h] [rbp-60h] BYREF
  struct tagWND *v181; // [rsp+A8h] [rbp-58h]
  struct tagTHREADINFO *v182; // [rsp+B0h] [rbp-50h]
  struct MOVESIZEDATA *v183; // [rsp+B8h] [rbp-48h]
  struct tagMSG v184; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v186[3]; // [rsp+100h] [rbp+0h] BYREF
  char v187; // [rsp+10Ch] [rbp+Ch] BYREF

  memset(&v184, 0, sizeof(v184));
  v5 = a1;
  v181 = a1;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)v5 + 2);
  v8 = (__int64)v6;
  v182 = v6;
  v178 = 0;
  v9 = *((_QWORD *)v6 + 59);
  v179 = 0;
  if ( *(_QWORD *)(v7 + 472) == v9 && !*((_QWORD *)v6 + 90) )
  {
    v10 = *(struct tagWND **)(v9 + 136);
    if ( v10 )
    {
      if ( (*(_WORD *)(*((_QWORD *)v10 + 5) + 42LL) & 0x2FFF) == 0x2A2
        || (v10 = (struct tagWND *)*((_QWORD *)v10 + 13)) != 0LL
        && (*(_WORD *)(*((_QWORD *)v10 + 5) + 42LL) & 0x2FFF) == 0x2A2 )
      {
        Win32HM_LockIntoThread<0>((__int64)v6, (__int64)v10, BugCheckParameter3);
        xxxSendTransformableMessageTimeout(v10, 0x14Fu, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
      }
    }
    MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(v5);
    v183 = MoveSizeData;
    v13 = MoveSizeData;
    v176 = MoveSizeData;
    if ( MoveSizeData )
    {
      *((_DWORD *)MoveSizeData + 50) &= 0xFFFFC7FF;
      *(_QWORD *)((char *)MoveSizeData + 260) = *(_QWORD *)(v8 + 816);
      AdjustProcessPriorityForDrag(MoveSizeData);
      xxxInitializeMoveSizeData(v5, v13, a2, a3);
      if ( (*((_DWORD *)v13 + 50) & 2) != 0 )
      {
        v174 = 1;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          v16 = 0LL;
          v15 = 0;
        }
        else
        {
          v15 = 1;
          v16 = 0LL;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v17 = 0;
        }
        if ( v15 || v17 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v17,
            *(void **)(UserSessionState + 56744),
            5u,
            1u,
            0x62u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
      }
      else
      {
        v19 = *(_DWORD *)(*(_QWORD *)(v8 + 472) + 500LL);
        if ( (v19 & 0x800000) != 0 )
        {
          v174 = 4;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v16 = 0LL;
            v20 = 0;
          }
          else
          {
            v20 = 1;
            v16 = 0LL;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v21 = 0;
          }
          if ( v20 || v21 )
          {
            v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              *(void **)(v22 + 56744),
              5u,
              1u,
              0x63u,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
          }
        }
        else if ( (v19 & 0x1000000) != 0 )
        {
          v174 = 8;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v16 = 0LL;
            v23 = 0;
          }
          else
          {
            v23 = 1;
            v16 = 0LL;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v24 = 0;
          }
          if ( v23 || v24 )
          {
            v25 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              *(void **)(v25 + 56744),
              5u,
              1u,
              0x64u,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
          }
        }
        else
        {
          v174 = 2;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v16 = 0LL;
            v26 = 0;
          }
          else
          {
            v26 = 1;
            v16 = 0LL;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v27 = 0;
          }
          if ( v26 || v27 )
          {
            v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 56744),
              5u,
              1u,
              0x65u,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
          }
        }
      }
      if ( (*((_DWORD *)v13 + 50) & 0x20) != 0 )
      {
        v29 = W32GetUserSessionState(v14, v16);
        *(_DWORD *)(v29 + 54352) |= 0x10000000u;
      }
      else
      {
        v32 = W32GetUserSessionState(v14, v16);
        *(_DWORD *)(v32 + 54352) &= ~0x10000000u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 30LL) & 4) == 0 )
      {
        v33 = W32GetUserSessionState(v31, v30);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 48LL), 2);
      }
      v34 = *((_DWORD *)v13 + 44);
      v35 = 2LL;
      if ( v34 != 9 )
      {
        v35 = 0LL;
      }
      NotifyShell::DragSizeInfo(*((const struct tagWND **)v13 + 2), v35, v174);
      if ( v34 != 9 )
      {
        xxxQueryShellForSizeCooperation(v13, v36);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v37, v36) + 20064) )
      {
        v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 20064);
        if ( *(_QWORD *)(v41 + 136) )
        {
          v43 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 20064);
          if ( v43 == *(_QWORD *)(v8 + 472) )
          {
            v45 = 33;
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v43, v42) + 20064) + 136LL) + 16LL) != v8 )
            {
              v45 = 49;
            }
            v47 = *(_QWORD *)(W32GetUserSessionState(49LL, v44) + 20064);
            if ( *(_QWORD *)(*(_QWORD *)(v47 + 136) + 16LL) == v8 )
            {
              v48 = v5;
            }
            else
            {
              v48 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v47, v46) + 20064) + 136LL);
            }
            xxxWindowEvent(0x80000004, v48, 0, 2, v45);
          }
        }
      }
      xxxWindowEvent(0xAu, v5, 0, 0, 0);
      xxxWindowEvent(0x19u, v5, 0, a2, 0);
      xxxDrawDragRect(v13, 0LL, 0);
      _InterlockedOr((volatile signed __int32 *)(v8 + 536), 0x10u);
      v184.lParam = (*((unsigned __int16 *)v176 + 128) << 16) | *((unsigned __int16 *)v176 + 126);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v50 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v51 = 0;
      }
      if ( v50 || v51 )
      {
        v52 = *(_QWORD *)v5;
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v50,
          v51,
          *(void **)(v53 + 56744),
          5u,
          1u,
          0x66u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v52);
      }
      xxxSendTransformableMessageTimeout(v5, 0x231u, 0, 0, 0LL, 1, 1);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v55 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v56 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v56 = 0;
      }
      if ( v55 || v56 )
      {
        v57 = *(_QWORD *)v5;
        v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v54);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v58 + 56744),
          5u,
          1u,
          0x67u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v57);
      }
      xxxCapture((struct tagTHREADINFO *)v8, v5, 6);
      if ( (*((_DWORD *)v13 + 50) & 0x300) != 0 )
      {
        v186[0] = 0;
        v61 = v186;
        v186[1] = 1;
        v186[2] = 2;
        while ( 1 )
        {
          v60 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 50960);
          if ( *(_BYTE *)(*v61 + v60) <= 1u )
          {
            break;
          }
          if ( ++v61 == (int *)&v187 )
          {
            goto LABEL_98;
          }
        }
        v63 = 1;
        v62 = 0LL;
      }
      else
      {
LABEL_98:
        v62 = 0LL;
        v63 = 0;
      }
      v64 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v65 = 0;
      }
      v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v67 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
        v68 = "Enabled";
        if ( !v63 )
        {
          v68 = "Disabled";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v65,
          v66,
          v67,
          4u,
          1u,
          0x68u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v68);
      }
      v69 = W32GetUserSessionState(v64, v62);
      LOBYTE(v70) = v63;
      CCursorClip::EnableSpeedBump(*(_QWORD *)(v69 + 37424), v70);
      zzzShowCursor(1);
      v73 = 0;
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)v5) )
      {
        EnableDwmSwCursorMoveSize(&v179);
        v72 = *((_DWORD *)v13 + 50) & 0xFFEFFFFF | ((v179 & 1) << 20);
        *((_DWORD *)v13 + 50) = v72;
      }
      v74 = *(_QWORD *)v5;
      v75 = (void *)ReferenceDwmApiPort(v72, v71);
      v76 = a2;
      DwmAsyncNotifyIsInMoveSizeChange(v75, v74, v174, 1, a2);
      WindowState = AdvancedWindowPos::GetWindowState(v5);
      StateString = AdvancedWindowPos::GetStateString(WindowState);
      InputTraceLogging::MoveSize::StartLoop(v5, StateString);
      if ( (*((_DWORD *)v13 + 50) & 8) == 0 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( *(struct tagWND **)(*(_QWORD *)(v8 + 472) + 128LL) != v5 )
            {
              goto LABEL_163;
            }
            if ( !(unsigned int)xxxInternalGetMessage(&v184, 1, 0) )
            {
              break;
            }
            if ( v184.message - 512 <= 0xE || v184.message == 35 || v184.message - 256 <= 9 )
            {
              v79 = (WPP_TRACE_CONTROL_BLOCK **)((char *)v13 + 260);
              *(_QWORD *)((char *)v13 + 260) = *(_QWORD *)(v8 + 816);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v87 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v87 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v73 = 1;
              }
              v88 = 0;
              if ( v87 || v73 )
              {
                v89 = *(_DWORD *)v79;
                v90 = *((_DWORD *)v176 + 66);
                v91 = W32GetUserSessionState(WPP_GLOBAL_Control, v79);
                LODWORD(v173) = v90;
                LODWORD(v172) = v89;
                v171[0] = v184.message;
                WPP_RECORDER_AND_TRACE_SF_Ddd(
                  WPP_GLOBAL_Control->Logger,
                  v87,
                  v73,
                  *(void **)(v91 + 56744),
                  5u,
                  1u,
                  0x69u,
                  (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                  *(_QWORD *)v171,
                  v172,
                  v173);
                v88 = 0;
              }
              if ( !v178 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v8 + 472) + 500LL) & 0x1800000) != 0 )
                {
                  v92 = *((_DWORD *)v13 + 50);
                  v178 = 2;
                  *((_DWORD *)v13 + 50) = v92 ^ ((unsigned __int16)v92 ^ (unsigned __int16)(v92 + 2048)) & 0x3800;
                }
                else
                {
                  v178 = 1;
                }
              }
LABEL_164:
              EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(v176, (__int64)v79);
              if ( *(struct tagWND **)(*(_QWORD *)(v8 + 472) + 128LL) != v5 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                  && WPP_GLOBAL_Control->Level >= 4u )
                {
                  v88 = 1;
                }
                v113 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v88 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v114 = W32GetUserSessionState(WPP_GLOBAL_Control, v96);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v88,
                    v113,
                    *(void **)(v114 + 56744),
                    4u,
                    1u,
                    0x6Cu,
                    (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
                }
                xxxMS_TrackMove(v5, 256, 27LL, 1u, v176);
LABEL_213:
                v73 = 0;
                goto LABEL_214;
              }
              if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || WPP_GLOBAL_Control->Level < 4u )
                {
                  v73 = 0;
                  v110 = 0;
                }
                else
                {
                  v110 = 1;
                  v73 = 0;
                }
                v111 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v110 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v112 = W32GetUserSessionState(WPP_GLOBAL_Control, v96);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v110,
                    v111,
                    *(void **)(v112 + 56744),
                    4u,
                    1u,
                    0x6Du,
                    (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
                }
                *((_DWORD *)v13 + 50) &= ~8u;
                goto LABEL_214;
              }
              message = v184.message;
              if ( v184.message == 35 )
              {
                xxxCallHook(2LL, 0LL, 0LL, 5);
                message = v184.message;
              }
              if ( (*((_DWORD *)v13 + 50) & 1) != 0
                && !(unsigned int)xxxTrackInitSize(v5, message, v184.wParam, v184.lParam, v176) )
              {
                goto LABEL_213;
              }
              v98 = *((_QWORD *)v5 + 5);
              v180 = 0LL;
              PhysicalToLogicalDPIPoint(
                (__int64)&v180,
                (__int64)v13 + 260,
                *(unsigned int *)(v98 + 288),
                (__int64)v176 + 216);
              v79 = &WPP_GLOBAL_Control;
              v99 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v100 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v100 = 0;
              }
              if ( v99 || v100 )
              {
                v101 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
                LODWORD(v172) = HIDWORD(v180);
                v171[0] = v180;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v99,
                  v100,
                  *(void **)(v101 + 56744),
                  5u,
                  1u,
                  0x6Eu,
                  (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                  *(_QWORD *)v171,
                  v172);
                v79 = &WPP_GLOBAL_Control;
              }
              v102 = *((_DWORD *)v176 + 42);
              v103 = v102 + v180;
              v104 = *((_DWORD *)v176 + 43);
              v105 = v104 + WORD2(v180);
              if ( (*((_DWORD *)v13 + 50) & 1) != 0 )
              {
                v5 = v181;
              }
              else
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v106 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v106 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v107 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v107 = 0;
                }
                if ( v106 || v107 )
                {
                  v108 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
                  LODWORD(v172) = v104;
                  v171[0] = v102;
                  WPP_RECORDER_AND_TRACE_SF_DD(
                    WPP_GLOBAL_Control->Logger,
                    v106,
                    v107,
                    *(void **)(v108 + 56744),
                    5u,
                    1u,
                    0x6Fu,
                    (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                    *(_QWORD *)v171,
                    v172);
                }
                v109 = v103;
                v5 = v181;
                xxxMS_TrackMove(v181, v184.message, v184.wParam, v109 | (v105 << 16), v176);
              }
              v73 = 0;
              v8 = (__int64)v182;
              v76 = a2;
              if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
              {
                goto LABEL_214;
              }
            }
            else if ( !(unsigned int)xxxCallMsgFilter((__int64)&v184, (unsigned int)(v76 != 9) + 3) )
            {
              xxxTranslateMessage((__int64)&v184, 0);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v81 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v82 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v82 = 0;
              }
              if ( v81 || v82 )
              {
                v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v80);
                v171[0] = v184.message;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v81,
                  v82,
                  *(void **)(v83 + 56744),
                  5u,
                  1u,
                  0x6Au,
                  (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
                  *(_QWORD *)v171);
              }
              _InterlockedOr((volatile signed __int32 *)(v8 + 536), 0x8000u);
              xxxDispatchMessage(&v184);
              _InterlockedAnd((volatile signed __int32 *)(v8 + 536), 0xFFFF7FFF);
              v76 = a2;
            }
          }
          if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
          {
            goto LABEL_163;
          }
          if ( (*(_DWORD *)(v8 + 1376) & 0x40000) == 0 || (unsigned int)IsAdaptiveQueueDetachExempted(v8) )
          {
            if ( !(unsigned int)xxxWaitMessageEx(15615LL, 0LL, 0LL) )
            {
              goto LABEL_163;
            }
          }
          else
          {
            v84 = *(tagQ **)(v8 + 472);
            v177 = 0;
            v85 = tagQ::AreMultipleThreadsAttached(v84);
            if ( !(unsigned int)xxxWaitMessageEx(15367LL, v85 ? 200 : 5000, (enum SLEEP_STATUS *)&v177) && !v177 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v93 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v93 = 0;
              }
              v94 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v93 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v95 = W32GetUserSessionState(WPP_GLOBAL_Control, v79);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v93,
                  v94,
                  *(void **)(v95 + 56744),
                  3u,
                  1u,
                  0x6Bu,
                  (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
              }
LABEL_163:
              v88 = 0;
              goto LABEL_164;
            }
            if ( v177 )
            {
              if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(v8 + 472)) )
              {
                v86 = SlowAppThreadInShellFrame((struct tagTHREADINFO *)v8, 0LL, 0LL, 1);
                if ( v86 )
                {
                  TryDetachShellFrame(v8, (__int64)v86, v177 == 2, 1);
                }
              }
            }
          }
        }
      }
LABEL_214:
      v115 = AdvancedWindowPos::GetWindowState(v5);
      v118 = AdvancedWindowPos::GetStateString(v115);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v116 = WPP_GLOBAL_Control->Flags[0], (v116 & 1) == 0)
        || (v119 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v119 = 0;
      }
      v120 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v119 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v121 = (_DWORD *)*((_QWORD *)v181 + 5);
        v122 = v121[25];
        v123 = v121[23];
        v124 = v121[24];
        v125 = v121[22];
        v126 = W32GetUserSessionState(v116, WPP_GLOBAL_Control);
        LODWORD(v173) = v123;
        LODWORD(v172) = v125;
        WPP_RECORDER_AND_TRACE_SF_sdddddd(
          WPP_GLOBAL_Control->Logger,
          v119,
          v120,
          *(void **)(v126 + 56744),
          4u,
          1u,
          0x70u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v118,
          v172,
          v173,
          v124,
          v122,
          v124 - v125,
          v122 - v123);
        v73 = 0;
      }
      v127 = v181;
      InputTraceLogging::MoveSize::EndLoop(v181, (const size_t *)v118, v117);
      v130 = W32GetUserSessionState(v129, v128);
      CCursorClip::EnableSpeedBump(*(_QWORD *)(v130 + 37424), 0LL);
      if ( *(_QWORD *)(W32GetUserSessionState(v132, v131) + 20064)
        && (v136 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 20064), *(_QWORD *)(v136 + 136)) )
      {
        v137 = W32GetUserSessionState(v136, v135);
        v139 = v182;
        v140 = *(_QWORD *)(v137 + 20064);
        if ( v140 == *((_QWORD *)v182 + 59) )
        {
          v141 = W32GetUserSessionState(v140, v138);
          xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v141 + 20064) + 136LL), 0, 2, 33);
        }
      }
      else
      {
        v139 = v182;
      }
      xxxWindowEvent(0xBu, v127, 0, 0, 0);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v73 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v143 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v143 = 0;
      }
      if ( v73 || v143 )
      {
        v144 = *(_QWORD *)v127;
        v145 = W32GetUserSessionState(WPP_GLOBAL_Control, v142);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v73,
          v143,
          *(void **)(v145 + 56744),
          5u,
          1u,
          0x71u,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v144);
      }
      xxxSendTransformableMessageTimeout(v127, 0x232u, 0, 0, 0LL, 1, 1);
      IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
      v147 = v183;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v148 = v176;
        if ( (*((_DWORD *)v183 + 50) & 0x1000000) == 0 )
        {
          SendShellNotificationsOnHardExit(v176);
        }
      }
      else if ( (*(_DWORD *)(*((_QWORD *)v183 + 2) + 384LL) & 0x10) != 0 && (*((_DWORD *)v183 + 50) & 0x1000000) != 0 )
      {
        v148 = v176;
      }
      else
      {
        v148 = v176;
        ReportMoveSizeCompletionToShell(v176);
      }
      DisableDwmSwCursorMoveSize((*((_DWORD *)v147 + 50) >> 20) & 1);
      *((_DWORD *)v147 + 50) &= ~0x100000u;
      v149 = *(_QWORD *)v127;
      v152 = (void *)ReferenceDwmApiPort(v151, v150);
      DwmAsyncNotifyIsInMoveSizeChange(v152, v149, v174, 0, a2);
      DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v148 + 400), 0LL, v148);
      DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v148 + 400), v148, v153, v154);
      DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v148 + 400), 0LL, v148, v155);
      *((_DWORD *)v147 + 50) &= ~0x8000u;
      AdjustProcessPriorityForDrag(v148);
      if ( (*(_BYTE *)(*((_QWORD *)v127 + 5) + 30LL) & 4) == 0 )
      {
        v158 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v157) + 4);
        v161 = W32GetUserSessionState(v160, v159);
        bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v161 + 44480) + 48LL), v158 + 3);
      }
      v162 = W32GetUserSessionState(v157, v156);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v162 + 44480) + 48LL), 0LL, 0LL, 0);
      _InterlockedAnd((volatile signed __int32 *)v139 + 134, 0xFFFFFFEF);
      if ( (*((_DWORD *)v147 + 50) & 0x20) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v164, v163) + 44264) )
        {
          v165 = W32GetUserSessionState(v164, v163);
          GreDeleteObject(*(_QWORD *)(v165 + 44264));
          *(_QWORD *)(W32GetUserSessionState(v167, v166) + 44264) = 0LL;
          *(_DWORD *)(W32GetUserSessionState(v169, v168) + 44460) = 0;
        }
      }
      v170 = W32GetUserSessionState(v164, v163);
      *(_DWORD *)(v170 + 54352) &= ~0x10000000u;
      MOVESIZEDATA::FreeMoveSizeData(&v176);
      zzzShowCursor(0);
    }
  }
}
