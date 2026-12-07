/*
 * XREFs of xxxCreateDesktopEx
 * Callers:
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     EditionCreateDesktopEntryPoint
 *     xxxConnectService
 *     xxxResolveDesktop
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?CleanupDirtyDesktops@@YAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _CloseDesktop
 *     CloseProtectedHandle
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     GetPhysicalScreenRect
 *     LinkWindow
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OpenDesktopCompletion
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateDesktopEx(__int64 a1, char a2, int a3, int a4, HANDLE *a5, int a6)
{
  struct tagWND *Window; // r13
  struct tagTHREADINFO *v10; // rsi
  int v11; // r12d
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  char *v18; // r15
  __int64 v19; // rdx
  struct tagWINDOWSTATION *v20; // rbx
  __int64 v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 **v30; // rax
  __int64 v31; // rbx
  void *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 UserSessionState; // rax
  int v36; // edi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdx
  char v44; // di
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // edi
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  struct tagWND *v55; // rbx
  __int64 v56; // rdx
  int v57; // ecx
  __int64 *v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  volatile signed __int32 *v64; // rcx
  __int64 v65; // rax
  struct tagWINDOWSTATION *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 i; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  void *v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rax
  __int64 v90; // rdx
  struct tagWND *v91; // rbx
  char v92; // bl
  char v93; // r12
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r12
  __int64 v99; // rdx
  __int64 **v100; // rax
  __int64 v101; // rbx
  void *v102; // rax
  PVOID *Object; // [rsp+20h] [rbp-2B8h]
  char v105; // [rsp+90h] [rbp-248h]
  bool v106; // [rsp+91h] [rbp-247h]
  char v107; // [rsp+94h] [rbp-244h]
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  unsigned int v109; // [rsp+A0h] [rbp-238h]
  struct tagWND *v110; // [rsp+A8h] [rbp-230h]
  BOOL v111; // [rsp+B0h] [rbp-228h]
  int v112; // [rsp+B4h] [rbp-224h]
  signed __int32 v113; // [rsp+B8h] [rbp-220h]
  struct tagWINDOWSTATION *v114; // [rsp+C8h] [rbp-210h]
  _BYTE v115[16]; // [rsp+D0h] [rbp-208h] BYREF
  _DWORD v116[2]; // [rsp+E0h] [rbp-1F8h] BYREF
  PVOID v117; // [rsp+E8h] [rbp-1F0h] BYREF
  __int64 *v118; // [rsp+F0h] [rbp-1E8h]
  __int64 v119; // [rsp+F8h] [rbp-1E0h]
  void *v120; // [rsp+100h] [rbp-1D8h]
  __int64 v121; // [rsp+108h] [rbp-1D0h]
  __int64 v122; // [rsp+110h] [rbp-1C8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+118h] [rbp-1C0h] BYREF
  ULONG_PTR v124[2]; // [rsp+128h] [rbp-1B0h] BYREF
  int v125[6]; // [rsp+138h] [rbp-1A0h]
  LARGE_INTEGER Timeout; // [rsp+150h] [rbp-188h] BYREF
  HWINSTA v127; // [rsp+158h] [rbp-180h]
  _QWORD v128[4]; // [rsp+160h] [rbp-178h] BYREF
  _QWORD v129[2]; // [rsp+180h] [rbp-158h] BYREF
  _BYTE v130[16]; // [rsp+190h] [rbp-148h] BYREF
  _QWORD v131[5]; // [rsp+1A0h] [rbp-138h] BYREF
  int v132; // [rsp+1C8h] [rbp-110h]
  int v133; // [rsp+1CCh] [rbp-10Ch]
  _QWORD v134[2]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v135[24]; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v136[16]; // [rsp+1F8h] [rbp-E0h] BYREF
  _BYTE v137[16]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE v138[24]; // [rsp+218h] [rbp-C0h] BYREF
  __int128 v139; // [rsp+230h] [rbp-A8h] BYREF
  __int128 v140; // [rsp+240h] [rbp-98h] BYREF
  __int64 v141[3]; // [rsp+250h] [rbp-88h] BYREF
  __int64 v142[3]; // [rsp+268h] [rbp-70h] BYREF
  __int128 v143; // [rsp+280h] [rbp-58h] BYREF
  __int64 v144; // [rsp+290h] [rbp-48h] BYREF
  __int64 v145; // [rsp+2A0h] [rbp-38h] BYREF

  Handle = 0LL;
  Window = 0LL;
  v110 = 0LL;
  v10 = PtiCurrent();
  v11 = 0;
  v112 = 0;
  v109 = 0;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v124);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v127 = *(HWINSTA *)(a1 + 8);
  v116[0] = W32GetCurrentWin32kSessionId();
  v116[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = a3;
  v13 = ObOpenObjectByName(a1, (__int64)ExDesktopObjectType, v12, 0LL, (__int64)Object, (__int64)v116, (__int64)&Handle);
  v14 = v13;
  if ( v13 < 0 )
  {
    SetLastNtError(v13);
    CleanupDirtyDesktops(v16, v15);
LABEL_9:
    *a5 = 0LL;
    goto LABEL_125;
  }
  if ( v13 == STATUS_OBJECT_NAME_EXISTS )
  {
    if ( !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      SetLastNtError(STATUS_NO_MEMORY);
      CloseProtectedHandle(Handle, 0);
      v14 = -1073741801;
      goto LABEL_9;
    }
    *a5 = Handle;
    v11 = 1;
  }
  v117 = 0LL;
  v17 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v117, 0LL);
  v14 = v17;
  v18 = (char *)v117;
  if ( v17 < 0 )
  {
    SetLastNtError(v17);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_9;
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v128,
    (__int64)v117,
    UserDereferenceObject);
  if ( v11 )
  {
    v14 = OpenDesktopCompletion((__int64)v18, (__int64)Handle, a2);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      *a5 = 0LL;
    }
    goto LABEL_13;
  }
  v20 = (struct tagWINDOWSTATION *)*((_QWORD *)v18 + 5);
  v114 = v20;
  v21 = *((_QWORD *)v20 + 7);
  v118 = (__int64 *)*((_QWORD *)v18 + 1);
  v118[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, a2 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    *a5 = 0LL;
    Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v128, v24);
    v14 = -1073741801;
    goto LABEL_125;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v23, v22) + 40) )
  {
    v131[0] = 0LL;
    v131[1] = 0LL;
    v131[2] = 1LL;
    v131[3] = *(_QWORD *)(W32GetUserGdiSessionState(v26, v25) + 40);
    v131[4] = v18;
    v132 = 0;
    v133 = 1;
    v14 = MapDesktop((__int64)v131, v27);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      SetLastNtError(STATUS_ACCESS_DENIED);
      *a5 = 0LL;
LABEL_13:
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v128, v19);
      goto LABEL_125;
    }
    v20 = v114;
  }
  v29 = ReferenceDwmApiPort(v26, v25);
  if ( v29 )
  {
    if ( (*((_DWORD *)v20 + 16) & 0x200) != 0 )
    {
      v30 = (__int64 **)*((_QWORD *)v18 + 1);
      v31 = **v30;
      v32 = (void *)ReferenceDwmApiPort(*v30, v28);
      DwmAsyncDesktopCreate(v32, v31);
      zzzComposeDesktop((struct tagDESKTOP *)v18, v33);
      v112 = 1;
    }
    DereferenceDwmApiPort(v29);
  }
  v119 = *((_QWORD *)v10 + 58);
  v122 = *(_QWORD *)(v119 + 352);
  v113 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000;
  v106 = v113 != 0;
  v34 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 464LL);
  *((_QWORD *)v10 + 58) = v34;
  if ( (*(_DWORD *)(v34 + 12) & 0x2000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
  }
  v111 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000) != 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) != 0 )
  {
    v105 = 0;
  }
  else
  {
    v105 = 1;
    _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x10000000u);
  }
  v121 = *((_QWORD *)v10 + 62);
  v120 = (void *)*((_QWORD *)v10 + 80);
  UserSessionState = W32GetUserSessionState(0x10000000LL, v28);
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v115);
  v36 = zzzSetDesktop((__int64)v10, (__int64)v18, Handle);
  if ( v36 < 0 )
  {
    goto LABEL_31;
  }
  v109 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)v125 = *GetPhysicalScreenRect(&v143, v37);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v38);
  v41 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v40 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v41 = v40 & CurrentProcessWin32Process;
  }
  if ( !v41 )
  {
    goto LABEL_38;
  }
  v42 = PsGetCurrentProcessWin32Process(v40);
  v43 = v42;
  if ( v42 )
  {
    v43 = -(__int64)(*(_QWORD *)v42 != 0LL) & v42;
  }
  v44 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v43) )
  {
LABEL_38:
    v44 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v141, 0LL);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              32769LL,
                              32769LL,
                              0LL,
                              -2113929216,
                              v125[0],
                              v125[1],
                              v125[2] - v125[0],
                              v125[3] - v125[1],
                              0LL,
                              (__int64 **)v141,
                              0LL,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v44,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v141, v45);
  if ( !Window )
  {
    goto LABEL_40;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v124, (__int64)Window);
  v47 = PsGetCurrentProcessWin32Process(v46);
  if ( !v47 || (-(__int64)(*(_QWORD *)v47 != 0LL) & v47) == 0 )
  {
    goto LABEL_46;
  }
  v48 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v47);
  if ( v48 )
  {
    v48 &= -(__int64)(*(_QWORD *)v48 != 0LL);
  }
  v107 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v48) )
  {
LABEL_46:
    v107 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v142, 0LL);
  v51 = *(unsigned __int16 *)(W32GetUserSessionState(v50, v49) + 42528);
  v54 = W32GetUserSessionState(v53, v52);
  v55 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           *(unsigned __int16 *)(v54 + 42528),
                           v51,
                           0LL,
                           -2113929216,
                           0,
                           0,
                           100,
                           100,
                           0LL,
                           (__int64 **)v142,
                           0LL,
                           hModuleWin,
                           0LL,
                           1,
                           0x30Au,
                           v107,
                           0LL);
  v110 = v55;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v142, v56);
  if ( !v55 )
  {
LABEL_40:
    v36 = -1073741801;
LABEL_31:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v115);
    goto LABEL_103;
  }
  v57 = *(unsigned __int16 *)(*((_QWORD *)v55 + 5) + 42LL);
  if ( (v57 & 0xFFFF3FFF) != 0 )
  {
    if ( (v57 & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2456);
    }
    v36 = -1073741790;
    goto LABEL_31;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v55);
  *(_WORD *)(*((_QWORD *)v55 + 5) + 42LL) = *(_WORD *)(*((_QWORD *)v55 + 5) + 42LL) & 0xC000 | 0x29F;
  v58 = v118 + 3;
  *(_QWORD *)(*v118 + 8) = *((_QWORD *)Window + 6);
  v134[0] = v58;
  v134[1] = Window;
  HMAssignmentLock((__int64)v134, 0LL);
  v140 = *(_OWORD *)LockPointer(&v145, (__int64)v55 + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v140, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v135);
  xxxInheritWindowMonitor(v55, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v135);
  LinkWindow(v55, 0LL, *(_QWORD *)(v21 + 8));
  v129[0] = v18 + 112;
  v129[1] = v55;
  HMAssignmentLock((__int64)v129, 0LL);
  *(_QWORD *)(*((_QWORD *)v55 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)v55 + 120);
  v139 = *(_OWORD *)LockPointer(&v144, (__int64)Window + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v139, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v136);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v136);
  LinkWindow(Window, 0LL, *(_QWORD *)(v21 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  v61 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 44480);
  if ( (*(_DWORD *)(v61 + 140) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v62, v61) + 44480)
                                                             + 128LL);
  }
  HMChangeOwnerThread(*v58, *(_QWORD *)(v21 + 16));
  HMChangeOwnerThread((__int64)v55, *(_QWORD *)(v21 + 16));
  W32SetCurrentThreadDpiAwarenessContext(v109);
  v109 = 0;
  *((_QWORD *)v10 + 58) = v119;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2528);
  }
  if ( v105 )
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
  }
  if ( v111 != v106 )
  {
    if ( v113 )
    {
      _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
    }
  }
  v36 = zzzSetDesktop((__int64)v10, v121, v120);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v115);
  if ( v36 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v21 + 56) )
    {
      goto LABEL_79;
    }
    if ( (*(_DWORD *)v21 & 2) == 0 )
    {
      v65 = W32GetUserSessionState(v64, v63);
      v66 = v114;
      *(_QWORD *)(*(_QWORD *)(v65 + 19840) + 664LL) = v114;
      *(_QWORD *)(*(_QWORD *)(v21 + 16) + 664LL) = v66;
LABEL_68:
      KeSetEvent(*(PRKEVENT *)(v21 + 56), 1, 0);
      if ( (*(_DWORD *)v21 & 2) == 0 )
      {
        UserSessionSwitchLeaveCrit(v69, v68);
        for ( i = W32GetUserSessionState(v71, v70); !*(_QWORD *)(i + 20328); i = W32GetUserSessionState(v79, v78) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v74, v73) + 50480) )
          {
            Timeout.QuadPart = -200000LL;
            v77 = W32GetUserSessionState(v76, v75);
            KeWaitForSingleObject(*(PVOID *)(v77 + 50480), Executive, 0, 0, &Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        EnterCrit(1LL, 0LL);
      }
      v80 = *(void **)(v21 + 56);
      if ( v80 )
      {
        ObfDereferenceObject(v80);
        *(_QWORD *)(v21 + 56) = 0LL;
      }
      v64 = *(volatile signed __int32 **)(W32GetUserSessionState(v80, v68) + 21056);
      _InterlockedOr(v64, 0x800u);
LABEL_79:
      if ( v21 == W32GetUserSessionState(v64, v63) + 56032 )
      {
        xxxSetWindowPos(Window, 1LL, 0, 0, 0, 0, 1115);
      }
      if ( !v122 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 58) + 352LL));
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v82, v81) + 50496)
        && v18 == *(char **)(W32GetUserSessionState(v84, v83) + 50488) )
      {
        if ( !xxxCreateDisconnectDesktop(v127, v114) )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v85);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v124, v87);
          CloseDesktop((__int64)Handle, 0);
          *a5 = 0LL;
          Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v128, v88);
          v14 = -1073741823;
          goto LABEL_125;
        }
        v89 = W32GetUserSessionState(v86, v85);
        KeSetEvent(*(PRKEVENT *)(v89 + 50320), 1, 0);
        HYDRA_HINT(0x40000LL, v90);
      }
      v91 = v110;
      goto LABEL_89;
    }
    v67 = W32GetUserSessionState(v64, v63);
    ++*(_DWORD *)(v67 + 58088);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v130);
    v36 = zzzSetDesktop(*(_QWORD *)(v21 + 16), (__int64)v18, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v130);
    if ( v36 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_68;
    }
  }
  while ( 1 )
  {
LABEL_103:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v137);
    if ( v109 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v109);
    }
    v91 = v110;
    if ( v110 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v110);
      HMAssignmentUnlock((__int64)(v18 + 112));
    }
    if ( Window )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window);
      v95 = (__int64)(v118 + 3);
      *(_QWORD *)(*v118 + 8) = 0LL;
      HMAssignmentUnlock(v95);
    }
    *((_QWORD *)v10 + 58) = v119;
    if ( v105 )
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
    }
    if ( v111 != v106 )
    {
      if ( v113 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
      }
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v137);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v138);
    zzzSetDesktop((__int64)v10, v121, v120);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v138);
    if ( v112 )
    {
      v98 = ReferenceDwmApiPort(v97, v96);
      if ( v98 )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v18, 0);
        if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
        {
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)v18, 0);
        }
        v100 = (__int64 **)*((_QWORD *)v18 + 1);
        v101 = **v100;
        v102 = (void *)ReferenceDwmApiPort(*v100, v99);
        DwmAsyncDesktopFree(v102, v101);
        DereferenceDwmApiPort(v98);
        v91 = v110;
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v122 )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 58) + 352LL));
    }
LABEL_89:
    if ( v91 )
    {
      v110 = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v83);
    }
    if ( Window )
    {
      Window = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v124, v83);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v92 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v92 = 0;
    }
    v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v94 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v83);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v92,
        v93,
        *(void **)(v94 + 56744),
        4u,
        3u,
        0x18u,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    if ( !Handle || (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      break;
    }
    v36 = -1073741801;
  }
  if ( v36 >= 0 )
  {
    *((_DWORD *)v18 + 12) |= 0x10u;
  }
  *a5 = Handle;
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v128, v83);
  v14 = v36;
LABEL_125:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v124);
  return (unsigned int)v14;
}
