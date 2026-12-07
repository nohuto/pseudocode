/*
 * XREFs of xxxSwitchDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     NtUserSwitchDesktop
 *     RawInputThread
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     ?ResetCursorPointerInternal@@YAXXZ
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     _lambda_85111b926b7bd580f47be7d620445ac6_::operator()
 *     bSetDevDragRect
 *     ComposeWindow
 *     DrvOcclusionStateChangeNotify
 *     DwmSyncDesktopSwitch
 *     EraseBitmap
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 *     Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline
 *     FreeAllSpbs
 *     GreDesktopSwitch
 *     GreLddmProcessDesktopSwitch
 *     IPostQuitMessage
 *     IsWindowUnderActiveLockScreen
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     SetTimerCoalescingTolerance
 *     StopFade
 *     UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_SL
 *     xxxBroadcastDisplaySettingsChange
 *     xxxRefreshDisplayOrientation
 *     xxxSetWindowPos
 *     xxxWindowEvent
 *     zzzDesktopSwitchSideEffects
 *     zzzEnableDwmPointerSupport
 *     zzzSetDesktop
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxSwitchDesktop(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // si
  char v14; // bl
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  const char *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // bl
  char v24; // r15
  const char *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  _KTHREAD *CurrentThread; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  HANDLE v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // bl
  __int64 v40; // rax
  __int64 v41; // rax
  HANDLE v42; // rbx
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rdx
  ULONG_PTR v45; // r14
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  Gre::Base *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rbx
  int v71; // r13d
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  struct tagEDGY_DATA *v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 **v113; // rax
  __int64 v114; // rbx
  __int64 v115; // rdx
  __int64 v116; // rdx
  __int64 v117; // rcx
  struct tagWND **v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  int v124; // r12d
  ULONG_PTR v125; // rbx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 **v131; // rax
  __int64 v132; // rbx
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r9
  void *v136; // rax
  __int64 **v137; // rax
  __int64 v138; // r15
  BOOL v139; // r14d
  _QWORD *v140; // rax
  int v141; // ebx
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // r15
  Gre::Base *v146; // rcx
  __int64 v147; // rdx
  __int64 *v148; // rax
  __int64 v149; // rcx
  int v150; // ebx
  int v151; // eax
  unsigned int v152; // ebx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 i; // rbx
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rax
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  HANDLE v178; // rbx
  int v179; // eax
  __int64 v180; // rdx
  __int64 v181; // rcx
  char v182; // bl
  __int64 v183; // rax
  __int64 v184; // rdx
  POBJECT_TYPE ObjectType; // [rsp+28h] [rbp-99h]
  __int64 AccessMode; // [rsp+30h] [rbp-91h]
  PHANDLE Handle; // [rsp+38h] [rbp-89h]
  __int64 v188; // [rsp+40h] [rbp-81h]
  __int64 v189; // [rsp+48h] [rbp-79h]
  int v190; // [rsp+58h] [rbp-69h]
  HANDLE v191; // [rsp+60h] [rbp-61h] BYREF
  __int64 v192; // [rsp+68h] [rbp-59h] BYREF
  __int64 v193; // [rsp+70h] [rbp-51h]
  ULONG_PTR v194[2]; // [rsp+78h] [rbp-49h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-39h] BYREF
  PETHREAD Thread; // [rsp+98h] [rbp-29h]
  _QWORD v197[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v198; // [rsp+B0h] [rbp-11h]
  _QWORD v199[2]; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v200[10]; // [rsp+C8h] [rbp+7h] BYREF

  v194[0] = (ULONG_PTR)PtiCurrent();
  v191 = 0LL;
  v190 = 0;
  if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    v190 = ClassifyDesktop(*(_QWORD *)(UserSessionState + 20328), v9);
  }
  if ( !a2 )
  {
    return 3221225473LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20328) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    a1 = *(_QWORD *)(a2 + 40);
  }
  LOBYTE(v11) = 4;
  if ( (*(_DWORD *)(a1 + 64) & 4) != 0 )
  {
    return 3221225485LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(a1 + 56);
  v12 = WPP_GLOBAL_Control;
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = 0LL;
    if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
    {
      if ( ObQueryNameInfo(a2) )
      {
        v19 = ObQueryNameInfo(a2) + 16;
      }
      else
      {
        v19 = 8LL;
      }
      v18 = *(const char **)v19;
    }
    v20 = W32GetUserSessionState(v17, v16);
    WPP_RECORDER_AND_TRACE_SF_SL(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v20 + 56744),
      (__int64)ObjectType,
      AccessMode,
      (__int64)Handle,
      v188,
      v18);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20328) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v25 = 0LL;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
      {
        if ( ObQueryNameInfo(a2) )
        {
          v28 = ObQueryNameInfo(a2) + 16;
        }
        else
        {
          v28 = 8LL;
        }
        v25 = *(const char **)v28;
      }
      v29 = W32GetUserSessionState(v27, v26);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v29 + 56744),
        4u,
        3u,
        0x1Bu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids,
        v25);
    }
  }
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  if ( a2 != *(_QWORD *)(W32GetUserSessionState(v22, v21) + 50496)
    && !PsIsSystemThread(CurrentThread)
    && a2 != *(_QWORD *)(W32GetUserSessionState(v32, v31) + 50488)
    && (*(_DWORD *)(a1 + 64) & 1) != 0
    && (a3 & 2) == 0 )
  {
    v33 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 51056);
    if ( PsGetThreadProcessId(CurrentThread) != v33 )
    {
      return 3221225506LL;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v32, v31) + 50344)
    && (!*(_QWORD *)(W32GetUserSessionState(v35, v34) + 50496)
     || a2 != *(_QWORD *)(W32GetUserSessionState(v37, v36) + 50496)) )
  {
    v38 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v13 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v39,
        *(void **)(v40 + 56744),
        4u,
        8u,
        0x1Cu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    v41 = W32GetUserSessionState(v38, v36);
    LockObjectAssignment(v41 + 20336, a2);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v200, (void *)a2);
  ObOpenObjectByPointer((PVOID)a2, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExDesktopObjectType, 0, &v191);
  v42 = v191;
  v43 = PtiCurrent();
  v45 = v194[0];
  v197[0] = *((_QWORD *)v43 + 48);
  v46 = v197;
  *((_QWORD *)v43 + 48) = v197;
  v198 = (__int64)AllowDesktopDestruction;
  v197[1] = v42;
  if ( *(_QWORD *)(v45 + 496) )
  {
    zzzDesktopSwitchSideEffects();
    ResetPointerDevices(1LL, v47);
    W32GetUserSessionState(v49, v48);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v46, v44) + 20328) )
  {
    v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20328);
    if ( *(_QWORD *)(*(_QWORD *)(v52 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v52, v50) + 20064) )
      {
        v54 = *(_QWORD *)(W32GetUserSessionState(v53, v50) + 20328);
        v57 = W32GetUserSessionState(v56, v55);
        tagUNIQUE_WINDOW_HANDLE::Set(v54 + 88, *(_QWORD *)(*(_QWORD *)(v57 + 20064) + 144LL));
        xxxSetForegroundWindow2(0LL, (PETHREAD *)v45, 0x20u);
      }
    }
  }
  UpdateKeyboardStateOnDesktopSwitch(1LL, v50);
  if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20328)
    && (v61 = **(Gre::Base ***)(*(_QWORD *)(W32GetUserSessionState(v61, v60) + 20328) + 8LL),
        (*((_DWORD *)v61 + 16) & 1) != 0) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v61, v60) + 44192) )
    {
      StopFade(v63, v62);
    }
    v64 = W32GetUserSessionState(v63, v62);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v64 + 44480) + 48LL), 0LL, 0LL, 0);
    v67 = W32GetUserSessionState(v66, v65);
    ComposeWindow(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v67 + 20328) + 8LL) + 24LL), 6);
    v70 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v69, v68) + 44480) + 48LL);
    GreLockDynamicModeChange(v70);
    GreUnlockDynamicModeChange(v70);
    v61 = *(Gre::Base **)(a1 + 120);
    if ( v61 )
    {
      EraseBitmap(v61);
    }
    v71 = 1;
  }
  else
  {
    v71 = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20328) )
  {
    v73 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 20328);
    if ( *(_QWORD *)(v73 + 5400) )
    {
      v74 = W32GetUserSessionState(v73, v72);
      Edgy::FreeEdgyFrameData(*(Edgy **)(*(_QWORD *)(v74 + 20328) + 5400LL), v75);
    }
  }
  v76 = W32GetUserSessionState(v73, v72);
  ResetWindowKeyProcessing(*(struct tagDESKTOP **)(v76 + 20328), v77);
  if ( *(_QWORD *)(W32GetUserSessionState(v79, v78) + 20328) )
  {
    v82 = W32GetUserSessionState(v81, v80);
    *(_DWORD *)(*(_QWORD *)(v82 + 20328) + 48LL) |= 0x1000u;
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == *(_QWORD *)(W32GetUserSessionState(v84, v83) + 50488) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v86, v85) + 15256) )
      {
        v89 = W32GetUserSessionState(v88, v87);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v89 + 15256)) + 25) & 1) == 0 )
        {
          v90 = *(_QWORD *)(W32GetUserSessionState(v88, v87) + 15256);
          v93 = W32GetUserSessionState(v92, v91);
          v199[1] = v90;
          v199[0] = v93 + 15264;
          HMAssignmentLock((__int64)v199, 0LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v88, v87) + 15288) )
      {
        v94 = W32GetUserSessionState(v84, v83);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v94 + 15288)) + 25) & 1) == 0 )
        {
          v95 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 15288);
          v98 = W32GetUserSessionState(v97, v96);
          v193 = v95;
          v192 = v98 + 15256;
          HMAssignmentLock((__int64)&v192, 0LL);
        }
      }
    }
    else
    {
      v99 = *(_QWORD *)(W32GetUserSessionState(v86, v85) + 20328);
      if ( v99 == *(_QWORD *)(W32GetUserSessionState(v101, v100) + 50488) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v84, v83) + 15264) )
        {
          v102 = W32GetUserSessionState(v84, v83);
          if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v102 + 15264)) + 25) & 1) == 0 )
          {
            v103 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 15264);
            v106 = W32GetUserSessionState(v105, v104);
            v193 = v103;
            v192 = v106 + 15256;
            HMAssignmentLock((__int64)&v192, 0LL);
            v109 = W32GetUserSessionState(v108, v107);
            HMAssignmentUnlock(v109 + 15264);
          }
        }
      }
    }
  }
  v110 = W32GetUserSessionState(v84, v83);
  LockObjectAssignment(v110 + 20328, a2);
  v113 = *(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v112, v111) + 20328) + 8LL);
  v114 = **v113;
  *(_QWORD *)(W32GetUserSessionState(*v113, v115) + 19848) = v114;
  SynchronizeContext();
  UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(v117, v116);
  CitDesktopSwitch();
  v118 = *(struct tagWND ***)(a2 + 8);
  v119 = *((unsigned int *)*v118 + 16);
  if ( (v119 & 1) != 0 )
  {
    ComposeWindow(v118[3], 5);
  }
  FreeAllSpbs((__int64)v118, v119);
  v122 = W32GetUserSessionState(v121, v120);
  v124 = zzzSetDesktop(*(_QWORD *)(v122 + 19840), a2, 0LL);
  if ( v124 >= 0 )
  {
    v125 = BugCheckParameter3[0];
    if ( *(_QWORD *)(*(_QWORD *)(BugCheckParameter3[0] + 16) + 472LL) != *(_QWORD *)(BugCheckParameter3[0] + 24) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize(*(_QWORD *)(v125 + 24), *(_QWORD *)(v125 + 16));
      }
      else
      {
        AllocQueue(0LL, *(_QWORD *)(v125 + 24));
      }
      tagQ::zzzAttachToQueue(*(tagQ **)(v125 + 24), *(struct tagTHREADINFO **)(v125 + 16), 0LL, 0);
    }
    v124 = zzzSetDesktop(*(_QWORD *)(v125 + 16), a2, 0LL);
    if ( v124 >= 0 )
    {
      v128 = *(_QWORD *)(W32GetUserSessionState(v126, v123) + 20328);
      if ( *(_QWORD *)(*(_QWORD *)(v125 + 16) + 496LL) != v128 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4450);
      }
      if ( a2 != *(_QWORD *)(W32GetUserSessionState(v128, v127) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4451);
      }
      v130 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v130 + 64) & 1) != 0 )
      {
        UserSessionSwitchLeaveCrit(v130, v129);
        v131 = *(__int64 ***)(a2 + 8);
        v132 = **v131;
        v136 = (void *)UserReferenceDwmApiPort(*v131, v133, v134, v135);
        DwmSyncDesktopSwitch(v136, v132, a4);
        EnterCrit(1LL, 0LL);
      }
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v130, v129) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4465);
      }
      v137 = *(__int64 ***)(a2 + 8);
      v138 = **v137;
      v139 = v71
          && (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(*v137, v129) + 20328) + 8LL) + 64LL) & 1) != 0;
      v140 = *(_QWORD **)(a2 + 8);
      v141 = *(_DWORD *)(*v140 + 64LL) & 1;
      v142 = W32GetUserSessionState(*v140, v129);
      GreDesktopSwitch(*(_QWORD *)(*(_QWORD *)(v142 + 44480) + 48LL), v141, v139, v138);
      if ( v71 == (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v144, v143) + 20328) + 8LL) + 64LL) & 1) )
      {
        ResetCursorPointerInternal();
      }
      else
      {
        zzzEnableDwmPointerSupport(*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1, 0LL);
      }
      v145 = v194[0];
      Win32HM_LockIntoThread<1>(v194[0], *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL), (__int64 *)BugCheckParameter3);
      GreLddmProcessDesktopSwitch(v146);
      v148 = *(__int64 **)(a2 + 8);
      v149 = *v148;
      v150 = 4 * (*(_DWORD *)(*v148 + 64) & 1);
      if ( !v71
        || (v149 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v149, v147) + 20328) + 8LL),
            v151 = 9,
            (*(_DWORD *)(v149 + 64) & 1) == 0) )
      {
        v151 = 1;
      }
      v152 = v151 | v150;
      v153 = W32GetUserSessionState(v149, v147);
      GreSuspendDirectDraw(*(_QWORD *)(*(_QWORD *)(v153 + 44480) + 48LL));
      xxxSetWindowPos(*(struct tagWND **)(*(_QWORD *)(a2 + 8) + 24LL), 0LL, 0, 0, 0, 0, 339);
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v155, v154) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4527);
      }
      v156 = W32GetUserSessionState(v155, v154);
      GreResumeDirectDraw(*(_QWORD *)(*(_QWORD *)(v156 + 44480) + 48LL), v152);
      i = tagUNIQUE_WINDOW_HANDLE::Get(a2 + 88);
      if ( !lambda_85111b926b7bd580f47be7d620445ac6_::operator()(v158, i)
        || (unsigned int)IsWindowUnderActiveLockScreen(i, v159) )
      {
        for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 112LL); i; i = *(_QWORD *)(i + 88) )
        {
          if ( (unsigned int)IsWindowUnderActiveLockScreen(i, v159) )
          {
            i = 0LL;
            break;
          }
          if ( lambda_85111b926b7bd580f47be7d620445ac6_::operator()(v160, i) )
          {
            break;
          }
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v159);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(a2 + 88));
      UpdateKeyboardStateOnDesktopSwitch(0LL, v161);
      if ( i )
      {
        if ( !gbIgnoreStressedOutStuff
          && *(_QWORD *)(*(_QWORD *)(i + 16) + 496LL) != *(_QWORD *)(W32GetUserSessionState(v163, v162) + 20328) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4612);
        }
        Win32HM_LockIntoThread<0>(v145, i, v194);
        xxxSetForegroundWindowWithOptions(i, 31LL, 32, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v194, v166);
      }
      else
      {
        xxxSetForegroundWindow2(0LL, 0LL, 0x20u);
      }
      v168 = *(_QWORD *)(W32GetUserSessionState(v165, v164) + 20256);
      if ( v168 )
      {
        IPostQuitMessage(v168, 0);
      }
      v169 = W32GetUserSessionState(v168, v167);
      KePulseEvent(*(PRKEVENT *)(v169 + 50480), 1, 0);
      xxxWindowEvent(0x20u, 0LL, 0, 0, 6);
      if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
      {
        ReportDesktopSwitch(v190, (int *)a2);
      }
      zzzUpdateCursorImage(v171, v170);
      if ( a2 == *(_QWORD *)(W32GetUserSessionState(v173, v172) + 50488) )
      {
        v178 = *(HANDLE *)(W32GetUserSessionState(v175, v174) + 51056);
        if ( PsGetThreadProcessId(Thread) == v178 )
        {
          v175 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 64LL);
          if ( (v175 & 1) != 0 )
          {
            SetTimerCoalescingTolerance(3);
          }
        }
      }
      v179 = *(_DWORD *)(a2 + 48);
      if ( (v179 & 0x20) != 0 )
      {
        v175 = *(_QWORD *)(a2 + 8);
        if ( v175 )
        {
          if ( *(_QWORD *)(v175 + 24) )
          {
            *(_DWORD *)(a2 + 48) = v179 & 0xFFFFFFDF;
            xxxBroadcastDisplaySettingsChange(a2, 1, 0, 0);
          }
        }
      }
      DrvOcclusionStateChangeNotify(v175, v174, v176, v177);
      xxxRefreshDisplayOrientation(v181, v180);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  v182 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v183 = W32GetUserSessionState(WPP_GLOBAL_Control, v123);
    LODWORD(v189) = v124;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v13,
      v182,
      *(void **)(v183 + 56744),
      4u,
      3u,
      0x1Du,
      (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids,
      v189);
  }
  PopAndFreeW32ThreadLock(v197, v123);
  v198 = -1LL;
  if ( v200[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v200, v184);
  }
  return (unsigned int)v124;
}
