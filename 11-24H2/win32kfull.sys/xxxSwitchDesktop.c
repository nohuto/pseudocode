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
  __int64 v5; // r13
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // si
  char v11; // bl
  char v12; // r12
  __int64 v13; // rcx
  const char *v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // bl
  char v19; // r15
  const char *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  _KTHREAD *CurrentThread; // r14
  __int64 v25; // rcx
  HANDLE v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // bl
  __int64 v31; // rax
  __int64 v32; // rax
  HANDLE v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct tagTHREADINFO *v36; // rax
  ULONG_PTR v37; // r14
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  Gre::Base *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rbx
  int v54; // r13d
  __int64 v55; // rcx
  __int64 v56; // rax
  struct tagEDGY_DATA *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 **v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rcx
  AtomicExecutionCheck ***v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  int v90; // r12d
  ULONG_PTR v91; // rbx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 **v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  void *v101; // rax
  __int64 **v102; // rax
  __int64 v103; // r15
  BOOL v104; // r14d
  _QWORD *v105; // rax
  int v106; // ebx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r15
  Gre::Base *v110; // rcx
  __int64 *v111; // rax
  __int64 v112; // rcx
  int v113; // ebx
  int v114; // eax
  unsigned int v115; // ebx
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 i; // rbx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // r9
  HANDLE v134; // rbx
  int v135; // eax
  __int64 v136; // rcx
  char v137; // bl
  __int64 v138; // rax
  __int64 v139; // rdx
  POBJECT_TYPE ObjectType; // [rsp+28h] [rbp-99h]
  __int64 AccessMode; // [rsp+30h] [rbp-91h]
  PHANDLE Handle; // [rsp+38h] [rbp-89h]
  __int64 v143; // [rsp+40h] [rbp-81h]
  __int64 v144; // [rsp+48h] [rbp-79h]
  int v145; // [rsp+58h] [rbp-69h]
  HANDLE v146; // [rsp+60h] [rbp-61h] BYREF
  __int64 v147; // [rsp+68h] [rbp-59h] BYREF
  __int64 v148; // [rsp+70h] [rbp-51h]
  ULONG_PTR v149[2]; // [rsp+78h] [rbp-49h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-39h] BYREF
  PETHREAD Thread; // [rsp+98h] [rbp-29h]
  _QWORD v152[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v153; // [rsp+B0h] [rbp-11h]
  _QWORD v154[2]; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v155[10]; // [rsp+C8h] [rbp+7h] BYREF

  v5 = a1;
  v149[0] = (ULONG_PTR)PtiCurrent(a1, a2);
  v146 = 0LL;
  v145 = 0;
  if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v6);
    v145 = ClassifyDesktop(*(_QWORD *)(UserSessionState + 20328));
  }
  if ( !a2 )
  {
    return 3221225473LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v6) + 20328) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    return 3221225485LL;
  }
  if ( !v5 )
  {
    v5 = *(_QWORD *)(a2 + 40);
  }
  if ( (*(_DWORD *)(v5 + 64) & 4) != 0 )
  {
    return 3221225485LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v5 + 56);
  v9 = WPP_GLOBAL_Control;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = 0LL;
    if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
    {
      if ( ObQueryNameInfo(a2) )
      {
        v15 = ObQueryNameInfo(a2) + 16;
      }
      else
      {
        v15 = 8LL;
      }
      v14 = *(const char **)v15;
    }
    v16 = W32GetUserSessionState(v13);
    WPP_RECORDER_AND_TRACE_SF_SL(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v16 + 56744),
      (__int64)ObjectType,
      AccessMode,
      (__int64)Handle,
      v143,
      v14);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9) + 20328) )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v20 = 0LL;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( ObQueryNameInfo(a2) && ObQueryNameInfo(a2) != -8 )
      {
        if ( ObQueryNameInfo(a2) )
        {
          v22 = ObQueryNameInfo(a2) + 16;
        }
        else
        {
          v22 = 8LL;
        }
        v20 = *(const char **)v22;
      }
      v23 = W32GetUserSessionState(v21);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v23 + 56744),
        4u,
        3u,
        0x1Bu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids,
        v20);
    }
  }
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  if ( a2 != *(_QWORD *)(W32GetUserSessionState(v17) + 50496)
    && !PsIsSystemThread(CurrentThread)
    && a2 != *(_QWORD *)(W32GetUserSessionState(v25) + 50488)
    && (*(_DWORD *)(v5 + 64) & 1) != 0
    && (a3 & 2) == 0 )
  {
    v26 = *(HANDLE *)(W32GetUserSessionState(v25) + 51056);
    if ( PsGetThreadProcessId(CurrentThread) != v26 )
    {
      return 3221225506LL;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v25) + 50344)
    && (!*(_QWORD *)(W32GetUserSessionState(v27) + 50496) || a2 != *(_QWORD *)(W32GetUserSessionState(v28) + 50496)) )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v30,
        *(void **)(v31 + 56744),
        4u,
        8u,
        0x1Cu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    v32 = W32GetUserSessionState(v29);
    LockObjectAssignment(v32 + 20336, a2);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v155, (void *)a2);
  ObOpenObjectByPointer((PVOID)a2, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExDesktopObjectType, 0, &v146);
  v33 = v146;
  v36 = PtiCurrent(v35, v34);
  v37 = v149[0];
  v152[0] = *((_QWORD *)v36 + 48);
  v38 = v152;
  *((_QWORD *)v36 + 48) = v152;
  v153 = (__int64)AllowDesktopDestruction;
  v152[1] = v33;
  if ( *(_QWORD *)(v37 + 496) )
  {
    zzzDesktopSwitchSideEffects();
    ResetPointerDevices(1LL);
    W32GetUserSessionState(v39);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v38) + 20328) )
  {
    v41 = *(_QWORD *)(W32GetUserSessionState(v40) + 20328);
    if ( *(_QWORD *)(*(_QWORD *)(v41 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v41) + 20064) )
      {
        v43 = *(_QWORD *)(W32GetUserSessionState(v42) + 20328);
        v45 = W32GetUserSessionState(v44);
        tagUNIQUE_WINDOW_HANDLE::Set(v43 + 88, *(_QWORD *)(*(_QWORD *)(v45 + 20064) + 144LL));
        xxxSetForegroundWindow2(0LL, (PETHREAD *)v37, 0x20u);
      }
    }
  }
  UpdateKeyboardStateOnDesktopSwitch(1LL);
  if ( *(_QWORD *)(W32GetUserSessionState(v46) + 20328)
    && (v47 = **(Gre::Base ***)(*(_QWORD *)(W32GetUserSessionState(v47) + 20328) + 8LL), (*((_DWORD *)v47 + 16) & 1) != 0) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v47) + 44192) )
    {
      StopFade(v48);
    }
    v49 = W32GetUserSessionState(v48);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v49 + 44480) + 48LL), 0LL, 0LL, 0);
    v51 = W32GetUserSessionState(v50);
    ComposeWindow(*(AtomicExecutionCheck ***)(*(_QWORD *)(*(_QWORD *)(v51 + 20328) + 8LL) + 24LL), 6);
    v53 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v52) + 44480) + 48LL);
    GreLockDynamicModeChange(v53);
    GreUnlockDynamicModeChange(v53);
    v47 = *(Gre::Base **)(v5 + 120);
    if ( v47 )
    {
      EraseBitmap(v47);
    }
    v54 = 1;
  }
  else
  {
    v54 = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v47) + 20328) )
  {
    v55 = *(_QWORD *)(W32GetUserSessionState(v55) + 20328);
    if ( *(_QWORD *)(v55 + 5400) )
    {
      v56 = W32GetUserSessionState(v55);
      Edgy::FreeEdgyFrameData(*(Edgy **)(*(_QWORD *)(v56 + 20328) + 5400LL), v57);
    }
  }
  v58 = W32GetUserSessionState(v55);
  ResetWindowKeyProcessing(*(struct tagDESKTOP **)(v58 + 20328));
  if ( *(_QWORD *)(W32GetUserSessionState(v59) + 20328) )
  {
    v61 = W32GetUserSessionState(v60);
    *(_DWORD *)(*(_QWORD *)(v61 + 20328) + 48LL) |= 0x1000u;
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == *(_QWORD *)(W32GetUserSessionState(v62) + 50488) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v63) + 15256) )
      {
        v65 = W32GetUserSessionState(v64);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v65 + 15256)) + 25) & 1) == 0 )
        {
          v66 = *(_QWORD *)(W32GetUserSessionState(v64) + 15256);
          v68 = W32GetUserSessionState(v67);
          v154[1] = v66;
          v154[0] = v68 + 15264;
          HMAssignmentLock((__int64)v154, 0LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v64) + 15288) )
      {
        v69 = W32GetUserSessionState(v62);
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v69 + 15288)) + 25) & 1) == 0 )
        {
          v70 = *(_QWORD *)(W32GetUserSessionState(v62) + 15288);
          v72 = W32GetUserSessionState(v71);
          v148 = v70;
          v147 = v72 + 15256;
          HMAssignmentLock((__int64)&v147, 0LL);
        }
      }
    }
    else
    {
      v73 = *(_QWORD *)(W32GetUserSessionState(v63) + 20328);
      if ( v73 == *(_QWORD *)(W32GetUserSessionState(v74) + 50488) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v62) + 15264) )
        {
          v75 = W32GetUserSessionState(v62);
          if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v75 + 15264)) + 25) & 1) == 0 )
          {
            v76 = *(_QWORD *)(W32GetUserSessionState(v62) + 15264);
            v78 = W32GetUserSessionState(v77);
            v148 = v76;
            v147 = v78 + 15256;
            HMAssignmentLock((__int64)&v147, 0LL);
            v80 = W32GetUserSessionState(v79);
            HMAssignmentUnlock(v80 + 15264);
          }
        }
      }
    }
  }
  v81 = W32GetUserSessionState(v62);
  LockObjectAssignment(v81 + 20328, a2);
  v83 = *(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(v82) + 20328) + 8LL);
  v84 = **v83;
  *(_QWORD *)(W32GetUserSessionState(*v83) + 19848) = v84;
  SynchronizeContext();
  UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch(v85);
  CitDesktopSwitch();
  v86 = *(AtomicExecutionCheck ****)(a2 + 8);
  if ( ((_DWORD)(*v86)[8] & 1) != 0 )
  {
    ComposeWindow(v86[3], 5);
  }
  FreeAllSpbs((__int64)v86);
  v88 = W32GetUserSessionState(v87);
  v90 = zzzSetDesktop(*(_QWORD *)(v88 + 19840), a2, 0LL);
  if ( v90 >= 0 )
  {
    v91 = BugCheckParameter3[0];
    if ( *(_QWORD *)(*(_QWORD *)(BugCheckParameter3[0] + 16) + 472LL) != *(_QWORD *)(BugCheckParameter3[0] + 24) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize(*(_QWORD *)(v91 + 24), *(_QWORD *)(v91 + 16));
      }
      else
      {
        AllocQueue(0LL, *(_QWORD *)(v91 + 24));
      }
      tagQ::zzzAttachToQueue(*(tagQ **)(v91 + 24), *(struct tagTHREADINFO **)(v91 + 16), 0LL, 0);
    }
    v90 = zzzSetDesktop(*(_QWORD *)(v91 + 16), a2, 0LL);
    if ( v90 >= 0 )
    {
      v93 = *(_QWORD *)(W32GetUserSessionState(v92) + 20328);
      if ( *(_QWORD *)(*(_QWORD *)(v91 + 16) + 496LL) != v93 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4450);
      }
      if ( a2 != *(_QWORD *)(W32GetUserSessionState(v93) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4451);
      }
      v95 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v95 + 64) & 1) != 0 )
      {
        UserSessionSwitchLeaveCrit(v95, v94);
        v96 = *(__int64 ***)(a2 + 8);
        v97 = **v96;
        v101 = (void *)UserReferenceDwmApiPort(*v96, v98, v99, v100);
        DwmSyncDesktopSwitch(v101, v97, a4);
        EnterCrit(1LL, 0LL);
      }
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v95) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4465);
      }
      v102 = *(__int64 ***)(a2 + 8);
      v103 = **v102;
      v104 = v54
          && (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(*v102) + 20328) + 8LL) + 64LL) & 1) != 0;
      v105 = *(_QWORD **)(a2 + 8);
      v106 = *(_DWORD *)(*v105 + 64LL) & 1;
      v107 = W32GetUserSessionState(*v105);
      GreDesktopSwitch(*(_QWORD *)(*(_QWORD *)(v107 + 44480) + 48LL), v106, v104, v103);
      if ( v54 == (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v108) + 20328) + 8LL) + 64LL) & 1) )
      {
        ResetCursorPointerInternal();
      }
      else
      {
        zzzEnableDwmPointerSupport(*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1, 0);
      }
      v109 = v149[0];
      Win32HM_LockIntoThread<1>(v149[0], *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL), (__int64 *)BugCheckParameter3);
      GreLddmProcessDesktopSwitch(v110);
      v111 = *(__int64 **)(a2 + 8);
      v112 = *v111;
      v113 = 4 * (*(_DWORD *)(*v111 + 64) & 1);
      if ( !v54
        || (v112 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v112) + 20328) + 8LL),
            v114 = 9,
            (*(_DWORD *)(v112 + 64) & 1) == 0) )
      {
        v114 = 1;
      }
      v115 = v114 | v113;
      v116 = W32GetUserSessionState(v112);
      GreSuspendDirectDraw(*(_QWORD *)(*(_QWORD *)(v116 + 44480) + 48LL));
      xxxSetWindowPos(*(struct tagWND **)(*(_QWORD *)(a2 + 8) + 24LL), 0LL, 0, 0, 0, 0, 339);
      if ( !gbIgnoreStressedOutStuff && a2 != *(_QWORD *)(W32GetUserSessionState(v117) + 20328) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4527);
      }
      v118 = W32GetUserSessionState(v117);
      GreResumeDirectDraw(*(_QWORD *)(*(_QWORD *)(v118 + 44480) + 48LL), v115);
      i = tagUNIQUE_WINDOW_HANDLE::Get(a2 + 88);
      if ( !lambda_85111b926b7bd580f47be7d620445ac6_::operator()(v120, i)
        || (unsigned int)IsWindowUnderActiveLockScreen(i) )
      {
        for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 112LL); i; i = *(_QWORD *)(i + 88) )
        {
          if ( (unsigned int)IsWindowUnderActiveLockScreen(i) )
          {
            i = 0LL;
            break;
          }
          if ( lambda_85111b926b7bd580f47be7d620445ac6_::operator()(v122, i) )
          {
            break;
          }
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v121);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(a2 + 88));
      UpdateKeyboardStateOnDesktopSwitch(0LL);
      if ( i )
      {
        if ( !gbIgnoreStressedOutStuff
          && *(_QWORD *)(*(_QWORD *)(i + 16) + 496LL) != *(_QWORD *)(W32GetUserSessionState(v123) + 20328) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4612);
        }
        Win32HM_LockIntoThread<0>(v109, i, v149);
        xxxSetForegroundWindowWithOptions(i, 0x1Fu, 32, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v149, v125);
      }
      else
      {
        xxxSetForegroundWindow2(0LL, 0LL, 0x20u);
      }
      v126 = *(_QWORD *)(W32GetUserSessionState(v124) + 20256);
      if ( v126 )
      {
        IPostQuitMessage(v126, 0);
      }
      v127 = W32GetUserSessionState(v126);
      KePulseEvent(*(PRKEVENT *)(v127 + 50480), 1, 0);
      xxxWindowEvent(0x20u, 0LL, 0, 0, 6);
      if ( (unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() )
      {
        ReportDesktopSwitch(v145, (int *)a2);
      }
      zzzUpdateCursorImage(v128);
      if ( a2 == *(_QWORD *)(W32GetUserSessionState(v129) + 50488) )
      {
        v134 = *(HANDLE *)(W32GetUserSessionState(v131) + 51056);
        if ( PsGetThreadProcessId(Thread) == v134 )
        {
          v131 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 64LL);
          if ( (v131 & 1) != 0 )
          {
            SetTimerCoalescingTolerance(3);
          }
        }
      }
      v135 = *(_DWORD *)(a2 + 48);
      if ( (v135 & 0x20) != 0 )
      {
        v131 = *(_QWORD *)(a2 + 8);
        if ( v131 )
        {
          if ( *(_QWORD *)(v131 + 24) )
          {
            *(_DWORD *)(a2 + 48) = v135 & 0xFFFFFFDF;
            xxxBroadcastDisplaySettingsChange(a2, 1, 0, 0);
          }
        }
      }
      DrvOcclusionStateChangeNotify(v131, v130, v132, v133);
      xxxRefreshDisplayOrientation(v136);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
  }
  v137 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v138 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v144) = v90;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v10,
      v137,
      *(void **)(v138 + 56744),
      4u,
      3u,
      0x1Du,
      (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids,
      v144);
  }
  PopAndFreeW32ThreadLock(v152, v89);
  v153 = -1LL;
  if ( v155[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v155, v139);
  }
  return (unsigned int)v90;
}
