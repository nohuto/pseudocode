/*
 * XREFs of xxxCreateWindowEx
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     NtUserCreateWindowEx
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCsDdeInitialize
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDwmWindowNotifyBatch@@QEAA@XZ
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsValidBandForProcess@@YA_NPEBUtagPROCESSINFO@@W4ZBID@@PEAUtagWND@@@Z
 *     ?IsValidHandle@Menus@@YA_NPEAX@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?TraceLoggingCreateWindowFailed@@YAXI_K@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     __security_check_cookie
 *     _DestroyMenu
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     AreUserModeMenusEnabled
 *     CalcForegroundInsertAfter
 *     CalcWindowFullScreen
 *     CheckFullScreen
 *     CheckGrantedAccess
 *     ClassLock
 *     ClassUnlock
 *     ConstrainWindowSIZERECT
 *     DereferenceClass
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DwmAsyncOwnerChange
 *     DwmChildRectChange
 *     Feature_CreateWindowTopmostOrder__private_IsEnabledDeviceUsageNoInline
 *     Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags
 *     GetAppCompatFlags2
 *     GetClassPtr
 *     GETCLIENTWNDINFO
 *     GetInheritedMonitor
 *     GetMessageWindow
 *     GetMonitorRect
 *     GetNonChildAncestor
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GetThreadDesktopWindow
 *     GetTopMostInsertAfter
 *     HasMessageRootWindow
 *     IsDesktopWindow
 *     IsImmersiveAppIORestricted
 *     IsTopLevelParent
 *     IsValidBand
 *     IsWindowBeingDestroyed
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     MapClientNeuterToClientPfn
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NeedsWindowEdge
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     RECTFromSIZERECT
 *     ReferenceClass
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlInitLargeAnsiString
 *     RtlInitUnicodeStringOrId
 *     SetLastNtError
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     SetTiledRect
 *     SetWindowSubtreeCoreWindowStatus
 *     UnlinkWindow
 *     UpdateTopLevelWindowDPITransform
 *     UserGetLastError
 *     UserSetLastError
 *     ValidateNewParent
 *     ValidateOwnerDepth
 *     ValidateParentDepth
 *     xxxAdjustSize
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientLoadMenu
 *     xxxClientLoadUMenu
 *     xxxCreateClassSmIcon
 *     xxxDestroyWindow
 *     xxxGetSystemMenu
 *     xxxInheritWindowMonitor
 *     xxxLoadUserApiHook
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetLayeredWindow
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxCreateWindowEx(
        int a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        LONG a6,
        LONG a7,
        int a8,
        int a9,
        struct tagWND *a10,
        __int64 **a11,
        void *a12,
        void *a13,
        __int64 a14,
        int a15,
        unsigned __int16 a16,
        char a17,
        __int64 a18)
{
  int v19; // edi
  struct tagWND *v20; // r13
  __int64 v21; // rdx
  int v22; // r12d
  bool IsValidHandle; // al
  void *v24; // rcx
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // r14
  char v28; // al
  __int64 v29; // rcx
  int v30; // r12d
  int v31; // eax
  __int64 v32; // rax
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // rcx
  int v41; // edx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 UserSessionState; // rax
  __int64 v48; // r10
  unsigned __int16 v49; // r9
  __int64 *ClassPtr; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // r10d
  unsigned int v55; // r10d
  struct tagWND *v56; // rax
  __int64 v57; // r14
  __int64 v58; // rax
  unsigned int CurrentThreadDpiHostingBehavior; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  struct tagWND *v62; // rbx
  struct tagTHREADINFO *v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rdx
  int v71; // ecx
  const WCHAR *v72; // rcx
  __int64 v73; // rdx
  __int16 v74; // bx
  ULONG_PTR v75; // rbx
  __int64 *v76; // rax
  __int64 v77; // rcx
  __int64 v78; // r8
  int v79; // eax
  __int64 v80; // rdx
  __int16 left; // ax
  char v82; // al
  LONG v83; // edx
  int v84; // r9d
  int v85; // r10d
  __int16 v86; // di
  void *v87; // rax
  void *v88; // rax
  LONG v89; // eax
  LONG v90; // ecx
  int v91; // edx
  int v92; // eax
  struct tagMONITOR *v93; // rbx
  __int64 v94; // r12
  _DWORD *v95; // rax
  __int64 MessageWindow; // rax
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v98; // r9d
  int v99; // ecx
  unsigned __int16 v100; // r8
  __int64 v101; // rcx
  __int64 v102; // rdx
  char v103; // di
  __int64 v104; // rcx
  __int64 v105; // rax
  int v106; // r13d
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // rcx
  SIZE_T v110; // rcx
  volatile void *v111; // r12
  __int64 v112; // rax
  __int64 v113; // rdx
  _QWORD *v114; // r8
  __int128 *v115; // rcx
  int v116; // ebx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int16 v137; // bx
  ULONG_PTR v138; // rbx
  __int64 v139; // rdx
  int v140; // eax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rcx
  char v144; // cl
  char v145; // di
  int v146; // edx
  int v147; // r9d
  int v148; // r10d
  __int64 v149; // rdx
  int v150; // eax
  int v151; // ecx
  __int64 v152; // rcx
  struct tagMONITOR *v153; // rax
  int v154; // edx
  __int16 v155; // ax
  int v156; // eax
  __m128i *MonitorRect; // rax
  __int64 v158; // rax
  int v159; // edx
  int v160; // ecx
  __int64 v161; // rcx
  int v162; // eax
  __int64 v163; // rcx
  void *v164; // rdi
  struct tagWND *v165; // rcx
  char v166; // al
  __int64 v167; // rcx
  __int64 UMenu; // rbx
  __int64 Menu; // rax
  __int64 v170; // rcx
  __int64 v171; // rcx
  __int64 v172; // rcx
  char v173; // bl
  int v174; // eax
  __int64 v175; // rcx
  const struct tagWND *NonChildAncestor; // rdi
  __int64 v177; // rdx
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // rax
  __int64 v181; // rax
  __int64 v182; // rdi
  __int64 v183; // rax
  struct tagTHREADINFO *v184; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v186; // rdx
  int v187; // ecx
  bool v188; // zf
  __int64 v189; // rcx
  unsigned int v190; // eax
  __int64 KernelEvent; // rax
  int v192; // eax
  int v193; // edx
  __int64 v194; // rbx
  unsigned int v195; // eax
  NTSTATUS v196; // eax
  ULONG v197; // eax
  __int64 v198; // rdx
  __int64 v199; // rcx
  struct tagWND *v200; // rax
  __int64 v201; // rax
  struct tagWND *v202; // r9
  __int64 v203; // rcx
  int v204; // eax
  int v205; // eax
  __int64 v206; // rax
  struct tagMONITOR *v207; // rbx
  __int64 v208; // rdx
  __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // rax
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 StyleWindow; // rbx
  __int64 v217; // rdx
  __int64 v218; // rcx
  __int64 v219; // rax
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // rax
  __int64 v223; // rax
  int v224; // ebx
  struct tagWND *v225; // rcx
  struct tagTHREADINFO *v226; // rdx
  __int64 v227; // rdx
  __int64 v228; // rdx
  __int64 v229; // rcx
  __int64 SystemMenu; // rax
  __int64 v231; // rdx
  struct tagWND **v232; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v234; // rdx
  ULONG_PTR v235; // rbx
  int v236; // ecx
  __int64 v237; // rdx
  __int64 v238; // rdx
  __int64 v239; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v241; // rax
  __int64 v242; // rdx
  int v243; // ebx
  __int64 v244; // rcx
  bool v245; // al
  int v246; // eax
  const struct tagWND *v247; // rax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v249; // r9
  int v250; // edx
  int v251; // r8d
  __int64 v252; // rdx
  __int64 v253; // rcx
  int v254; // ebx
  __int64 v255; // rdi
  void *v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 *v260; // rdi
  __int64 v261; // rdi
  __int64 v262; // rbx
  void *v263; // rax
  __int64 v264; // rdx
  __int64 v265; // rcx
  int v266; // ebx
  char v267; // cl
  unsigned int v268; // edx
  __int64 v269; // rcx
  ULONG_PTR v270; // rbx
  __int64 v271; // rdx
  __int64 v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // rax
  __int64 v275; // rdx
  __int64 v276; // rcx
  __int64 v277; // rdx
  __int64 v278; // rax
  __int64 v279; // rdx
  __int64 v280; // rbx
  __int64 v281; // rdx
  __int64 v282; // rdx
  int v283; // [rsp+50h] [rbp-408h]
  int v284; // [rsp+54h] [rbp-404h]
  int v285; // [rsp+58h] [rbp-400h]
  int v286; // [rsp+58h] [rbp-400h]
  char v287; // [rsp+5Ch] [rbp-3FCh]
  __int16 Atom; // [rsp+60h] [rbp-3F8h]
  int v289; // [rsp+64h] [rbp-3F4h]
  __int64 v290[2]; // [rsp+70h] [rbp-3E8h] BYREF
  int v291; // [rsp+80h] [rbp-3D8h]
  int v292; // [rsp+84h] [rbp-3D4h]
  int v293; // [rsp+88h] [rbp-3D0h]
  int v294; // [rsp+90h] [rbp-3C8h]
  int v295; // [rsp+98h] [rbp-3C0h]
  ULONG_PTR v296[2]; // [rsp+A0h] [rbp-3B8h] BYREF
  int WindowCloakStateComponentUIAware; // [rsp+B0h] [rbp-3A8h]
  int v298; // [rsp+B4h] [rbp-3A4h]
  int v299; // [rsp+B8h] [rbp-3A0h]
  int v300; // [rsp+BCh] [rbp-39Ch]
  __int64 *v301[2]; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v302; // [rsp+D0h] [rbp-388h]
  int v303; // [rsp+D8h] [rbp-380h]
  int v304; // [rsp+DCh] [rbp-37Ch]
  int v305; // [rsp+E0h] [rbp-378h]
  int v306; // [rsp+E4h] [rbp-374h]
  void *v307; // [rsp+E8h] [rbp-370h]
  __int64 v308; // [rsp+F0h] [rbp-368h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-360h] BYREF
  int v310; // [rsp+108h] [rbp-350h]
  int v311; // [rsp+110h] [rbp-348h]
  __int128 *v312; // [rsp+118h] [rbp-340h]
  void *v313[2]; // [rsp+120h] [rbp-338h] BYREF
  __int64 *v314; // [rsp+130h] [rbp-328h]
  struct tagWND *v315; // [rsp+138h] [rbp-320h]
  __int64 InheritedMonitor; // [rsp+140h] [rbp-318h]
  __int128 *v317; // [rsp+148h] [rbp-310h]
  __int128 v318; // [rsp+150h] [rbp-308h] BYREF
  BOOL v319; // [rsp+160h] [rbp-2F8h]
  int v320; // [rsp+180h] [rbp-2D8h]
  UNICODE_STRING v321; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v322; // [rsp+1A0h] [rbp-2B8h] BYREF
  _BYTE v323[16]; // [rsp+1B0h] [rbp-2A8h] BYREF
  __int64 v324; // [rsp+1C0h] [rbp-298h] BYREF
  __int64 v325; // [rsp+1C8h] [rbp-290h]
  __m128i v326; // [rsp+1D0h] [rbp-288h]
  _QWORD v327[2]; // [rsp+1E0h] [rbp-278h] BYREF
  void *v328; // [rsp+1F0h] [rbp-268h]
  __int64 v329; // [rsp+1F8h] [rbp-260h]
  int v330; // [rsp+200h] [rbp-258h]
  int v331; // [rsp+204h] [rbp-254h]
  int v332; // [rsp+208h] [rbp-250h]
  LONG v333; // [rsp+20Ch] [rbp-24Ch]
  int v334; // [rsp+210h] [rbp-248h]
  __int64 v335; // [rsp+218h] [rbp-240h]
  __int64 v336; // [rsp+220h] [rbp-238h]
  int v337; // [rsp+228h] [rbp-230h]
  __int128 v338; // [rsp+230h] [rbp-228h]
  __int128 v339; // [rsp+240h] [rbp-218h] BYREF
  ULONG_PTR v340[2]; // [rsp+250h] [rbp-208h] BYREF
  __int128 *v341; // [rsp+260h] [rbp-1F8h]
  int v342; // [rsp+268h] [rbp-1F0h]
  __int128 v343; // [rsp+280h] [rbp-1D8h] BYREF
  __int64 v344; // [rsp+290h] [rbp-1C8h]
  _QWORD v345[2]; // [rsp+2A0h] [rbp-1B8h] BYREF
  ULONG_PTR v346[2]; // [rsp+2B0h] [rbp-1A8h] BYREF
  _QWORD v347[6]; // [rsp+2C0h] [rbp-198h] BYREF
  _BYTE v348[16]; // [rsp+2F0h] [rbp-168h] BYREF
  __int128 v349; // [rsp+300h] [rbp-158h] BYREF
  __int128 v350; // [rsp+310h] [rbp-148h] BYREF
  __int128 v351; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v352[16]; // [rsp+330h] [rbp-128h] BYREF
  ULONG_PTR v353[2]; // [rsp+340h] [rbp-118h] BYREF
  __int128 v354; // [rsp+350h] [rbp-108h] BYREF
  ULONG_PTR v355[2]; // [rsp+360h] [rbp-F8h] BYREF
  __int64 v356; // [rsp+370h] [rbp-E8h] BYREF
  __m128i v357; // [rsp+380h] [rbp-D8h] BYREF
  __int64 v358; // [rsp+390h] [rbp-C8h] BYREF
  __int64 v359; // [rsp+3A0h] [rbp-B8h] BYREF
  __int64 v360; // [rsp+3B0h] [rbp-A8h] BYREF
  _BYTE v361[40]; // [rsp+3C0h] [rbp-98h] BYREF
  __int128 v362; // [rsp+3E8h] [rbp-70h] BYREF
  struct tagRECT v363; // [rsp+3F8h] [rbp-60h] BYREF
  __int128 v364; // [rsp+408h] [rbp-50h] BYREF

  v312 = a4;
  v341 = (__int128 *)a2;
  v295 = a1;
  v19 = a15;
  v320 = a1;
  v284 = a1;
  v294 = a1;
  *(_QWORD *)&v363.left = a2;
  v317 = a4;
  v20 = a10;
  v308 = (__int64)a10;
  v313[0] = a13;
  *(_QWORD *)&v322 = a14;
  v304 = 0;
  v310 = 0;
  v303 = 0;
  v299 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v290, a2);
  v364 = 0LL;
  v362 = 0LL;
  v300 = 5;
  v311 = 5;
  v314 = 0LL;
  memset_0(v327, 0, 0x70uLL);
  v296[0] = (ULONG_PTR)PtiCurrent();
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v343 = 0LL;
  v344 = 0LL;
  v305 = 0;
  v307 = 0LL;
  *(_QWORD *)&v321.Length = 0LL;
  v306 = *(_DWORD *)(*(_QWORD *)(v21 + 464) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v22 = 0;
  v285 = 0;
  v318 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v301, a11);
  if ( AreUserModeMenusEnabled() && a12 )
  {
    IsValidHandle = Menus::IsValidHandle((__int64)a12);
    v24 = 0LL;
    if ( IsValidHandle )
    {
      v24 = a12;
    }
    v307 = v24;
    *(_QWORD *)&v321.Length = v24;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v323);
  v25 = v296[0];
  if ( (*(_DWORD *)(*(_QWORD *)(v296[0] + 464) + 12LL) & 0x10000000) == 0 && !(unsigned int)RegisterIconTitleClass() )
  {
    goto LABEL_35;
  }
  if ( a1 < 0 )
  {
    v284 = a1 & 0x7FFFFFFF;
    v294 = a1 & 0x7FFFFFFF;
  }
  v26 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v26) = 0;
  }
  v298 = v26;
  v27 = *(_QWORD *)(v25 + 496);
  InheritedMonitor = v27;
  v326.m128i_i64[0] = v27;
  if ( a10 )
  {
    if ( *((_QWORD *)a10 + 3) != v27 )
    {
      goto LABEL_35;
    }
  }
  v28 = a17;
  if ( (a17 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*(_QWORD *)(v25 + 464)) )
    {
LABEL_47:
      v34 = 5;
      goto LABEL_36;
    }
    v22 = 1;
    v285 = 1;
    v28 = a17;
  }
  if ( (v28 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(v25 + 464)) )
  {
    goto LABEL_47;
  }
  if ( a15 )
  {
    if ( !(unsigned int)IsValidBand(a15) )
    {
      goto LABEL_35;
    }
    if ( a15 == 15 )
    {
      goto LABEL_35;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v25 + 464) + 808LL);
    if ( (v29 & 0x30) == 0x10 && (v29 & 0x200) == 0 && a15 == 1 && !v22 && !(unsigned int)HasMessageRootWindow(a10) )
    {
      goto LABEL_35;
    }
  }
  v30 = HIWORD(a5) & 0xC000;
  v292 = v30;
  v319 = (_WORD)v30 == 0x4000;
  if ( (_WORD)v30 != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*(_QWORD *)(v25 + 464), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v308 = (__int64)v20;
  }
  if ( v20 )
  {
    LOBYTE(v31) = IsDesktopWindow((__int64)v20);
    if ( !v31 )
    {
      v32 = *((_QWORD *)v20 + 5);
      v285 = *(_BYTE *)(v32 + 232) & 0x40;
      v33 = *(_DWORD *)(v32 + 236);
      if ( a15 )
      {
        if ( a15 != v33 )
        {
LABEL_35:
          v34 = 87;
          goto LABEL_36;
        }
        goto LABEL_46;
      }
LABEL_44:
      v19 = v33;
      goto LABEL_46;
    }
  }
  if ( !a15 )
  {
    if ( !IsImmersiveAppIORestricted(*(_QWORD *)(v25 + 464)) )
    {
      v39 = *(_BYTE *)(v38 + 808);
      v33 = 2;
      if ( (v39 & 2) == 0 || (v284 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_46;
      }
      goto LABEL_44;
    }
    v285 = 1;
    v19 = 15;
  }
LABEL_46:
  if ( !IsValidBandForProcess(*(_QWORD *)(v25 + 464), v19, (__int64)v20) )
  {
    goto LABEL_47;
  }
  v41 = v284;
  if ( (v284 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (_WORD)v30 == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v41 = v284 | 0x400000;
        v284 = v41;
        v294 = v41;
      }
    }
    else if ( (*(_QWORD *)&v363.left & 0xFFFFFFFFFFFF0000uLL) != 0 || (v40 = 32770LL, LOWORD(v363.left) != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
      v43 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v43 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v44 = *(_DWORD *)(v43 + 816);
      v41 = v284;
      if ( (v44 & 1) != 0 )
      {
        v41 = v284 | 0x400000;
        v284 = v41;
        v294 = v41;
      }
    }
  }
  if ( (v41 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_35;
  }
  if ( *(_QWORD *)(v25 + 640) && !(unsigned int)CheckGrantedAccess(*(_DWORD *)(v25 + 944), 2u) )
  {
    goto LABEL_37;
  }
  if ( (_WORD)v292 != 0x4000 )
  {
    goto LABEL_66;
  }
  if ( !v20 )
  {
    v34 = 1406;
LABEL_36:
    UserSetLastError(v34);
LABEL_37:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v323);
LABEL_38:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v301, v35);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v290, v36);
    return 0LL;
  }
  if ( !(unsigned int)ValidateParentDepth(0LL, (__int64)v20) )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
LABEL_66:
    if ( (a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v348);
      UserSessionState = W32GetUserSessionState(v46, v45);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v306 = 1;
      }
      else
      {
        Atom = UserFindAtom(v48);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v348);
    }
    else
    {
      v49 = a3;
      Atom = a3;
    }
    if ( v49 )
    {
      ClassPtr = GetClassPtr((_QWORD *)v49, *(_QWORD **)(v25 + 464), (__int64)v313[0]);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_111:
    if ( v306
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent() + 58) + 12LL) & 0x2000) != 0
      || ((*(_QWORD *)&v363.left & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v72 = *(const WCHAR **)&v363.left)
        : (v72 = *(const WCHAR **)(*(_QWORD *)&v363.left + 8LL)),
          !(unsigned int)RegisterDefaultClass(v72)) )
    {
      v34 = 1407;
      goto LABEL_36;
    }
    v306 = 1;
    v27 = InheritedMonitor;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v290, *ClassPtr);
  v52 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 6LL);
  if ( (v52 & 1) != 0 && (unsigned int)PsGetWin32KFilterSet(v52, v51) == 5 )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v284, a16 >= 0x400u) )
  {
    v55 = v54 | 0x100;
  }
  else
  {
    v55 = v54 & 0xFFFFFEFF;
  }
  v294 = v55;
  v284 = v55;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v25 + 536), 0, 0) & 1) != 0 )
  {
    v291 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 867);
  }
  LOBYTE(v53) = 1;
  v56 = (struct tagWND *)HMAllocObject(v25, v27, v53, 424LL);
  v57 = (__int64)v56;
  v315 = v56;
  if ( !v56 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_37;
  }
  tagObjLock::LockInitialize((__int64)v56 + 56);
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v296[0]);
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 332LL) = *(_DWORD *)(*(_QWORD *)(v296[0] + 464) + 56LL);
  *(_QWORD *)(v57 + 328) = v57 + 320;
  *(_QWORD *)(v57 + 320) = v57 + 320;
  *(_QWORD *)(v57 + 344) = v57 + 336;
  *(_QWORD *)(v57 + 336) = v57 + 336;
  *(_QWORD *)(v57 + 360) = v57 + 352;
  *(_QWORD *)(v57 + 352) = v57 + 352;
  *(_QWORD *)(v57 + 408) = v57 + 400;
  *(_QWORD *)(v57 + 400) = v57 + 400;
  *(_DWORD *)(v57 + 396) = 5;
  *(_DWORD *)(v57 + 392) = 1;
  v58 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v57 + 144) = v58;
  if ( !v58 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v57 + 56);
    HMFreeObject(v57);
    goto LABEL_37;
  }
  tagObjLock::LockInitialize(v58);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 16) + 464LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v57 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v57 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v57 + 280) = 0LL;
  *(_DWORD *)(v57 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v57 + 40) + 168LL) = 0LL;
  CurrentThreadDpiHostingBehavior = W32GetCurrentThreadDpiHostingBehavior();
  v61 = CurrentThreadDpiHostingBehavior;
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 292LL) = CurrentThreadDpiHostingBehavior;
  if ( (_WORD)v292 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v60) )
  {
    goto LABEL_99;
  }
  v62 = 0LL;
  v63 = PtiCurrent();
  if ( v63 )
  {
    v64 = *((_QWORD *)v63 + 62);
    if ( v64 )
    {
      v62 = *(struct tagWND **)(v64 + 112);
    }
  }
  if ( v20 == v62
    || (v61 = *(_QWORD *)(*((_QWORD *)v20 + 2) + 464LL), *(_QWORD *)(v296[0] + 464) != v61)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_99:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v61, v60);
    *(_DWORD *)(*(_QWORD *)(v57 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v68 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v69 = v68;
      if ( v68 )
      {
        v69 = -(__int64)(*(_QWORD *)v68 != 0LL) & v68;
      }
      if ( (*(_DWORD *)(v69 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v57 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    v65 = *(unsigned int *)(*((_QWORD *)v20 + 5) + 288LL);
    *(_DWORD *)(*(_QWORD *)(v57 + 40) + 288LL) = v65;
    v66 = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    if ( (((unsigned __int8)v66 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext(v65, v60)) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v57, (__int64)v20, 0);
    }
  }
  v70 = *(_QWORD *)(v57 + 40);
  v71 = *(_DWORD *)(v70 + 288);
  if ( (v71 & 0xF) == 2 && (v71 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v57 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v70 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v57 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v57 + 136), *(_QWORD *)v290[0]);
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 24LL) = v284 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v290[0], v57) )
  {
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v57 + 144));
    Win32FreePool(*(void **)(v57 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v57 + 56);
    HMFreeObject(v57);
    v25 = v296[0];
    goto LABEL_111;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v290, *(_QWORD *)(v57 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v290[0], &v343) )
  {
    v25 = v296[0];
    DereferenceClass(*(struct tagPROCESSINFO **)(v296[0] + 464), v57);
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v57 + 144));
    Win32FreePool(*(void **)(v57 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v57 + 56);
    HMFreeObject(v57);
    goto LABEL_111;
  }
  *(_QWORD *)(*(_QWORD *)(v57 + 40) + 224LL) = a18;
  v74 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 2LL);
  v188 = v74 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v290[0], v73) + 21056) + 868LL);
  v75 = v296[0];
  if ( v188 )
  {
    *(_QWORD *)(*(_QWORD *)(v57 + 40) + 208LL) = 0LL;
  }
  else
  {
    v76 = *(__int64 **)(v296[0] + 840);
    v77 = 0LL;
    if ( v76 )
    {
      v77 = *v76;
    }
    *(_QWORD *)(*(_QWORD *)(v57 + 40) + 208LL) = v77;
  }
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 236LL) = v19;
  v78 = *(_QWORD *)(v57 + 40);
  if ( *(_DWORD *)(v78 + 236) == 1 )
  {
    v79 = 0;
  }
  else
  {
    LOBYTE(v79) = IsTopLevelParent((__int64)v20);
  }
  if ( v79 )
  {
    *(_DWORD *)(v78 + 24) |= 8u;
  }
  if ( v285 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0xD840u, 0);
  }
  ++*(_DWORD *)(v75 + 952);
  memset_0(v327, 0, 0x70uLL);
  v337 = v284;
  v327[1] = v313[0];
  if ( (*(_QWORD *)&v363.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v295 >= 0 )
    {
      v336 = *(_QWORD *)(*(_QWORD *)&v363.left + 8LL);
      v339 = *v341;
    }
    else
    {
      v80 = *(_QWORD *)(*(_QWORD *)v290[0] + 104LL);
      v336 = v80;
      if ( (v80 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v339, v80);
      }
    }
  }
  else
  {
    v336 = *(_QWORD *)&v363.left;
  }
  if ( AreUserModeMenusEnabled() )
  {
    if ( (*(_QWORD *)&v363.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      left = 0;
    }
    else
    {
      left = v363.left;
    }
    if ( left == -32765
      || *(_WORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 2LL) == 0x8003
      || (v82 = 0, **(_WORD **)(*(_QWORD *)v290[0] + 8LL) == 0x8003) )
    {
      v82 = 1;
    }
    if ( v82 )
    {
      v336 = 0x8000LL;
      v339 = 0LL;
    }
  }
  if ( v317 )
  {
    v335 = *((_QWORD *)v317 + 1);
    v338 = *v312;
  }
  v334 = a5;
  v283 = a6;
  v333 = a6;
  v83 = a7;
  v289 = a7;
  v332 = a7;
  v84 = a8;
  v286 = a8;
  v331 = a8;
  v85 = a9;
  v291 = a9;
  v330 = a9;
  if ( v20 )
  {
    v329 = *(_QWORD *)v20;
  }
  else
  {
    v329 = 0LL;
  }
  v86 = v292;
  if ( (_WORD)v292 != 0x4000 )
  {
    if ( AreUserModeMenusEnabled() )
    {
      v88 = v307;
    }
    else
    {
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v301) )
      {
        v328 = 0LL;
LABEL_160:
        v83 = a7;
        v84 = a8;
        v85 = a9;
        goto LABEL_161;
      }
      v88 = **(void ***)v301[0];
    }
    v328 = v88;
    goto LABEL_160;
  }
  v87 = (void *)v302;
  if ( !v302 )
  {
    v87 = (void *)*v301[0];
  }
  v328 = v87;
  *(_DWORD *)(*(_QWORD *)(v57 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v20 + 5) + 24LL) & 0xC4000000;
LABEL_161:
  v327[0] = v322;
  *(_QWORD *)&v363.left = 0LL;
  if ( a6 == 0x80000000 || a6 == 0x8000 )
  {
    v89 = 0;
    v363.left = 0;
  }
  else
  {
    v89 = a6;
    v363.left = a6;
  }
  if ( v83 == 0x80000000 || v83 == 0x8000 )
  {
    v90 = 0;
    v363.top = 0;
  }
  else
  {
    v90 = v83;
    v363.top = v83;
  }
  if ( v84 == 0x80000000 || (v91 = v84, v84 == 0x8000) )
  {
    v91 = 0;
  }
  v363.right = v91 + v89;
  if ( v85 == 0x80000000 || (v92 = v85, v85 == 0x8000) )
  {
    v92 = 0;
  }
  v363.bottom = v90 + v92;
  InheritedMonitor = GetInheritedMonitor((struct tagWND *)v57);
  v312 = (__int128 *)InheritedMonitor;
  v93 = (struct tagMONITOR *)InheritedMonitor;
  if ( !InheritedMonitor && v20 )
  {
    v93 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
  }
  if ( !v93 )
  {
    v93 = (struct tagMONITOR *)MonitorFromRect((__int64)&v363, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v57, v93);
  *(_WORD *)(*(_QWORD *)(v57 + 40) + 286LL) = 0;
  *(_QWORD *)(v57 + 296) = 0LL;
  if ( v86 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v57, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v57, (__int64)v93);
  }
  v94 = 0LL;
  v326.m128i_i64[0] = 0LL;
  if ( v86 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v57 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v20 + 5) + 286LL);
      v95 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v95 )
      {
        *(_QWORD *)(v57 + 296) = v95;
        ++*v95;
      }
    }
  }
  if ( *(_QWORD *)(v57 + 24) )
  {
    MessageWindow = GetMessageWindow(v57);
    v349 = *(_OWORD *)LockPointer(&v356, v57 + 104, MessageWindow);
    HMAssignmentLock((__int64)&v349, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v57) )
  {
    ThreadDesktopWindow = v20;
    if ( v86 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v57, ThreadDesktopWindow, &v363);
  }
  *(void **)(*(_QWORD *)(v57 + 40) + 32LL) = v313[0];
  *(_QWORD *)(*(_QWORD *)(v57 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v290[0],
                                                 0LL,
                                                 (unsigned __int16)v298);
  v98 = 1;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0x204u, 1);
    v99 = 1;
    v100 = -9724;
    v98 = 0;
  }
  else
  {
    v99 = 0;
    v100 = 516;
  }
  SetOrClrWF(v99, (struct tagWND *)v57, v100, v98);
  v101 = *(_QWORD *)(v57 + 40);
  if ( (*(_BYTE *)(v101 + 30) & 0x30) != 0 && (*(_BYTE *)(v101 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1249);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v323);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v340, v296[0], v57);
  v103 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 18LL) & 4;
  v104 = *(_QWORD *)v290[0];
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 84LL) )
  {
    v105 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v57 + 280) = v105;
    if ( !v105 )
    {
      v106 = 5;
      goto LABEL_204;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet(v104, v102) == 5 )
  {
    if ( !v103 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1288);
      goto LABEL_208;
    }
  }
  else
  {
LABEL_208:
    if ( !v103 && (unsigned int)PsGetWin32KFilterSet(v109, v108) == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v57 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 200LL) + 7) & 0xFFFFFFF8;
      *(_DWORD *)(*(_QWORD *)(v57 + 40) + 200LL) += 48;
    }
  }
  v110 = *(unsigned int *)(*(_QWORD *)(v57 + 40) + 200LL);
  if ( (_DWORD)v110 )
  {
    v111 = xxxClientAllocWindowClassExtraBytes(v110, v108);
    if ( !v111 )
    {
      v106 = 2;
LABEL_204:
      *(_QWORD *)(*(_QWORD *)(v57 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v57, 0x204u, 1);
LABEL_490:
      v224 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0x10;
      if ( v305 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v107);
      }
      SetOrClrWF(1, (struct tagWND *)v57, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v57, 0x380u, 1);
      if ( v224 )
      {
        SetVisible(v57, 0);
      }
      v225 = *(struct tagWND **)(v57 + 104);
      if ( v225 )
      {
        if ( v224 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v225, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v57) )
        {
          v226 = *(struct tagTHREADINFO **)(*(_QWORD *)(v57 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v296[0] != v226 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v57 + 16), v226, 0);
          }
        }
        UnlinkWindow(v57, *(__int64 **)(v57 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v290[0], &v343);
      xxxFreeWindow((struct tagTHREADINFO *)v296[0], (struct tagWND *)v57, v340);
      if ( v106 )
      {
LABEL_562:
        TraceLoggingCreateWindowFailed();
      }
LABEL_563:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v340, v227);
      goto LABEL_38;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v57) && (*(_BYTE *)(_HMPheFromObject(v57) + 25) & 1) == 0 )
    {
      v112 = *(_QWORD *)(v57 + 40);
      if ( !*(_QWORD *)(v112 + 296) )
      {
        *(_QWORD *)(v112 + 296) = v111;
        v94 = 0LL;
        goto LABEL_218;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v57 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v57, 0x204u, 1);
LABEL_489:
    v106 = 0;
    goto LABEL_490;
  }
LABEL_218:
  if ( (unsigned int)PsGetWin32KFilterSet(v110, v108) != 5 || v103 )
  {
    v116 = v295;
  }
  else
  {
    v114 = (_QWORD *)GETCLIENTWNDINFO(v57);
    v115 = *(__int128 **)(*(_QWORD *)(v57 + 40) + 120LL);
    v317 = v115;
    *v114 = v115;
    v116 = v295;
    v118 = *(_QWORD *)(W32GetUserSessionState(v115, v117) + 21056);
    if ( v116 >= 0 )
    {
      v113 = *(_QWORD *)(v118 + 768);
    }
    else
    {
      v113 = *(_QWORD *)(v118 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v57 + 40) + 120LL) = v113;
  }
  if ( *(_QWORD *)(*(_QWORD *)v290[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v290[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v290[0], v113) != 5 )
  {
    xxxCreateClassSmIcon(v290);
  }
  SetOrClrWF(1, (struct tagWND *)v57, v298, 1);
  v120 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 6LL);
  if ( (v120 & 2) != 0 )
  {
LABEL_242:
    SetOrClrWF(1, (struct tagWND *)v57, 0x208u, 1);
    goto LABEL_243;
  }
  if ( v116 < 0 )
  {
    v122 = *(_QWORD *)(W32GetUserSessionState(v120, v119) + 21056);
    if ( Atom == *(_WORD *)(v122 + 868) )
    {
      goto LABEL_242;
    }
    v124 = *(_QWORD *)(W32GetUserSessionState(v122, v121) + 21056);
    if ( Atom == *(_WORD *)(v124 + 878) )
    {
      goto LABEL_242;
    }
    v126 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056);
    if ( Atom == *(_WORD *)(v126 + 882) )
    {
      goto LABEL_242;
    }
    v128 = *(_QWORD *)(W32GetUserSessionState(v126, v125) + 21056);
    if ( Atom == *(_WORD *)(v128 + 904) )
    {
      goto LABEL_242;
    }
    v130 = *(_QWORD *)(W32GetUserSessionState(v128, v127) + 21056);
    if ( Atom == *(_WORD *)(v130 + 870) )
    {
      goto LABEL_242;
    }
    v132 = *(_QWORD *)(W32GetUserSessionState(v130, v129) + 21056);
    if ( Atom == *(_WORD *)(v132 + 874) )
    {
      goto LABEL_242;
    }
    v134 = *(_QWORD *)(W32GetUserSessionState(v132, v131) + 21056);
    if ( Atom == *(_WORD *)(v134 + 880) )
    {
      goto LABEL_242;
    }
    v136 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 21056);
    if ( Atom == *(_WORD *)(v136 + 898)
      || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v136, v135) + 21056) + 872LL) )
    {
      goto LABEL_242;
    }
LABEL_243:
    v116 = v295;
  }
  if ( ((*(_WORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 6LL) & 2) != 0 || v116 < 0) && (_WORD)v292 != 0x4000 )
  {
    *(_QWORD *)&v322 = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v57 + 16) + 464LL));
    if ( (_QWORD)v322 )
    {
      v137 = *(_WORD *)(v322 + 844);
      if ( v137 == -535 )
      {
        v298 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1447);
      }
      if ( v137 == -10600 )
      {
        v292 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1448);
      }
    }
  }
  v138 = v296[0];
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v296[0]) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0x408u, 1);
    v284 &= 0x3Fu;
    v337 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v57, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v57, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v57, 0x504u, 1);
  v140 = a16;
  if ( a16 <= *(_WORD *)(v138 + 684) )
  {
    v140 = *(_DWORD *)(v138 + 684);
  }
  *(_DWORD *)(v57 + 256) = v140;
  if ( (GetAppCompatFlags2(39168LL, v139) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v142, v141) )
  {
    xxxLoadUserApiHook();
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v57) )
  {
    v143 = *(_QWORD *)(v138 + 832);
    if ( v143
      && ((*(_BYTE *)(_HMPheFromObject(v143) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v138 + 832))) )
    {
      v293 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1532);
    }
    *(_DWORD *)(v57 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v138 + 960);
  }
  if ( ((*(_BYTE *)(v138 + 728) | *(_BYTE *)(**(_QWORD **)(v138 + 512) + 16LL)) & 0x40) != 0 )
  {
    v324 = (__int64)v327;
    v325 = 0LL;
    if ( (unsigned int)xxxCallHook(3LL, *(_QWORD *)v57, (__int64)&v324, 5) )
    {
      v106 = 6;
      goto LABEL_490;
    }
    v283 = v333;
    v289 = v332;
    v286 = v331;
    v291 = v330;
    v107 = v325;
    v308 = v325;
  }
  else
  {
    v308 = 0LL;
  }
  v144 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0;
  v287 = v144;
  if ( v144 == 64 && !v20 )
  {
    goto LABEL_489;
  }
  if ( (v144 == 64) != v319 )
  {
    v302 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v301, 0LL);
    v144 = v287;
  }
  v145 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0;
  if ( v145 )
  {
    if ( v283 == 0x80000000 || v283 == 0x8000 )
    {
      v283 = 0;
      v289 = 0;
    }
    v146 = v286;
    if ( v286 == 0x80000000 || v286 == 0x8000 )
    {
      v146 = 0;
      v286 = 0;
      v291 = 0;
    }
  }
  else
  {
    v146 = v286;
  }
  *(_QWORD *)&v362 = __PAIR64__(v289, v283);
  *((_QWORD *)&v362 + 1) = __PAIR64__(v291, v146);
  if ( v144 == 64 )
  {
    v318 = *(_OWORD *)(*((_QWORD *)v20 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v57, v20) )
    {
      *(_DWORD *)(v57 + 224) = 0;
      *(_DWORD *)(v57 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v318, v57 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v57, (int *)&v318, v57 + 224);
      v138 = v296[0];
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v57) )
    {
      LODWORD(v362) = v318 + v147;
      DWORD1(v362) = DWORD1(v318) + v148;
    }
    v308 = 1LL;
  }
  if ( !v145 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0xF04u, 1);
    v304 = 192;
    SetOrClrWF(1, (struct tagWND *)v57, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v57, 0x10u, 1);
    v150 = v283;
    if ( v283 == 0x80000000 || v283 == 0x8000 )
    {
      if ( DWORD1(v362) != 0x80000000 )
      {
        v151 = v300;
        if ( DWORD1(v362) != 0x8000 )
        {
          v151 = DWORD1(v362);
        }
        v300 = v151;
      }
      v150 = v283;
    }
    if ( !v312 && (v150 == 0x80000000 || v150 == 0x8000 || v286 == 0x80000000 || v286 == 0x8000) )
    {
      v152 = *(_QWORD *)(*(_QWORD *)(v138 + 464) + 696LL);
      if ( v152 )
      {
        v153 = (struct tagMONITOR *)ValidateHmonitor(v152);
        goto LABEL_306;
      }
      if ( v20 )
      {
        v153 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_306:
        v94 = (__int64)v153;
      }
      if ( !v94 )
      {
        v94 = *(_QWORD *)(GetDispInfo(v152, v149) + 104);
        goto LABEL_309;
      }
    }
    else
    {
LABEL_309:
      if ( !v94 )
      {
        v94 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v57 + 40) + 256LL));
        if ( !v94 )
        {
          if ( v312 )
          {
            v94 = GetInheritedMonitor((struct tagWND *)v57);
          }
          else
          {
            v94 = 0LL;
          }
          if ( !v94 )
          {
            v94 = MonitorFromRect(*(_QWORD *)(v57 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v57, (struct tagMONITOR *)v94);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v57, v94);
        }
      }
    }
    SetTiledRect(v57, &v364, v94);
    v154 = v283;
    if ( v283 == 0x80000000 || v283 == 0x8000 )
    {
      v161 = *(_QWORD *)(v138 + 464);
      if ( (*(_DWORD *)(v161 + 796) & 4) != 0 )
      {
        v299 = 1;
        v154 = *(_DWORD *)(v161 + 780);
        LODWORD(v362) = v154;
        v162 = *(_DWORD *)(*(_QWORD *)(v138 + 464) + 784LL);
      }
      else
      {
        v154 = v364;
        LODWORD(v362) = v364;
        v162 = DWORD1(v364);
      }
      DWORD1(v362) = v162;
      v289 = v162;
      v283 = v154;
      v156 = 1;
    }
    else
    {
      v155 = *(_WORD *)(v94 + 74);
      if ( v155 )
      {
        *(_WORD *)(v94 + 74) = v155 - 1;
      }
      v156 = v303;
    }
    if ( DWORD2(v362) == 0x80000000 || DWORD2(v362) == 0x8000 )
    {
      v163 = *(_QWORD *)(v138 + 464);
      if ( (*(_DWORD *)(v163 + 796) & 2) != 0 )
      {
        v299 = 1;
        DWORD2(v362) = *(_DWORD *)(v163 + 788);
        HIDWORD(v362) = *(_DWORD *)(*(_QWORD *)(v138 + 464) + 792LL);
      }
      else
      {
        DWORD2(v362) = DWORD2(v364) - v154;
        HIDWORD(v362) = HIDWORD(v364) - v289;
      }
    }
    else if ( v156 )
    {
      MonitorRect = GetMonitorRect(&v357, v94);
      v326 = *MonitorRect;
      v158 = MonitorRect->m128i_i64[1];
      v159 = v362 + DWORD2(v362) - v158;
      v160 = DWORD1(v362) + HIDWORD(v362) - HIDWORD(v158);
      if ( v159 > 0 )
      {
        v283 -= v159;
        LODWORD(v362) = v283;
        if ( v283 < v326.m128i_i32[0] )
        {
          v283 = v326.m128i_i32[0];
          LODWORD(v362) = v326.m128i_i32[0];
        }
      }
      if ( v160 > 0 )
      {
        v289 -= v160;
        DWORD1(v362) = v289;
        if ( v289 < v326.m128i_i32[1] )
        {
          v289 = v326.m128i_i32[1];
          DWORD1(v362) = v326.m128i_i32[1];
        }
      }
    }
  }
  if ( v299 )
  {
    *(_DWORD *)(*(_QWORD *)(v138 + 464) + 796LL) &= 0xFFFFFFF9;
  }
  if ( (((*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v57 + 40) + 30LL) |= v304;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v301) )
  {
    v164 = v307;
    if ( !v307 && v287 != 64 && *(_QWORD *)(*(_QWORD *)v290[0] + 96LL) )
    {
      v321 = 0LL;
      v165 = (struct tagWND *)v57;
      if ( *(_QWORD *)(v57 + 104) )
      {
        v165 = *(struct tagWND **)(v57 + 104);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(v165, (unsigned int)((_DWORD)v307 + 16), 0LL);
      RtlInitUnicodeStringOrId(&v321, *(WCHAR **)(*(_QWORD *)v290[0] + 96LL));
      v166 = AreUserModeMenusEnabled();
      v167 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 64LL);
      if ( v166 )
      {
        UMenu = (__int64)xxxClientLoadUMenu(v167, &v321.Length);
        v164 = (void *)(UMenu & -(__int64)Menus::IsValidHandle(UMenu));
        v307 = v164;
      }
      else
      {
        Menu = xxxClientLoadMenu(v167, (char **)&v321);
        v302 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v301, Menu);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v57) )
      {
        if ( AreUserModeMenusEnabled() )
        {
          Menus::DestroyMenu(v164);
        }
        else
        {
          v172 = v302;
          if ( !v302 )
          {
            v172 = *v301[0];
          }
          DestroyMenu(v172);
          v302 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v301, 0LL);
        }
        goto LABEL_489;
      }
      if ( AreUserModeMenusEnabled() )
      {
        v328 = v164;
      }
      else if ( SmartObjStackRef<tagMENU>::operator==((__int64)v301) )
      {
        v328 = 0LL;
      }
      else
      {
        v328 = **(void ***)v301[0];
      }
    }
  }
  v170 = *(_QWORD *)(v57 + 40);
  if ( (*(_BYTE *)(v170 + 31) & 0xC0) == 0x40 )
  {
    v171 = v302;
    if ( !v302 )
    {
      v171 = *v301[0];
    }
    *(_QWORD *)(*(_QWORD *)(v57 + 40) + 320LL) = v171;
    if ( !AreUserModeMenusEnabled() )
    {
      *(_QWORD *)(*(_QWORD *)(v57 + 40) + 152LL) = 0LL;
      *(_QWORD *)(v57 + 168) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(v170 + 320) = 0LL;
    if ( AreUserModeMenusEnabled() )
    {
      if ( !Menus::SetWindowMenu((struct tagWND *)v57, (__int64)v307) )
      {
        v328 = 0LL;
      }
    }
    else
    {
      LockWndMenuWorker(v57, 0, v301);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v173 = a17;
    if ( (a17 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v57, 1, 1u);
    }
    v350 = *(_OWORD *)LockPointer(&v358, v57 + 200, v57);
    HMAssignmentLock((__int64)&v350, 0LL);
    LOBYTE(v174) = IsTopLevelParent((__int64)v20);
    if ( v174 )
    {
      *(_QWORD *)(*(_QWORD *)(v57 + 40) + 64LL) = 0LL;
      v345[0] = v57 + 120;
      v345[1] = 0LL;
      HMAssignmentLock((__int64)v345, 0LL);
      v182 = v296[0];
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v175);
      if ( !(unsigned int)ValidateOwnerDepth(v57, (__int64)NonChildAncestor) )
      {
        goto LABEL_375;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v57 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v57, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor, v177);
      }
      v351 = *(_OWORD *)LockPointer(&v359, v57 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v351, 1LL);
      v180 = *(_QWORD *)(v57 + 120);
      if ( v180
        && ((*(_BYTE *)(*(_QWORD *)(v180 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*(_QWORD *)(v57 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v57, 0x808u, 1);
      }
      v181 = W32GetUserSessionState(v179, v178);
      v182 = v296[0];
      if ( Atom != *(_WORD *)(*(_QWORD *)(v181 + 21056) + 898LL) )
      {
        v183 = *(_QWORD *)(v57 + 120);
        if ( v183 )
        {
          v184 = *(struct tagTHREADINFO **)(v183 + 16);
          if ( v184 != (struct tagTHREADINFO *)v296[0] )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v296[0], v184, 1u);
          }
        }
      }
      v173 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v57 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v57, v186) )
        {
          goto LABEL_404;
        }
        v186 = *(_QWORD *)(v57 + 40);
        v187 = *(_DWORD *)(v186 + 236);
        if ( (unsigned int)(v187 - 8) <= 3 || v187 == 15 )
        {
          goto LABEL_403;
        }
        v188 = (*(_BYTE *)(v186 + 232) & 0x40) == 0;
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v57, v186) )
        {
          goto LABEL_404;
        }
        v189 = *(_QWORD *)(v57 + 40);
        v190 = *(_DWORD *)(v189 + 236);
        if ( v190 <= 0xF )
        {
          v186 = 44800LL;
          if ( _bittest((const int *)&v186, v190) )
          {
            goto LABEL_403;
          }
        }
        v188 = (*(_BYTE *)(v189 + 232) & 0x40) == 0;
      }
      if ( !v188 )
      {
LABEL_403:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_404:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v186);
      Win32HM_LockIntoThread<1>(v182, (__int64)v20, (__int64 *)BugCheckParameter3);
      v305 = 1;
    }
    if ( (v173 & 2) == 0 )
    {
      goto LABEL_413;
    }
    if ( !*(_QWORD *)(v182 + 1680) )
    {
      SetOrClrWF(1, (struct tagWND *)v57, 0xD880u, 1);
      *(_QWORD *)(v182 + 1376) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v182 + 472) + 500LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v182 + 1672) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v182 + 1672) = KernelEvent;
        if ( !KernelEvent )
        {
          v106 = 7;
          goto LABEL_490;
        }
      }
      v347[0] = v182 + 1680;
      v347[1] = v57;
      HMAssignmentLock((__int64)v347, 0LL);
      goto LABEL_414;
    }
LABEL_375:
    UserSetLastError(87);
    goto LABEL_489;
  }
  if ( !v20 )
  {
    goto LABEL_489;
  }
  if ( (a17 & 2) != 0 )
  {
    goto LABEL_375;
  }
LABEL_413:
  v182 = v296[0];
LABEL_414:
  if ( (*(_DWORD *)(v57 + 380) & 0x1000000) != 0 )
  {
    v314 = *(__int64 **)(v57 + 104);
    UnlinkWindow(v57, v314);
  }
  LOBYTE(v192) = IsTopLevelParent((__int64)v20);
  if ( !v192 )
  {
    *(_DWORD *)(*(_QWORD *)(v57 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v57, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v57, v20, 1) )
  {
    v106 = 9;
    goto LABEL_490;
  }
  v322 = *(_OWORD *)LockPointer(&v360, v57 + 104, (__int64)v20);
  HMAssignmentLock((__int64)&v322, 0LL);
  if ( v20 )
  {
    v193 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v193 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v57, v193);
  v194 = *(_QWORD *)(v57 + 40);
  if ( (*(_DWORD *)(v194 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v194 + 232) = *(_DWORD *)(v194 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v57) << 10);
  }
  v195 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v57 + 384) |= 4u;
  }
  if ( v195 )
  {
    v196 = zzzSetWindowCompositionCloak((const struct tagWND *)v57, v195);
    if ( v196 < 0 )
    {
      v197 = RtlNtStatusToDosError(v196);
      UserSetLastError(v197);
      v106 = 8;
      goto LABEL_490;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v352);
  if ( v314 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v314, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v352);
  v199 = *(_QWORD *)(v57 + 40);
  if ( (*(_BYTE *)(v199 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v57) )
  {
    v200 = *(struct tagWND **)(v57 + 104);
    if ( v200 )
    {
      if ( v182 != *((_QWORD *)v200 + 2) )
      {
        if ( v20 != v200 )
        {
          v293 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2281);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v182,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v57 + 104) + 16LL),
          1u);
        v201 = GetMessageWindow(v57);
        if ( v202 != (struct tagWND *)v201 )
        {
          v199 = *(unsigned int *)(*((_QWORD *)v202 + 5) + 288LL);
          if ( (((unsigned __int8)v199 ^ *(_BYTE *)(*(_QWORD *)(v57 + 40) + 288LL)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v57, v202) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v57,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v199, v198) + 42528)
    && a3 != 32769
    && !*(_DWORD *)(v182 + 952) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v296[0] + 488) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v57, (int *)&v362 + 2, (int *)&v362 + 3);
  ConstrainWindowSIZERECT((int *)&v362);
  if ( *(_QWORD *)(v57 + 24) )
  {
    v203 = *(_QWORD *)(v57 + 40);
    if ( (*(_BYTE *)(v203 + 31) & 0x40) == 0 && *(char *)(v203 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v57, (struct tagSIZERECT *)&v362, 0, 1);
    }
  }
  v204 = DWORD2(v362);
  if ( SDWORD2(v362) < 0 )
  {
    v204 = 0;
  }
  DWORD2(v362) = v204;
  v205 = HIDWORD(v362);
  if ( v362 < 0 )
  {
    v205 = 0;
  }
  HIDWORD(v362) = v205;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v57 + 40) + 88LL), &v362);
  if ( v287 == 64 )
  {
    v206 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_462:
    v207 = (struct tagMONITOR *)v206;
  }
  else
  {
    if ( InheritedMonitor )
    {
      v206 = GetInheritedMonitor((struct tagWND *)v57);
      goto LABEL_462;
    }
    v207 = 0LL;
  }
  if ( v207 || (v207 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v57 + 40) + 88LL, 2u, 0), v208 = 0LL, v207) )
  {
    v208 = *(_QWORD *)v207;
  }
  if ( v208 != *(_QWORD *)(*(_QWORD *)(v57 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v57, v207);
    if ( v287 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v57, (__int64)v207);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v57) )
  {
    v211 = W32GetUserSessionState(v210, v209);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v211 + 44480) + 48LL));
    if ( (int)RecreateRedirectionBitmap((struct tagWND *)v57, 0, 0, 0, 0, 0LL) < 0 )
    {
      v214 = W32GetUserSessionState(v213, v212);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v214 + 44480) + 48LL));
      v106 = 3;
      goto LABEL_490;
    }
    v215 = W32GetUserSessionState(v213, v212);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v215 + 44480) + 48LL));
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v290[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v290[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v57, 2848);
    v219 = W32GetUserSessionState(v218, v217);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v219 + 44480) + 48LL));
    if ( !CreateCacheDC(v57, StyleWindow != 0 ? 49152 : 0x8000, 0LL) )
    {
      v222 = W32GetUserSessionState(v221, v220);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v222 + 44480) + 48LL));
      v106 = 10;
      goto LABEL_490;
    }
    v223 = W32GetUserSessionState(v221, v220);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v223 + 44480) + 48LL));
  }
  if ( (v284 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v57, 0, 0LL) < 0 )
  {
    v106 = 11;
    goto LABEL_490;
  }
  if ( (v284 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v57 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v57, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v57, 2) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v57, 0xB02u, 1);
      v106 = 12;
      goto LABEL_490;
    }
  }
  v333 = v283;
  v332 = v289;
  v331 = v286;
  v330 = v291;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v57, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_489;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v229 = *(_QWORD *)(*(_QWORD *)(v57 + 136) + 8LL);
    if ( (*(_BYTE *)(v229 + 9) & 2) != 0 )
    {
      SystemMenu = xxxGetSystemMenu((struct tagWND *)v57, 0LL);
      v302 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v301, SystemMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v301) )
      {
        Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(v353, (__int64)v301);
        xxxRemoveDeleteMenuHelper(v301, 5u, 1024, 1);
        xxxRemoveDeleteMenuHelper(v301, 5u, 1024, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v353, v231);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v338 + 1) || (_DWORD)v338 || *(_QWORD *)(v57 + 184)) )
  {
    v354 = 0LL;
    v335 = *(_QWORD *)(v57 + 184);
    v338 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v57 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v354);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v229, v228) + 21056) & 4) != 0 )
  {
    v232 = (struct tagWND **)(v296[0] + 832);
    if ( !*(_QWORD *)(v296[0] + 832) && (*(_DWORD *)(v57 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v57, Atom, (__int64)v313[0]);
      v313[0] = v232;
      v313[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v313, 0LL);
      if ( *v232 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v355, v296[0], (__int64)*v232);
        xxxSendTransformableMessageTimeout(*v232, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v355, v234);
      }
      v235 = v296[0];
      v236 = (**(_DWORD **)(v296[0] + 528) >> 6) & 1;
      v342 = v236;
      v237 = *(_QWORD *)(v296[0] + 832);
      if ( v237 && v236 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v346, v237);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v235 + 832), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v235 + 528) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v346, v238);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v57 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v57 + 104) == v20) )
  {
    v239 = PWInsertAfter(v308);
    CompositeAppFrameWindowOrSelf = v239;
    if ( (unsigned __int64)(v239 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v239 + 104) != *(_QWORD *)(v57 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v287 == 64;
    }
    v241 = *(_QWORD *)(v57 + 120);
    if ( v241 )
    {
      *(_DWORD *)(*(_QWORD *)(v57 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v241 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v57 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v57,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v57, v20, 1) )
    {
      v243 = 9;
      goto LABEL_557;
    }
    UnlinkWindow(v57, *(__int64 **)(v57 + 104));
    if ( (unsigned int)Feature_CreateWindowTopmostOrder__private_IsEnabledDeviceUsageNoInline() )
    {
      v245 = IsTopLevelWindow(v57);
      goto LABEL_536;
    }
    LOBYTE(v244) = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0xC0;
    if ( (_BYTE)v244 != 64 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      goto LABEL_537;
    }
    v245 = 0;
LABEL_536:
    if ( v245 )
    {
LABEL_537:
      if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 24LL) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v244, v242) + 20256) )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v57, v242);
          if ( TopMostInsertAfter )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)TopMostInsertAfter;
          }
        }
      }
      else
      {
        if ( !CompositeAppFrameWindowOrSelf )
        {
          goto LABEL_544;
        }
        v246 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v246 = 1;
        }
        if ( !v246 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_544:
          v247 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v57);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v247;
          if ( !*(_QWORD *)(v57 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                v247,
                                                                v242);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v243 = 13;
      goto LABEL_557;
    }
    LinkWindow((struct tagWND *)v57, (struct tagWND **)CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v249 = *(_QWORD *)(v57 + 40);
  if ( (*(_BYTE *)(v249 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v250 = *(_DWORD *)(v249 + 96);
    v251 = *(_DWORD *)(v249 + 88);
    *(_DWORD *)(v249 + 96) = DWORD2(v318) + v318 - v251;
    *(_DWORD *)(*(_QWORD *)(v57 + 40) + 88LL) = v251 + *(_DWORD *)(*(_QWORD *)(v57 + 40) + 96LL) - v250;
  }
  v364 = *(_OWORD *)(*(_QWORD *)(v57 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v57, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v57 + 40) + 104LL) = v364;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v57, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v243 = 0;
LABEL_557:
    if ( v305 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v242);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v340, v242) )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v57);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v290[0], &v343);
    if ( v243 )
    {
      goto LABEL_562;
    }
    goto LABEL_563;
  }
  SetOrClrWF(1, (struct tagWND *)v57, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v57);
  if ( (unsigned int)IsWindowDesktopComposed(v57) )
  {
    v254 = *(_DWORD *)(*(_QWORD *)(v57 + 40) + 28LL);
    v255 = *(_QWORD *)v57;
    v256 = (void *)ReferenceDwmApiPort(v253, v252);
    DwmAsyncChildStyleChange(v256, v255, -16, v254);
    DwmChildRectChange((struct tagWND *)v57);
    DirtyVisRgnTrackers((struct tagWND *)v57, v257);
    v260 = *(__int64 **)(v57 + 120);
    if ( v260 )
    {
      v261 = *v260;
    }
    else
    {
      v261 = 0LL;
    }
    v262 = *(_QWORD *)v57;
    v263 = (void *)ReferenceDwmApiPort(v259, v258);
    DwmAsyncOwnerChange(v263, v262, v261);
  }
  xxxWindowEvent(0x8000u, (struct tagWND *)v57, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v57 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage(v57, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v57) != v20 )
    {
      LODWORD(v364) = v364 - v318;
      DWORD1(v364) -= DWORD1(v318);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v57, 3u, 0, 0, 0LL, 1, 0);
  }
  v266 = *(_DWORD *)(W32GetUserSessionState(v265, v264) + 54352) & 0x10000 | 1;
  v267 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL);
  if ( (v267 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v57, 0);
    v268 = 7;
    goto LABEL_578;
  }
  if ( (v267 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v57, 0xF01u, 1);
    v266 |= 0x10u;
    v268 = 3;
LABEL_578:
    xxxMinMaximize(v57, v268, v266);
  }
  CalcWindowFullScreen((struct tagWND *)v57);
  v269 = *(_QWORD *)(v57 + 40);
  if ( (*(_BYTE *)(v269 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v269 + 24) & 4) != 0 )
  {
    v270 = v296[0];
  }
  else
  {
    v270 = v296[0];
    if ( *(_QWORD *)(v57 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v296, v296[0], (__int64 *)(v57 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v57 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v296, v271);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v57, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v361, (struct tagWND *)v57);
  if ( (a5 & 0x10000000) != 0 )
  {
    v274 = W32GetUserSessionState(v273, v272);
    xxxShowWindowEx((const struct tagWND *)v57, v300, v300 & 0x10000 | *(_DWORD *)(v274 + 54352) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v361, v272);
  v276 = *(_QWORD *)(v57 + 40);
  if ( ((*(_BYTE *)(v276 + 31) & 0xC0) == 0 || (*(_BYTE *)(v276 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v270 + 464) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v57, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v270 + 464) + 692LL) = 0;
  }
  if ( v305 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v275);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v290[0], &v343);
  v278 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v340, v277);
  v280 = v278;
  if ( !v278 || (*(_BYTE *)(_HMPheFromObject(v278) + 25) & 1) != 0 )
  {
    v280 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v340, v279);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v301, v281);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v290, v282);
  return v280;
}
