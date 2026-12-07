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

__int64 __fastcall xxxCreateDesktopEx(__int64 a1, __int64 a2, int a3, int a4, HANDLE *a5, int a6)
{
  char v8; // di
  struct tagWND *Window; // r13
  struct tagTHREADINFO *v10; // rsi
  int v11; // r12d
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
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
  __int64 v33; // rax
  __int64 UserSessionState; // rax
  int v35; // edi
  __int64 v36; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rdx
  char v42; // di
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // edi
  __int64 v49; // rcx
  __int64 v50; // rax
  struct tagWND *v51; // rbx
  __int64 v52; // rdx
  int v53; // ecx
  __int64 *v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // rcx
  volatile signed __int32 *v57; // rcx
  __int64 v58; // rax
  struct tagWINDOWSTATION *v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 i; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  void *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rax
  struct tagWND *v79; // rbx
  char v80; // bl
  char v81; // r12
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r12
  __int64 v88; // rdx
  __int64 **v89; // rax
  __int64 v90; // rbx
  void *v91; // rax
  __int64 v92; // rdx
  PVOID *Object; // [rsp+20h] [rbp-2B8h]
  char v95; // [rsp+90h] [rbp-248h]
  bool v96; // [rsp+91h] [rbp-247h]
  char v97; // [rsp+94h] [rbp-244h]
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  unsigned int v99; // [rsp+A0h] [rbp-238h]
  struct tagWND *v100; // [rsp+A8h] [rbp-230h]
  BOOL v101; // [rsp+B0h] [rbp-228h]
  int v102; // [rsp+B4h] [rbp-224h]
  signed __int32 v103; // [rsp+B8h] [rbp-220h]
  struct tagWINDOWSTATION *v104; // [rsp+C8h] [rbp-210h]
  _BYTE v105[16]; // [rsp+D0h] [rbp-208h] BYREF
  _DWORD v106[2]; // [rsp+E0h] [rbp-1F8h] BYREF
  PVOID v107; // [rsp+E8h] [rbp-1F0h] BYREF
  __int64 *v108; // [rsp+F0h] [rbp-1E8h]
  __int64 v109; // [rsp+F8h] [rbp-1E0h]
  void *v110; // [rsp+100h] [rbp-1D8h]
  __int64 v111; // [rsp+108h] [rbp-1D0h]
  __int64 v112; // [rsp+110h] [rbp-1C8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+118h] [rbp-1C0h] BYREF
  ULONG_PTR v114[2]; // [rsp+128h] [rbp-1B0h] BYREF
  int v115[6]; // [rsp+138h] [rbp-1A0h]
  LARGE_INTEGER Timeout; // [rsp+150h] [rbp-188h] BYREF
  HWINSTA v117; // [rsp+158h] [rbp-180h]
  _QWORD v118[4]; // [rsp+160h] [rbp-178h] BYREF
  _QWORD v119[2]; // [rsp+180h] [rbp-158h] BYREF
  _BYTE v120[16]; // [rsp+190h] [rbp-148h] BYREF
  _QWORD v121[5]; // [rsp+1A0h] [rbp-138h] BYREF
  int v122; // [rsp+1C8h] [rbp-110h]
  int v123; // [rsp+1CCh] [rbp-10Ch]
  _QWORD v124[2]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v125[24]; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v126[16]; // [rsp+1F8h] [rbp-E0h] BYREF
  _BYTE v127[16]; // [rsp+208h] [rbp-D0h] BYREF
  _BYTE v128[24]; // [rsp+218h] [rbp-C0h] BYREF
  __int128 v129; // [rsp+230h] [rbp-A8h] BYREF
  __int128 v130; // [rsp+240h] [rbp-98h] BYREF
  __int64 v131[3]; // [rsp+250h] [rbp-88h] BYREF
  __int64 v132[3]; // [rsp+268h] [rbp-70h] BYREF
  __int128 v133; // [rsp+280h] [rbp-58h] BYREF
  __int64 v134; // [rsp+290h] [rbp-48h] BYREF
  __int64 v135; // [rsp+2A0h] [rbp-38h] BYREF

  v8 = a2;
  Handle = 0LL;
  Window = 0LL;
  v100 = 0LL;
  v10 = PtiCurrent(a1, a2);
  v11 = 0;
  v102 = 0;
  v99 = 0;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v114);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v117 = *(HWINSTA *)(a1 + 8);
  v106[0] = W32GetCurrentWin32kSessionId();
  v106[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = a3;
  v13 = ObOpenObjectByName(a1, (__int64)ExDesktopObjectType, v12, 0LL, (__int64)Object, (__int64)v106, (__int64)&Handle);
  v14 = v13;
  if ( v13 < 0 )
  {
    SetLastNtError(v13);
    CleanupDirtyDesktops(v15);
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
  v107 = 0LL;
  v17 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v107, 0LL);
  v14 = v17;
  v18 = (char *)v107;
  if ( v17 < 0 )
  {
    SetLastNtError(v17);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_9;
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v118,
    (__int64)v107,
    UserDereferenceObject);
  if ( v11 )
  {
    v14 = OpenDesktopCompletion((__int64)v18, (__int64)Handle, v8);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      *a5 = 0LL;
    }
    goto LABEL_13;
  }
  v20 = (struct tagWINDOWSTATION *)*((_QWORD *)v18 + 5);
  v104 = v20;
  v21 = *((_QWORD *)v20 + 7);
  v108 = (__int64 *)*((_QWORD *)v18 + 1);
  v108[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, v8 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    *a5 = 0LL;
    Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v118, v24);
    v14 = -1073741801;
    goto LABEL_125;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v23, v22) + 40) )
  {
    v121[0] = 0LL;
    v121[1] = 0LL;
    v121[2] = 1LL;
    v121[3] = *(_QWORD *)(W32GetUserGdiSessionState(v26, v25) + 40);
    v121[4] = v18;
    v122 = 0;
    v123 = 1;
    v14 = MapDesktop((__int64)v121, v27);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      SetLastNtError(STATUS_ACCESS_DENIED);
      *a5 = 0LL;
LABEL_13:
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v118, v19);
      goto LABEL_125;
    }
    v20 = v104;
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
      zzzComposeDesktop((struct tagDESKTOP *)v18);
      v102 = 1;
    }
    DereferenceDwmApiPort(v29);
  }
  v109 = *((_QWORD *)v10 + 58);
  v112 = *(_QWORD *)(v109 + 352);
  v103 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000;
  v96 = v103 != 0;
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
  v101 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x20000000) != 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) != 0 )
  {
    v95 = 0;
  }
  else
  {
    v95 = 1;
    _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x10000000u);
  }
  v111 = *((_QWORD *)v10 + 62);
  v110 = (void *)*((_QWORD *)v10 + 80);
  UserSessionState = W32GetUserSessionState(0x10000000LL);
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v105);
  v35 = zzzSetDesktop((__int64)v10, (__int64)v18, Handle);
  if ( v35 < 0 )
  {
    goto LABEL_31;
  }
  v99 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)v115 = *GetPhysicalScreenRect(&v133);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v36);
  v39 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v38 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v39 = v38 & CurrentProcessWin32Process;
  }
  if ( !v39 )
  {
    goto LABEL_38;
  }
  v40 = PsGetCurrentProcessWin32Process(v38);
  v41 = v40;
  if ( v40 )
  {
    v41 = -(__int64)(*(_QWORD *)v40 != 0LL) & v40;
  }
  v42 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v41) )
  {
LABEL_38:
    v42 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v131, 0LL);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              32769LL,
                              32769LL,
                              0LL,
                              -2113929216,
                              v115[0],
                              v115[1],
                              v115[2] - v115[0],
                              v115[3] - v115[1],
                              0LL,
                              (__int64 **)v131,
                              0LL,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v42,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v131, v43);
  if ( !Window )
  {
    goto LABEL_40;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v114, (__int64)Window);
  v45 = PsGetCurrentProcessWin32Process(v44);
  if ( !v45 || (-(__int64)(*(_QWORD *)v45 != 0LL) & v45) == 0 )
  {
    goto LABEL_46;
  }
  v46 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v45);
  if ( v46 )
  {
    v46 &= -(__int64)(*(_QWORD *)v46 != 0LL);
  }
  v97 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v46) )
  {
LABEL_46:
    v97 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v132, 0LL);
  v48 = *(unsigned __int16 *)(W32GetUserSessionState(v47) + 42528);
  v50 = W32GetUserSessionState(v49);
  v51 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           *(unsigned __int16 *)(v50 + 42528),
                           v48,
                           0LL,
                           -2113929216,
                           0,
                           0,
                           100,
                           100,
                           0LL,
                           (__int64 **)v132,
                           0LL,
                           hModuleWin,
                           0LL,
                           1,
                           0x30Au,
                           v97,
                           0LL);
  v100 = v51;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v132, v52);
  if ( !v51 )
  {
LABEL_40:
    v35 = -1073741801;
LABEL_31:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v105);
    goto LABEL_103;
  }
  v53 = *(unsigned __int16 *)(*((_QWORD *)v51 + 5) + 42LL);
  if ( (v53 & 0xFFFF3FFF) != 0 )
  {
    if ( (v53 & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2456);
    }
    v35 = -1073741790;
    goto LABEL_31;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v51);
  *(_WORD *)(*((_QWORD *)v51 + 5) + 42LL) = *(_WORD *)(*((_QWORD *)v51 + 5) + 42LL) & 0xC000 | 0x29F;
  v54 = v108 + 3;
  *(_QWORD *)(*v108 + 8) = *((_QWORD *)Window + 6);
  v124[0] = v54;
  v124[1] = Window;
  HMAssignmentLock((__int64)v124, 0LL);
  v130 = *(_OWORD *)LockPointer(&v135, (__int64)v51 + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v130, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v125);
  xxxInheritWindowMonitor(v51, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v125);
  LinkWindow(v51, 0LL, *(_QWORD *)(v21 + 8));
  v119[0] = v18 + 112;
  v119[1] = v51;
  HMAssignmentLock((__int64)v119, 0LL);
  *(_QWORD *)(*((_QWORD *)v51 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)v51 + 120);
  v129 = *(_OWORD *)LockPointer(&v134, (__int64)Window + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v129, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v126);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v126);
  LinkWindow(Window, 0LL, *(_QWORD *)(v21 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v55) + 44480) + 140LL) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v56) + 44480) + 128LL);
  }
  HMChangeOwnerThread(*v54, *(_QWORD *)(v21 + 16));
  HMChangeOwnerThread((__int64)v51, *(_QWORD *)(v21 + 16));
  W32SetCurrentThreadDpiAwarenessContext(v99);
  v99 = 0;
  *((_QWORD *)v10 + 58) = v109;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x10000000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2528);
  }
  if ( v95 )
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
  }
  if ( v101 != v96 )
  {
    if ( v103 )
    {
      _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
    }
  }
  v35 = zzzSetDesktop((__int64)v10, v111, v110);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v105);
  if ( v35 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v21 + 56) )
    {
      goto LABEL_79;
    }
    if ( (*(_DWORD *)v21 & 2) == 0 )
    {
      v58 = W32GetUserSessionState(v57);
      v59 = v104;
      *(_QWORD *)(*(_QWORD *)(v58 + 19840) + 664LL) = v104;
      *(_QWORD *)(*(_QWORD *)(v21 + 16) + 664LL) = v59;
LABEL_68:
      KeSetEvent(*(PRKEVENT *)(v21 + 56), 1, 0);
      if ( (*(_DWORD *)v21 & 2) == 0 )
      {
        UserSessionSwitchLeaveCrit(v62, v61);
        for ( i = W32GetUserSessionState(v63); !*(_QWORD *)(i + 20328); i = W32GetUserSessionState(v68) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v65) + 50480) )
          {
            Timeout.QuadPart = -200000LL;
            v67 = W32GetUserSessionState(v66);
            KeWaitForSingleObject(*(PVOID *)(v67 + 50480), Executive, 0, 0, &Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        EnterCrit(1LL, 0LL);
      }
      v69 = *(void **)(v21 + 56);
      if ( v69 )
      {
        ObfDereferenceObject(v69);
        *(_QWORD *)(v21 + 56) = 0LL;
      }
      v57 = *(volatile signed __int32 **)(W32GetUserSessionState(v69) + 21056);
      _InterlockedOr(v57, 0x800u);
LABEL_79:
      if ( v21 == W32GetUserSessionState(v57) + 56032 )
      {
        xxxSetWindowPos(Window, 1LL, 0, 0, 0, 0, 1115);
      }
      if ( !v112 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(*((_QWORD *)v10 + 58) + 352LL), v70);
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v71) + 50496) && v18 == *(char **)(W32GetUserSessionState(v73) + 50488) )
      {
        if ( !xxxCreateDisconnectDesktop(v117, v104) )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v74);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v114, v76);
          CloseDesktop((__int64)Handle, 0);
          *a5 = 0LL;
          Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v118, v77);
          v14 = -1073741823;
          goto LABEL_125;
        }
        v78 = W32GetUserSessionState(v75);
        KeSetEvent(*(PRKEVENT *)(v78 + 50320), 1, 0);
        HYDRA_HINT(0x40000LL);
      }
      v79 = v100;
      goto LABEL_89;
    }
    v60 = W32GetUserSessionState(v57);
    ++*(_DWORD *)(v60 + 58088);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v120);
    v35 = zzzSetDesktop(*(_QWORD *)(v21 + 16), (__int64)v18, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v120);
    if ( v35 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_68;
    }
  }
  while ( 1 )
  {
LABEL_103:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v127);
    if ( v99 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v99);
    }
    v79 = v100;
    if ( v100 )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v100, v83);
      HMAssignmentUnlock((__int64)(v18 + 112));
    }
    if ( Window )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window, v83);
      v84 = (__int64)(v108 + 3);
      *(_QWORD *)(*v108 + 8) = 0LL;
      HMAssignmentUnlock(v84);
    }
    *((_QWORD *)v10 + 58) = v109;
    if ( v95 )
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xEFFFFFFF);
    }
    if ( v101 != v96 )
    {
      if ( v103 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x20000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xDFFFFFFF);
      }
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v127);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v128);
    zzzSetDesktop((__int64)v10, v111, v110);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v128);
    if ( v102 )
    {
      v87 = ReferenceDwmApiPort(v86, v85);
      if ( v87 )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v18, 0);
        if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
        {
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)v18, 0);
        }
        v89 = (__int64 **)*((_QWORD *)v18 + 1);
        v90 = **v89;
        v91 = (void *)ReferenceDwmApiPort(*v89, v88);
        DwmAsyncDesktopFree(v91, v90);
        DereferenceDwmApiPort(v87);
        v79 = v100;
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v112 )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(*((_QWORD *)v10 + 58) + 352LL), v72);
    }
LABEL_89:
    if ( v79 )
    {
      v100 = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v72);
    }
    if ( Window )
    {
      Window = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v114, v72);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v80 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v80 = 0;
    }
    v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v80 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v82 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v80,
        v81,
        *(void **)(v82 + 56744),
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
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v118, v72);
  v14 = v35;
LABEL_125:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v16);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v114, v92);
  return (unsigned int)v14;
}
