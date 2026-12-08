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
  __int64 v28; // rdi
  __int64 **v29; // rax
  __int64 v30; // rbx
  void *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 UserSessionState; // rax
  int v35; // edi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rdx
  char v43; // di
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // edi
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  struct tagWND *v54; // rbx
  __int64 v55; // rdx
  int v56; // ecx
  __int64 *v57; // rdi
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  volatile signed __int32 *v63; // rcx
  __int64 v64; // rax
  struct tagWINDOWSTATION *v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 i; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  void *v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rdx
  struct tagWND *v90; // rbx
  char v91; // bl
  char v92; // r12
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r12
  __int64 v98; // rdx
  __int64 **v99; // rax
  __int64 v100; // rbx
  void *v101; // rax
  PVOID *Object; // [rsp+20h] [rbp-2B8h]
  char v104; // [rsp+90h] [rbp-248h]
  bool v105; // [rsp+91h] [rbp-247h]
  char v106; // [rsp+94h] [rbp-244h]
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  unsigned int v108; // [rsp+A0h] [rbp-238h]
  struct tagWND *v109; // [rsp+A8h] [rbp-230h]
  BOOL v110; // [rsp+B0h] [rbp-228h]
  int v111; // [rsp+B4h] [rbp-224h]
  signed __int32 v112; // [rsp+B8h] [rbp-220h]
  struct tagWINDOWSTATION *v113; // [rsp+C8h] [rbp-210h]
  _BYTE v114[16]; // [rsp+D0h] [rbp-208h] BYREF
  _DWORD v115[2]; // [rsp+E0h] [rbp-1F8h] BYREF
  PVOID v116; // [rsp+E8h] [rbp-1F0h] BYREF
  __int64 *v117; // [rsp+F0h] [rbp-1E8h]
  __int64 v118; // [rsp+F8h] [rbp-1E0h]
  void *v119; // [rsp+100h] [rbp-1D8h]
  __int64 v120; // [rsp+108h] [rbp-1D0h]
  __int64 v121; // [rsp+110h] [rbp-1C8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+118h] [rbp-1C0h] BYREF
  ULONG_PTR v123[2]; // [rsp+128h] [rbp-1B0h] BYREF
  int v124[6]; // [rsp+138h] [rbp-1A0h]
  LARGE_INTEGER Timeout; // [rsp+150h] [rbp-188h] BYREF
  HWINSTA v126; // [rsp+158h] [rbp-180h]
  _QWORD v127[4]; // [rsp+160h] [rbp-178h] BYREF
  _QWORD v128[2]; // [rsp+180h] [rbp-158h] BYREF
  _BYTE v129[16]; // [rsp+190h] [rbp-148h] BYREF
  _QWORD v130[5]; // [rsp+1A0h] [rbp-138h] BYREF
  int v131; // [rsp+1C8h] [rbp-110h]
  int v132; // [rsp+1CCh] [rbp-10Ch]
  _QWORD v133[2]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v134[24]; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v135[16]; // [rsp+1F8h] [rbp-E0h] BYREF
  _BYTE v136[16]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE v137[24]; // [rsp+218h] [rbp-C0h] BYREF
  __int128 v138; // [rsp+230h] [rbp-A8h] BYREF
  __int128 v139; // [rsp+240h] [rbp-98h] BYREF
  __int64 v140[3]; // [rsp+250h] [rbp-88h] BYREF
  __int64 v141[3]; // [rsp+268h] [rbp-70h] BYREF
  __int128 v142; // [rsp+280h] [rbp-58h] BYREF
  __int64 v143; // [rsp+290h] [rbp-48h] BYREF
  __int64 v144; // [rsp+2A0h] [rbp-38h] BYREF

  Handle = 0LL;
  Window = 0LL;
  v109 = 0LL;
  v10 = PtiCurrent();
  v11 = 0;
  v111 = 0;
  v108 = 0;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v123);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v126 = *(HWINSTA *)(a1 + 8);
  v115[0] = W32GetCurrentWin32kSessionId();
  v115[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = a3;
  v13 = ObOpenObjectByName(a1, (__int64)ExDesktopObjectType, v12, 0LL, (__int64)Object, (__int64)v115, (__int64)&Handle);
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
  v116 = 0LL;
  v17 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v116, 0LL);
  v14 = v17;
  v18 = (char *)v116;
  if ( v17 < 0 )
  {
    SetLastNtError(v17);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_9;
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v127,
    (__int64)v116,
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
  v113 = v20;
  v21 = *((_QWORD *)v20 + 7);
  v117 = (__int64 *)*((_QWORD *)v18 + 1);
  v117[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, a2 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    *a5 = 0LL;
    Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v127, v24);
    v14 = -1073741801;
    goto LABEL_125;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v23, v22) + 40) )
  {
    v130[0] = 0LL;
    v130[1] = 0LL;
    v130[2] = 1LL;
    v130[3] = *(_QWORD *)(W32GetUserGdiSessionState(v26, v25) + 40);
    v130[4] = v18;
    v131 = 0;
    v132 = 1;
    v14 = MapDesktop((__int64)v130);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      SetLastNtError(STATUS_ACCESS_DENIED);
      *a5 = 0LL;
LABEL_13:
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v127, v19);
      goto LABEL_125;
    }
    v20 = v113;
  }
  v28 = ReferenceDwmApiPort(v26, v25);
  if ( v28 )
  {
    if ( (*((_DWORD *)v20 + 16) & 0x200) != 0 )
    {
      v29 = (__int64 **)*((_QWORD *)v18 + 1);
      v30 = **v29;
      v31 = (void *)ReferenceDwmApiPort(*v29, v27);
      DwmAsyncDesktopCreate(v31, v30);
      zzzComposeDesktop((struct tagDESKTOP *)v18, v32);
      v111 = 1;
    }
    DereferenceDwmApiPort(v28);
  }
  v118 = *((_QWORD *)v10 + 58);
  v121 = *(_QWORD *)(v118 + 352);
  v112 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000;
  v105 = v112 != 0;
  v33 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 464LL);
  *((_QWORD *)v10 + 58) = v33;
  if ( (*(_DWORD *)(v33 + 12) & 0x2000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
  }
  v110 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000) != 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) != 0 )
  {
    v104 = 0;
  }
  else
  {
    v104 = 1;
    _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x10000000u);
  }
  v120 = *((_QWORD *)v10 + 62);
  v119 = (void *)*((_QWORD *)v10 + 80);
  UserSessionState = W32GetUserSessionState(0x10000000LL, v27);
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v114);
  v35 = zzzSetDesktop((__int64)v10, (__int64)v18, Handle);
  if ( v35 < 0 )
  {
    goto LABEL_31;
  }
  v108 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)v124 = *GetPhysicalScreenRect(&v142, v36);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v37);
  v40 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v39 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v40 = v39 & CurrentProcessWin32Process;
  }
  if ( !v40 )
  {
    goto LABEL_38;
  }
  v41 = PsGetCurrentProcessWin32Process(v39);
  v42 = v41;
  if ( v41 )
  {
    v42 = -(__int64)(*(_QWORD *)v41 != 0LL) & v41;
  }
  v43 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v42) )
  {
LABEL_38:
    v43 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v140, 0LL);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              32769LL,
                              32769LL,
                              0LL,
                              -2113929216,
                              v124[0],
                              v124[1],
                              v124[2] - v124[0],
                              v124[3] - v124[1],
                              0LL,
                              (__int64 **)v140,
                              0LL,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v43,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v140, v44);
  if ( !Window )
  {
    goto LABEL_40;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v123, (__int64)Window);
  v46 = PsGetCurrentProcessWin32Process(v45);
  if ( !v46 || (-(__int64)(*(_QWORD *)v46 != 0LL) & v46) == 0 )
  {
    goto LABEL_46;
  }
  v47 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v46);
  if ( v47 )
  {
    v47 &= -(__int64)(*(_QWORD *)v47 != 0LL);
  }
  v106 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v47) )
  {
LABEL_46:
    v106 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v141, 0LL);
  v50 = *(unsigned __int16 *)(W32GetUserSessionState(v49, v48) + 42528);
  v53 = W32GetUserSessionState(v52, v51);
  v54 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           *(unsigned __int16 *)(v53 + 42528),
                           v50,
                           0LL,
                           -2113929216,
                           0,
                           0,
                           100,
                           100,
                           0LL,
                           (__int64 **)v141,
                           0LL,
                           hModuleWin,
                           0LL,
                           1,
                           0x30Au,
                           v106,
                           0LL);
  v109 = v54;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v141, v55);
  if ( !v54 )
  {
LABEL_40:
    v35 = -1073741801;
LABEL_31:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v114);
    goto LABEL_103;
  }
  v56 = *(unsigned __int16 *)(*((_QWORD *)v54 + 5) + 42LL);
  if ( (v56 & 0xFFFF3FFF) != 0 )
  {
    if ( (v56 & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2456);
    }
    v35 = -1073741790;
    goto LABEL_31;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v54);
  *(_WORD *)(*((_QWORD *)v54 + 5) + 42LL) = *(_WORD *)(*((_QWORD *)v54 + 5) + 42LL) & 0xC000 | 0x29F;
  v57 = v117 + 3;
  *(_QWORD *)(*v117 + 8) = *((_QWORD *)Window + 6);
  v133[0] = v57;
  v133[1] = Window;
  HMAssignmentLock((__int64)v133, 0LL);
  v139 = *(_OWORD *)LockPointer(&v144, (__int64)v54 + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v139, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v134);
  xxxInheritWindowMonitor(v54, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v134);
  LinkWindow(v54, 0LL, *(_QWORD *)(v21 + 8));
  v128[0] = v18 + 112;
  v128[1] = v54;
  HMAssignmentLock((__int64)v128, 0LL);
  *(_QWORD *)(*((_QWORD *)v54 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)v54 + 120);
  v138 = *(_OWORD *)LockPointer(&v143, (__int64)Window + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v138, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v135);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v135);
  LinkWindow(Window, 0LL, *(_QWORD *)(v21 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  v60 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 44480);
  if ( (*(_DWORD *)(v60 + 140) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v61, v60) + 44480)
                                                             + 128LL);
  }
  HMChangeOwnerThread(*v57, *(_QWORD *)(v21 + 16));
  HMChangeOwnerThread((__int64)v54, *(_QWORD *)(v21 + 16));
  W32SetCurrentThreadDpiAwarenessContext(v108);
  v108 = 0;
  *((_QWORD *)v10 + 58) = v118;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2528);
  }
  if ( v104 )
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
  }
  if ( v110 != v105 )
  {
    if ( v112 )
    {
      _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
    }
  }
  v35 = zzzSetDesktop((__int64)v10, v120, v119);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v114);
  if ( v35 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v21 + 56) )
    {
      goto LABEL_79;
    }
    if ( (*(_DWORD *)v21 & 2) == 0 )
    {
      v64 = W32GetUserSessionState(v63, v62);
      v65 = v113;
      *(_QWORD *)(*(_QWORD *)(v64 + 19840) + 664LL) = v113;
      *(_QWORD *)(*(_QWORD *)(v21 + 16) + 664LL) = v65;
LABEL_68:
      KeSetEvent(*(PRKEVENT *)(v21 + 56), 1, 0);
      if ( (*(_DWORD *)v21 & 2) == 0 )
      {
        UserSessionSwitchLeaveCrit(v68, v67);
        for ( i = W32GetUserSessionState(v70, v69); !*(_QWORD *)(i + 20328); i = W32GetUserSessionState(v78, v77) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v73, v72) + 50480) )
          {
            Timeout.QuadPart = -200000LL;
            v76 = W32GetUserSessionState(v75, v74);
            KeWaitForSingleObject(*(PVOID *)(v76 + 50480), Executive, 0, 0, &Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        EnterCrit(1LL, 0LL);
      }
      v79 = *(void **)(v21 + 56);
      if ( v79 )
      {
        ObfDereferenceObject(v79);
        *(_QWORD *)(v21 + 56) = 0LL;
      }
      v63 = *(volatile signed __int32 **)(W32GetUserSessionState(v79, v67) + 21056);
      _InterlockedOr(v63, 0x800u);
LABEL_79:
      if ( v21 == W32GetUserSessionState(v63, v62) + 56032 )
      {
        xxxSetWindowPos(Window, 1LL, 0, 0, 0, 0, 1115);
      }
      if ( !v121 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 58) + 352LL));
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v81, v80) + 50496)
        && v18 == *(char **)(W32GetUserSessionState(v83, v82) + 50488) )
      {
        if ( !xxxCreateDisconnectDesktop(v126, v113) )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v84);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v123, v86);
          CloseDesktop((__int64)Handle, 0);
          *a5 = 0LL;
          Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v127, v87);
          v14 = -1073741823;
          goto LABEL_125;
        }
        v88 = W32GetUserSessionState(v85, v84);
        KeSetEvent(*(PRKEVENT *)(v88 + 50320), 1, 0);
        HYDRA_HINT(0x40000LL, v89);
      }
      v90 = v109;
      goto LABEL_89;
    }
    v66 = W32GetUserSessionState(v63, v62);
    ++*(_DWORD *)(v66 + 58088);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v129);
    v35 = zzzSetDesktop(*(_QWORD *)(v21 + 16), (__int64)v18, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v129);
    if ( v35 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_68;
    }
  }
  while ( 1 )
  {
LABEL_103:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v136);
    if ( v108 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v108);
    }
    v90 = v109;
    if ( v109 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v109);
      HMAssignmentUnlock((__int64)(v18 + 112));
    }
    if ( Window )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window);
      v94 = (__int64)(v117 + 3);
      *(_QWORD *)(*v117 + 8) = 0LL;
      HMAssignmentUnlock(v94);
    }
    *((_QWORD *)v10 + 58) = v118;
    if ( v104 )
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
    }
    if ( v110 != v105 )
    {
      if ( v112 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
      }
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v136);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v137);
    zzzSetDesktop((__int64)v10, v120, v119);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v137);
    if ( v111 )
    {
      v97 = ReferenceDwmApiPort(v96, v95);
      if ( v97 )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v18, 0);
        if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
        {
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)v18, 0);
        }
        v99 = (__int64 **)*((_QWORD *)v18 + 1);
        v100 = **v99;
        v101 = (void *)ReferenceDwmApiPort(*v99, v98);
        DwmAsyncDesktopFree(v101, v100);
        DereferenceDwmApiPort(v97);
        v90 = v109;
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v121 )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 58) + 352LL));
    }
LABEL_89:
    if ( v90 )
    {
      v109 = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v82);
    }
    if ( Window )
    {
      Window = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v123, v82);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v91 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v91 = 0;
    }
    v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v93 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v82);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v91,
        v92,
        *(void **)(v93 + 56744),
        4u,
        3u,
        0x18u,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    if ( !Handle || (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      break;
    }
    v35 = -1073741801;
  }
  if ( v35 >= 0 )
  {
    *((_DWORD *)v18 + 12) |= 0x10u;
  }
  *a5 = Handle;
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v127, v82);
  v14 = v35;
LABEL_125:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v123);
  return (unsigned int)v14;
}
