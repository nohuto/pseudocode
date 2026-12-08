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
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r12d
  __int64 v25; // rdx
  bool IsValidHandle; // al
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // r14
  char v33; // al
  __int64 v34; // rcx
  int v35; // r12d
  int v36; // eax
  __int64 v37; // rax
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v44; // rcx
  char v45; // al
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // rcx
  __int64 UserSessionState; // rax
  __int64 v54; // r10
  unsigned __int16 v55; // r9
  __int64 *ClassPtr; // rax
  __int64 v57; // r8
  int v58; // r10d
  unsigned int v59; // r10d
  struct tagWND *v60; // rax
  __int64 v61; // r14
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  struct tagWND *v66; // rbx
  struct tagTHREADINFO *v67; // rax
  __int64 v68; // rax
  int v69; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // ecx
  const WCHAR *v75; // rcx
  __int16 v76; // bx
  ULONG_PTR v77; // rbx
  __int64 *v78; // rax
  __int64 v79; // rcx
  __int64 v80; // r8
  int v81; // eax
  __int64 v82; // rdx
  __int16 left; // ax
  char v84; // al
  LONG v85; // edx
  int v86; // r9d
  int v87; // r10d
  __int16 v88; // di
  struct _HEAD *v89; // rax
  struct _HEAD *v90; // rax
  LONG v91; // eax
  LONG v92; // ecx
  int v93; // edx
  int v94; // eax
  struct tagMONITOR *v95; // rbx
  __int64 v96; // r12
  _DWORD *v97; // rax
  __int64 MessageWindow; // rax
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v100; // r9d
  int v101; // ecx
  unsigned __int16 v102; // r8
  __int64 v103; // rcx
  char v104; // di
  __int64 v105; // rax
  int v106; // r13d
  __int64 v107; // rdx
  __int64 v108; // rdx
  SIZE_T v109; // rcx
  volatile void *v110; // r12
  __int64 v111; // rax
  _QWORD *v112; // r8
  __int128 *v113; // rcx
  int v114; // ebx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int16 v127; // bx
  ULONG_PTR v128; // rbx
  __int64 v129; // rdx
  int v130; // eax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rcx
  char v135; // cl
  char v136; // di
  int v137; // edx
  int v138; // r9d
  int v139; // r10d
  __int64 v140; // rdx
  int v141; // eax
  int v142; // ecx
  __int64 v143; // rcx
  struct tagMONITOR *v144; // rax
  int v145; // edx
  __int16 v146; // ax
  int v147; // eax
  __m128i *MonitorRect; // rax
  __int64 v149; // rax
  int v150; // edx
  int v151; // ecx
  __int64 v152; // rcx
  int v153; // eax
  __int64 v154; // rcx
  void *v155; // rdi
  struct tagWND *v156; // rcx
  char v157; // al
  __int64 v158; // rcx
  __int64 UMenu; // rbx
  __int64 v160; // rdx
  __int64 Menu; // rax
  __int64 v162; // rcx
  struct _HEAD *v163; // rcx
  struct _HEAD *v164; // rcx
  char v165; // bl
  int v166; // eax
  __int64 v167; // rcx
  const struct tagWND *NonChildAncestor; // rdi
  __int64 v169; // rcx
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rdi
  __int64 v173; // rax
  struct tagTHREADINFO *v174; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v176; // rdx
  int v177; // ecx
  bool v178; // zf
  __int64 v179; // rcx
  unsigned int v180; // eax
  __int64 KernelEvent; // rax
  int v182; // eax
  int v183; // edx
  __int64 v184; // rbx
  unsigned int v185; // eax
  NTSTATUS v186; // eax
  ULONG v187; // eax
  __int64 v188; // rcx
  struct tagWND *v189; // rax
  __int64 v190; // rax
  struct tagWND *v191; // r9
  __int64 v192; // rcx
  int v193; // eax
  int v194; // eax
  __int64 v195; // rax
  struct tagMONITOR *v196; // rbx
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rcx
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 StyleWindow; // rbx
  __int64 v204; // rcx
  __int64 v205; // rax
  __int64 v206; // rcx
  __int64 v207; // rax
  __int64 v208; // rax
  int v209; // ebx
  struct tagWND *v210; // rcx
  struct tagTHREADINFO *v211; // rdx
  __int64 v212; // rdx
  __int64 v213; // rcx
  struct _HEAD *SystemMenu; // rax
  __int64 v215; // rdx
  __int64 v216; // rdx
  struct tagWND **v217; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v219; // rdx
  ULONG_PTR v220; // rbx
  int v221; // ecx
  __int64 v222; // rdx
  __int64 v223; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v225; // rax
  __int64 v226; // rdx
  int v227; // ebx
  __int64 v228; // rcx
  int v229; // eax
  const struct tagWND *v230; // rax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v232; // r9
  int v233; // edx
  int v234; // r8d
  __int64 v235; // rdx
  __int64 v236; // rdx
  __int64 v237; // rcx
  int v238; // ebx
  __int64 v239; // rdi
  void *v240; // rax
  __int64 v241; // rdx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 *v244; // rdi
  __int64 v245; // rdi
  __int64 v246; // rbx
  void *v247; // rax
  __int64 v248; // rcx
  int v249; // ebx
  char v250; // cl
  unsigned int v251; // edx
  __int64 v252; // rcx
  ULONG_PTR v253; // rbx
  __int64 v254; // rdx
  __int64 v255; // rdx
  __int64 v256; // rcx
  __int64 v257; // rax
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 v260; // rdx
  __int64 v261; // rax
  __int64 v262; // rdx
  __int64 v263; // rbx
  __int64 v264; // rdx
  __int64 v265; // rdx
  __int64 v266; // rdx
  int v267; // [rsp+50h] [rbp-408h]
  unsigned int v268; // [rsp+54h] [rbp-404h]
  int v269; // [rsp+58h] [rbp-400h]
  int v270; // [rsp+58h] [rbp-400h]
  char v271; // [rsp+5Ch] [rbp-3FCh]
  unsigned __int16 Atom; // [rsp+60h] [rbp-3F8h]
  int v273; // [rsp+64h] [rbp-3F4h]
  __int64 v274[2]; // [rsp+70h] [rbp-3E8h] BYREF
  int v275; // [rsp+80h] [rbp-3D8h]
  int v276; // [rsp+84h] [rbp-3D4h]
  int v277; // [rsp+88h] [rbp-3D0h]
  int v278; // [rsp+90h] [rbp-3C8h]
  int v279; // [rsp+98h] [rbp-3C0h]
  ULONG_PTR v280[2]; // [rsp+A0h] [rbp-3B8h] BYREF
  int WindowCloakStateComponentUIAware; // [rsp+B0h] [rbp-3A8h]
  int v282; // [rsp+B4h] [rbp-3A4h]
  int v283; // [rsp+B8h] [rbp-3A0h]
  int v284; // [rsp+BCh] [rbp-39Ch]
  __int64 *v285[2]; // [rsp+C0h] [rbp-398h] BYREF
  struct _HEAD *v286; // [rsp+D0h] [rbp-388h]
  int v287; // [rsp+D8h] [rbp-380h]
  int v288; // [rsp+DCh] [rbp-37Ch]
  int v289; // [rsp+E0h] [rbp-378h]
  int v290; // [rsp+E4h] [rbp-374h]
  void *v291; // [rsp+E8h] [rbp-370h]
  __int64 v292; // [rsp+F0h] [rbp-368h]
  ULONG_PTR v293[2]; // [rsp+F8h] [rbp-360h] BYREF
  int v294; // [rsp+108h] [rbp-350h]
  int v295; // [rsp+110h] [rbp-348h]
  __int128 *v296; // [rsp+118h] [rbp-340h]
  void *v297[2]; // [rsp+120h] [rbp-338h] BYREF
  __int64 *v298; // [rsp+130h] [rbp-328h]
  struct tagWND *v299; // [rsp+138h] [rbp-320h]
  __int64 InheritedMonitor; // [rsp+140h] [rbp-318h]
  __int128 *v301; // [rsp+148h] [rbp-310h]
  __int128 v302; // [rsp+150h] [rbp-308h] BYREF
  BOOL v303; // [rsp+160h] [rbp-2F8h]
  int v304; // [rsp+180h] [rbp-2D8h]
  UNICODE_STRING v305; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v306; // [rsp+1A0h] [rbp-2B8h] BYREF
  _BYTE v307[16]; // [rsp+1B0h] [rbp-2A8h] BYREF
  __int64 v308; // [rsp+1C0h] [rbp-298h] BYREF
  __int64 v309; // [rsp+1C8h] [rbp-290h]
  __m128i v310; // [rsp+1D0h] [rbp-288h]
  _QWORD v311[2]; // [rsp+1E0h] [rbp-278h] BYREF
  struct _HEAD *v312; // [rsp+1F0h] [rbp-268h]
  __int64 v313; // [rsp+1F8h] [rbp-260h]
  int v314; // [rsp+200h] [rbp-258h]
  int v315; // [rsp+204h] [rbp-254h]
  int v316; // [rsp+208h] [rbp-250h]
  LONG v317; // [rsp+20Ch] [rbp-24Ch]
  int v318; // [rsp+210h] [rbp-248h]
  __int64 v319; // [rsp+218h] [rbp-240h]
  __int64 v320; // [rsp+220h] [rbp-238h]
  unsigned int v321; // [rsp+228h] [rbp-230h]
  __int128 v322; // [rsp+230h] [rbp-228h]
  __int128 v323; // [rsp+240h] [rbp-218h] BYREF
  ULONG_PTR v324[2]; // [rsp+250h] [rbp-208h] BYREF
  __int128 *v325; // [rsp+260h] [rbp-1F8h]
  int v326; // [rsp+268h] [rbp-1F0h]
  __int128 v327; // [rsp+280h] [rbp-1D8h] BYREF
  __int64 v328; // [rsp+290h] [rbp-1C8h]
  _QWORD v329[2]; // [rsp+2A0h] [rbp-1B8h] BYREF
  ULONG_PTR v330[2]; // [rsp+2B0h] [rbp-1A8h] BYREF
  _QWORD v331[6]; // [rsp+2C0h] [rbp-198h] BYREF
  _BYTE v332[16]; // [rsp+2F0h] [rbp-168h] BYREF
  __int128 v333; // [rsp+300h] [rbp-158h] BYREF
  __int128 v334; // [rsp+310h] [rbp-148h] BYREF
  __int128 v335; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v336[16]; // [rsp+330h] [rbp-128h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+340h] [rbp-118h] BYREF
  __int128 v338; // [rsp+350h] [rbp-108h] BYREF
  ULONG_PTR v339[2]; // [rsp+360h] [rbp-F8h] BYREF
  __int64 v340; // [rsp+370h] [rbp-E8h] BYREF
  __m128i v341; // [rsp+380h] [rbp-D8h] BYREF
  __int64 v342; // [rsp+390h] [rbp-C8h] BYREF
  __int64 v343; // [rsp+3A0h] [rbp-B8h] BYREF
  __int64 v344; // [rsp+3B0h] [rbp-A8h] BYREF
  _BYTE v345[40]; // [rsp+3C0h] [rbp-98h] BYREF
  __int128 v346; // [rsp+3E8h] [rbp-70h] BYREF
  struct tagRECT AtomName; // [rsp+3F8h] [rbp-60h] BYREF
  __int128 v348; // [rsp+408h] [rbp-50h] BYREF

  v296 = a4;
  v325 = (__int128 *)a2;
  v279 = a1;
  v19 = a15;
  v304 = a1;
  v268 = a1;
  v278 = a1;
  *(_QWORD *)&AtomName.left = a2;
  v301 = a4;
  v20 = a10;
  v292 = (__int64)a10;
  v297[0] = a13;
  *(_QWORD *)&v306 = a14;
  v288 = 0;
  v294 = 0;
  v287 = 0;
  v283 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v274, a2);
  v348 = 0LL;
  v346 = 0LL;
  v284 = 5;
  v295 = 5;
  v298 = 0LL;
  memset_0(v311, 0, 0x70uLL);
  v280[0] = (ULONG_PTR)PtiCurrent(v22, v21);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v293);
  v327 = 0LL;
  v328 = 0LL;
  v289 = 0;
  v291 = 0LL;
  *(_QWORD *)&v305.Length = 0LL;
  v290 = *(_DWORD *)(*(_QWORD *)(v23 + 464) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v24 = 0;
  v269 = 0;
  v302 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v285, a11);
  if ( AreUserModeMenusEnabled() && a12 )
  {
    IsValidHandle = Menus::IsValidHandle((__int64)a12, v25);
    v27 = 0LL;
    if ( IsValidHandle )
    {
      v27 = a12;
    }
    v291 = v27;
    *(_QWORD *)&v305.Length = v27;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v307);
  v30 = v280[0];
  if ( (*(_DWORD *)(*(_QWORD *)(v280[0] + 464) + 12LL) & 0x10000000) == 0
    && !(unsigned int)RegisterIconTitleClass(v29, v28) )
  {
    goto LABEL_35;
  }
  if ( a1 < 0 )
  {
    v268 = a1 & 0x7FFFFFFF;
    v278 = a1 & 0x7FFFFFFF;
  }
  v31 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v31) = 0;
  }
  v282 = v31;
  v32 = *(_QWORD *)(v30 + 496);
  InheritedMonitor = v32;
  v310.m128i_i64[0] = v32;
  if ( a10 )
  {
    if ( *((_QWORD *)a10 + 3) != v32 )
    {
      goto LABEL_35;
    }
  }
  v33 = a17;
  if ( (a17 & 1) != 0 )
  {
    if ( (unsigned int)IsDesktopApp(*(_QWORD *)(v30 + 464)) )
    {
LABEL_47:
      v39 = 5;
      goto LABEL_36;
    }
    v24 = 1;
    v269 = 1;
    v33 = a17;
  }
  if ( (v33 & 2) != 0 && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(v30 + 464)) )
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
    v34 = *(_QWORD *)(*(_QWORD *)(v30 + 464) + 808LL);
    if ( (v34 & 0x30) == 0x10 && (v34 & 0x200) == 0 && a15 == 1 && !v24 && !(unsigned int)HasMessageRootWindow(a10) )
    {
      goto LABEL_35;
    }
  }
  v35 = HIWORD(a5) & 0xC000;
  v276 = v35;
  v303 = (_WORD)v35 == 0x4000;
  if ( (_WORD)v35 != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*(_QWORD *)(v30 + 464), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v292 = (__int64)v20;
  }
  if ( v20 )
  {
    LOBYTE(v36) = IsDesktopWindow((__int64)v20);
    if ( !v36 )
    {
      v37 = *((_QWORD *)v20 + 5);
      v269 = *(_BYTE *)(v37 + 232) & 0x40;
      v38 = *(_DWORD *)(v37 + 236);
      if ( a15 )
      {
        if ( a15 != v38 )
        {
LABEL_35:
          v39 = 87;
          goto LABEL_36;
        }
        goto LABEL_46;
      }
LABEL_44:
      v19 = v38;
      goto LABEL_46;
    }
  }
  if ( !a15 )
  {
    if ( !IsImmersiveAppIORestricted(*(_QWORD *)(v30 + 464)) )
    {
      v45 = *(_BYTE *)(v44 + 808);
      v38 = 2;
      if ( (v45 & 2) == 0 || (v268 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_46;
      }
      goto LABEL_44;
    }
    v269 = 1;
    v19 = 15;
  }
LABEL_46:
  if ( !IsValidBandForProcess(*(_QWORD *)(v30 + 464), v19, (__int64)v20) )
  {
    goto LABEL_47;
  }
  v47 = v268;
  if ( (v268 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (_WORD)v35 == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v47 = v268 | 0x400000;
        v268 = v47;
        v278 = v47;
      }
    }
    else if ( (*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) != 0
           || (v46 = 32770LL, LOWORD(AtomName.left) != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v46);
      v50 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v50 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v51 = *(_DWORD *)(v50 + 816);
      v47 = v268;
      if ( (v51 & 1) != 0 )
      {
        LODWORD(v47) = v268 | 0x400000;
        v268 = v47;
        v278 = v47;
      }
    }
  }
  v48 = 35651584LL;
  if ( (v47 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_35;
  }
  if ( *(_QWORD *)(v30 + 640) && !(unsigned int)CheckGrantedAccess(*(_DWORD *)(v30 + 944), 2u) )
  {
    goto LABEL_37;
  }
  if ( (_WORD)v276 != 0x4000 )
  {
    goto LABEL_66;
  }
  if ( !v20 )
  {
    v39 = 1406;
LABEL_36:
    UserSetLastError(v39);
LABEL_37:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v307);
LABEL_38:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v285, v40);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v293, v41);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v274, v42);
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
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v332);
      UserSessionState = W32GetUserSessionState(v52);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v290 = 1;
      }
      else
      {
        Atom = UserFindAtom(v54);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v332);
    }
    else
    {
      v55 = a3;
      Atom = a3;
    }
    if ( v55 )
    {
      ClassPtr = GetClassPtr((__int64 *)v55, *(_QWORD *)(v30 + 464), (__int64)v297[0]);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_111:
    if ( v290
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent(v48, v47) + 58) + 12LL) & 0x2000) != 0
      || ((*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v75 = *(const WCHAR **)&AtomName.left)
        : (v75 = *(const WCHAR **)(*(_QWORD *)&AtomName.left + 8LL)),
          !(unsigned int)RegisterDefaultClass(v75)) )
    {
      v39 = 1407;
      goto LABEL_36;
    }
    v290 = 1;
    v32 = InheritedMonitor;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v274, *ClassPtr);
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 6LL) & 1) != 0 && (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v268, a16 >= 0x400u) )
  {
    v59 = v58 | 0x100;
  }
  else
  {
    v59 = v58 & 0xFFFFFEFF;
  }
  v278 = v59;
  v268 = v59;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 536), 0, 0) & 1) != 0 )
  {
    v275 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 867);
  }
  LOBYTE(v57) = 1;
  v60 = (struct tagWND *)HMAllocObject(v30, v32, v57, 424LL);
  v61 = (__int64)v60;
  v299 = v60;
  if ( !v60 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_37;
  }
  tagObjLock::LockInitialize((__int64)v60 + 56);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v280[0]);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 332LL) = *(_DWORD *)(*(_QWORD *)(v280[0] + 464) + 56LL);
  *(_QWORD *)(v61 + 328) = v61 + 320;
  *(_QWORD *)(v61 + 320) = v61 + 320;
  *(_QWORD *)(v61 + 344) = v61 + 336;
  *(_QWORD *)(v61 + 336) = v61 + 336;
  *(_QWORD *)(v61 + 360) = v61 + 352;
  *(_QWORD *)(v61 + 352) = v61 + 352;
  *(_QWORD *)(v61 + 408) = v61 + 400;
  *(_QWORD *)(v61 + 400) = v61 + 400;
  *(_DWORD *)(v61 + 396) = 5;
  *(_DWORD *)(v61 + 392) = 1;
  v62 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v61 + 144) = v62;
  if ( !v62 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v61 + 56);
    HMFreeObject(v61);
    goto LABEL_37;
  }
  tagObjLock::LockInitialize(v62);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 16) + 464LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v61 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v61 + 280) = 0LL;
  *(_DWORD *)(v61 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( (_WORD)v276 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v63) )
  {
    goto LABEL_99;
  }
  v66 = 0LL;
  v67 = PtiCurrent(v65, v64);
  if ( v67 )
  {
    v68 = *((_QWORD *)v67 + 62);
    if ( v68 )
    {
      v66 = *(struct tagWND **)(v68 + 112);
    }
  }
  if ( v20 == v66
    || *(_QWORD *)(v280[0] + 464) != *(_QWORD *)(*((_QWORD *)v20 + 2) + 464LL)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_99:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v71 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v72 = v71;
      if ( v71 )
      {
        v72 = -(__int64)(*(_QWORD *)v71 != 0LL) & v71;
      }
      if ( (*(_DWORD *)(v72 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 288LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    v69 = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    if ( (((unsigned __int8)v69 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v61, (__int64)v20, 0);
    }
  }
  v73 = *(_QWORD *)(v61 + 40);
  v74 = *(_DWORD *)(v73 + 288);
  if ( (v74 & 0xF) == 2 && (v74 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v61 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v73 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v61 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v61 + 136), *(_QWORD *)v274[0]);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 24LL) = v268 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v274[0], v61) )
  {
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v61 + 144));
    Win32FreePool(*(void **)(v61 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v61 + 56);
    HMFreeObject(v61);
    v30 = v280[0];
    goto LABEL_111;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v274, *(_QWORD *)(v61 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v274[0], &v327) )
  {
    v30 = v280[0];
    DereferenceClass(*(struct tagPROCESSINFO **)(v280[0] + 464), v61);
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v61 + 144));
    Win32FreePool(*(void **)(v61 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v61 + 56);
    HMFreeObject(v61);
    goto LABEL_111;
  }
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 224LL) = a18;
  v76 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 2LL);
  v178 = v76 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v274[0]) + 21056) + 868LL);
  v77 = v280[0];
  if ( v178 )
  {
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 208LL) = 0LL;
  }
  else
  {
    v78 = *(__int64 **)(v280[0] + 840);
    v79 = 0LL;
    if ( v78 )
    {
      v79 = *v78;
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 208LL) = v79;
  }
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = v19;
  v80 = *(_QWORD *)(v61 + 40);
  if ( *(_DWORD *)(v80 + 236) == 1 )
  {
    v81 = 0;
  }
  else
  {
    LOBYTE(v81) = IsTopLevelParent((__int64)v20);
  }
  if ( v81 )
  {
    *(_DWORD *)(v80 + 24) |= 8u;
  }
  if ( v269 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xD840u, 0);
  }
  ++*(_DWORD *)(v77 + 952);
  memset_0(v311, 0, 0x70uLL);
  v321 = v268;
  v311[1] = v297[0];
  if ( (*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v279 >= 0 )
    {
      v320 = *(_QWORD *)(*(_QWORD *)&AtomName.left + 8LL);
      v323 = *v325;
    }
    else
    {
      v82 = *(_QWORD *)(*(_QWORD *)v274[0] + 104LL);
      v320 = v82;
      if ( (v82 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v323, v82);
      }
    }
  }
  else
  {
    v320 = *(_QWORD *)&AtomName.left;
  }
  if ( AreUserModeMenusEnabled() )
  {
    if ( (*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      left = 0;
    }
    else
    {
      left = AtomName.left;
    }
    if ( left == -32765
      || *(_WORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 2LL) == 0x8003
      || (v84 = 0, **(_WORD **)(*(_QWORD *)v274[0] + 8LL) == 0x8003) )
    {
      v84 = 1;
    }
    if ( v84 )
    {
      v320 = 0x8000LL;
      v323 = 0LL;
    }
  }
  if ( v301 )
  {
    v319 = *((_QWORD *)v301 + 1);
    v322 = *v296;
  }
  v318 = a5;
  v267 = a6;
  v317 = a6;
  v85 = a7;
  v273 = a7;
  v316 = a7;
  v86 = a8;
  v270 = a8;
  v315 = a8;
  v87 = a9;
  v275 = a9;
  v314 = a9;
  if ( v20 )
  {
    v313 = *(_QWORD *)v20;
  }
  else
  {
    v313 = 0LL;
  }
  v88 = v276;
  if ( (_WORD)v276 != 0x4000 )
  {
    if ( AreUserModeMenusEnabled() )
    {
      v90 = (struct _HEAD *)v291;
    }
    else
    {
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v285) )
      {
        v312 = 0LL;
LABEL_160:
        v85 = a7;
        v86 = a8;
        v87 = a9;
        goto LABEL_161;
      }
      v90 = **(struct _HEAD ***)v285[0];
    }
    v312 = v90;
    goto LABEL_160;
  }
  v89 = v286;
  if ( !v286 )
  {
    v89 = (struct _HEAD *)*v285[0];
  }
  v312 = v89;
  *(_DWORD *)(*(_QWORD *)(v61 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v20 + 5) + 24LL) & 0xC4000000;
LABEL_161:
  v311[0] = v306;
  *(_QWORD *)&AtomName.left = 0LL;
  if ( a6 == 0x80000000 || a6 == 0x8000 )
  {
    v91 = 0;
    AtomName.left = 0;
  }
  else
  {
    v91 = a6;
    AtomName.left = a6;
  }
  if ( v85 == 0x80000000 || v85 == 0x8000 )
  {
    v92 = 0;
    AtomName.top = 0;
  }
  else
  {
    v92 = v85;
    AtomName.top = v85;
  }
  if ( v86 == 0x80000000 || (v93 = v86, v86 == 0x8000) )
  {
    v93 = 0;
  }
  AtomName.right = v93 + v91;
  if ( v87 == 0x80000000 || (v94 = v87, v87 == 0x8000) )
  {
    v94 = 0;
  }
  AtomName.bottom = v92 + v94;
  InheritedMonitor = GetInheritedMonitor((struct tagWND *)v61);
  v296 = (__int128 *)InheritedMonitor;
  v95 = (struct tagMONITOR *)InheritedMonitor;
  if ( !InheritedMonitor && v20 )
  {
    v95 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
  }
  if ( !v95 )
  {
    v95 = (struct tagMONITOR *)MonitorFromRect((__int64)&AtomName, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, v95);
  *(_WORD *)(*(_QWORD *)(v61 + 40) + 286LL) = 0;
  *(_QWORD *)(v61 + 296) = 0LL;
  if ( v88 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v61, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, (__int64)v95);
  }
  v96 = 0LL;
  v310.m128i_i64[0] = 0LL;
  if ( v88 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v61 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v20 + 5) + 286LL);
      v97 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v97 )
      {
        *(_QWORD *)(v61 + 296) = v97;
        ++*v97;
      }
    }
  }
  if ( *(_QWORD *)(v61 + 24) )
  {
    MessageWindow = GetMessageWindow(v61);
    v333 = *(_OWORD *)LockPointer(&v340, v61 + 104, MessageWindow);
    HMAssignmentLock((__int64)&v333, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v61) )
  {
    ThreadDesktopWindow = v20;
    if ( v88 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v61, ThreadDesktopWindow, &AtomName);
  }
  *(void **)(*(_QWORD *)(v61 + 40) + 32LL) = v297[0];
  *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v274[0],
                                                 0LL,
                                                 (unsigned __int16)v282);
  v100 = 1;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
    v101 = 1;
    v102 = -9724;
    v100 = 0;
  }
  else
  {
    v101 = 0;
    v102 = 516;
  }
  SetOrClrWF(v101, (struct tagWND *)v61, v102, v100);
  v103 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v103 + 30) & 0x30) != 0 && (*(_BYTE *)(v103 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1249);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v307);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v324, v280[0], v61);
  v104 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 18LL) & 4;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 84LL) )
  {
    v105 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v61 + 280) = v105;
    if ( !v105 )
    {
      v106 = 5;
      goto LABEL_204;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    if ( !v104 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1288);
      goto LABEL_208;
    }
  }
  else
  {
LABEL_208:
    if ( !v104 && (unsigned int)PsGetWin32KFilterSet() == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) + 7) & 0xFFFFFFF8;
      *(_DWORD *)(*(_QWORD *)(v61 + 40) + 200LL) += 48;
    }
  }
  v109 = *(unsigned int *)(*(_QWORD *)(v61 + 40) + 200LL);
  if ( (_DWORD)v109 )
  {
    v110 = xxxClientAllocWindowClassExtraBytes(v109, v108);
    if ( !v110 )
    {
      v106 = 2;
LABEL_204:
      *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
LABEL_490:
      v209 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0x10;
      if ( v289 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v293, v107);
      }
      SetOrClrWF(1, (struct tagWND *)v61, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v61, 0x380u, 1);
      if ( v209 )
      {
        SetVisible(v61, 0);
      }
      v210 = *(struct tagWND **)(v61 + 104);
      if ( v210 )
      {
        if ( v209 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v210, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v61) )
        {
          v211 = *(struct tagTHREADINFO **)(*(_QWORD *)(v61 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v280[0] != v211 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v61 + 16), v211, 0);
          }
        }
        UnlinkWindow((struct tagWND *)v61, *(__int64 **)(v61 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v274[0], &v327);
      xxxFreeWindow((struct tagTHREADINFO *)v280[0], (struct tagWND *)v61, v324);
      if ( v106 )
      {
LABEL_558:
        TraceLoggingCreateWindowFailed();
      }
LABEL_559:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v324, v212);
      goto LABEL_38;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v61) && (*(_BYTE *)(_HMPheFromObject(v61) + 25) & 1) == 0 )
    {
      v111 = *(_QWORD *)(v61 + 40);
      if ( !*(_QWORD *)(v111 + 296) )
      {
        *(_QWORD *)(v111 + 296) = v110;
        v96 = 0LL;
        goto LABEL_218;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v61, 0x204u, 1);
LABEL_489:
    v106 = 0;
    goto LABEL_490;
  }
LABEL_218:
  if ( (unsigned int)PsGetWin32KFilterSet() != 5 || v104 )
  {
    v114 = v279;
  }
  else
  {
    v112 = (_QWORD *)GETCLIENTWNDINFO(v61);
    v113 = *(__int128 **)(*(_QWORD *)(v61 + 40) + 120LL);
    v301 = v113;
    *v112 = v113;
    v114 = v279;
    v115 = *(_QWORD *)(W32GetUserSessionState(v113) + 21056);
    if ( v114 >= 0 )
    {
      v116 = *(_QWORD *)(v115 + 768);
    }
    else
    {
      v116 = *(_QWORD *)(v115 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 120LL) = v116;
  }
  if ( *(_QWORD *)(*(_QWORD *)v274[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v274[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet() != 5 )
  {
    xxxCreateClassSmIcon(v274);
  }
  SetOrClrWF(1, (struct tagWND *)v61, v282, 1);
  v118 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 6LL);
  if ( (v118 & 2) != 0 )
  {
LABEL_242:
    SetOrClrWF(1, (struct tagWND *)v61, 0x208u, 1);
    goto LABEL_243;
  }
  if ( v114 < 0 )
  {
    v119 = *(_QWORD *)(W32GetUserSessionState(v118) + 21056);
    if ( Atom == *(_WORD *)(v119 + 868) )
    {
      goto LABEL_242;
    }
    v120 = *(_QWORD *)(W32GetUserSessionState(v119) + 21056);
    if ( Atom == *(_WORD *)(v120 + 878) )
    {
      goto LABEL_242;
    }
    v121 = *(_QWORD *)(W32GetUserSessionState(v120) + 21056);
    if ( Atom == *(_WORD *)(v121 + 882) )
    {
      goto LABEL_242;
    }
    v122 = *(_QWORD *)(W32GetUserSessionState(v121) + 21056);
    if ( Atom == *(_WORD *)(v122 + 904) )
    {
      goto LABEL_242;
    }
    v123 = *(_QWORD *)(W32GetUserSessionState(v122) + 21056);
    if ( Atom == *(_WORD *)(v123 + 870) )
    {
      goto LABEL_242;
    }
    v124 = *(_QWORD *)(W32GetUserSessionState(v123) + 21056);
    if ( Atom == *(_WORD *)(v124 + 874) )
    {
      goto LABEL_242;
    }
    v125 = *(_QWORD *)(W32GetUserSessionState(v124) + 21056);
    if ( Atom == *(_WORD *)(v125 + 880) )
    {
      goto LABEL_242;
    }
    v126 = *(_QWORD *)(W32GetUserSessionState(v125) + 21056);
    if ( Atom == *(_WORD *)(v126 + 898) || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v126) + 21056) + 872LL) )
    {
      goto LABEL_242;
    }
LABEL_243:
    v114 = v279;
  }
  if ( ((*(_WORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 6LL) & 2) != 0 || v114 < 0) && (_WORD)v276 != 0x4000 )
  {
    *(_QWORD *)&v306 = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v61 + 16) + 464LL));
    if ( (_QWORD)v306 )
    {
      v127 = *(_WORD *)(v306 + 844);
      if ( v127 == -535 )
      {
        v282 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1447);
      }
      if ( v127 == -10600 )
      {
        v276 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1448);
      }
    }
  }
  v128 = v280[0];
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v280[0], v117) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0x408u, 1);
    v268 &= 0x3Fu;
    v321 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v61, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v61, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v61, 0x504u, 1);
  v130 = a16;
  if ( a16 <= *(_WORD *)(v128 + 684) )
  {
    v130 = *(_DWORD *)(v128 + 684);
  }
  *(_DWORD *)(v61 + 256) = v130;
  if ( (GetAppCompatFlags2(39168LL, v129) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v131) )
  {
    xxxLoadUserApiHook(v133, v132);
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v61) )
  {
    v134 = *(_QWORD *)(v128 + 832);
    if ( v134
      && ((*(_BYTE *)(_HMPheFromObject(v134) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v128 + 832))) )
    {
      v277 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1532);
    }
    *(_DWORD *)(v61 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v128 + 960);
  }
  if ( ((*(_BYTE *)(v128 + 728) | *(_BYTE *)(**(_QWORD **)(v128 + 512) + 16LL)) & 0x40) != 0 )
  {
    v308 = (__int64)v311;
    v309 = 0LL;
    if ( (unsigned int)xxxCallHook(3, *(_QWORD *)v61, (__int64)&v308, 5) )
    {
      v106 = 6;
      goto LABEL_490;
    }
    v267 = v317;
    v273 = v316;
    v270 = v315;
    v275 = v314;
    v107 = v309;
    v292 = v309;
  }
  else
  {
    v292 = 0LL;
  }
  v135 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0;
  v271 = v135;
  if ( v135 == 64 && !v20 )
  {
    goto LABEL_489;
  }
  if ( (v135 == 64) != v303 )
  {
    v286 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v285, 0LL);
    v135 = v271;
  }
  v136 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0;
  if ( v136 )
  {
    if ( v267 == 0x80000000 || v267 == 0x8000 )
    {
      v267 = 0;
      v273 = 0;
    }
    v137 = v270;
    if ( v270 == 0x80000000 || v270 == 0x8000 )
    {
      v137 = 0;
      v270 = 0;
      v275 = 0;
    }
  }
  else
  {
    v137 = v270;
  }
  *(_QWORD *)&v346 = __PAIR64__(v273, v267);
  *((_QWORD *)&v346 + 1) = __PAIR64__(v275, v137);
  if ( v135 == 64 )
  {
    v302 = *(_OWORD *)(*((_QWORD *)v20 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v61, v20) )
    {
      *(_DWORD *)(v61 + 224) = 0;
      *(_DWORD *)(v61 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v302, v61 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v61, (int *)&v302, v61 + 224);
      v128 = v280[0];
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v61) )
    {
      LODWORD(v346) = v302 + v138;
      DWORD1(v346) = DWORD1(v302) + v139;
    }
    v292 = 1LL;
  }
  if ( !v136 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xF04u, 1);
    v288 = 192;
    SetOrClrWF(1, (struct tagWND *)v61, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v61, 0x10u, 1);
    v141 = v267;
    if ( v267 == 0x80000000 || v267 == 0x8000 )
    {
      if ( DWORD1(v346) != 0x80000000 )
      {
        v142 = v284;
        if ( DWORD1(v346) != 0x8000 )
        {
          v142 = DWORD1(v346);
        }
        v284 = v142;
      }
      v141 = v267;
    }
    if ( !v296 && (v141 == 0x80000000 || v141 == 0x8000 || v270 == 0x80000000 || v270 == 0x8000) )
    {
      v143 = *(_QWORD *)(*(_QWORD *)(v128 + 464) + 696LL);
      if ( v143 )
      {
        v144 = (struct tagMONITOR *)ValidateHmonitor(v143);
        goto LABEL_306;
      }
      if ( v20 )
      {
        v144 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_306:
        v96 = (__int64)v144;
      }
      if ( !v96 )
      {
        v96 = *(_QWORD *)(GetDispInfo(v143, v140) + 104);
        goto LABEL_309;
      }
    }
    else
    {
LABEL_309:
      if ( !v96 )
      {
        v96 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v61 + 40) + 256LL));
        if ( !v96 )
        {
          if ( v296 )
          {
            v96 = GetInheritedMonitor((struct tagWND *)v61);
          }
          else
          {
            v96 = 0LL;
          }
          if ( !v96 )
          {
            v96 = MonitorFromRect(*(_QWORD *)(v61 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, (struct tagMONITOR *)v96);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, v96);
        }
      }
    }
    SetTiledRect(v61, &v348, v96);
    v145 = v267;
    if ( v267 == 0x80000000 || v267 == 0x8000 )
    {
      v152 = *(_QWORD *)(v128 + 464);
      if ( (*(_DWORD *)(v152 + 796) & 4) != 0 )
      {
        v283 = 1;
        v145 = *(_DWORD *)(v152 + 780);
        LODWORD(v346) = v145;
        v153 = *(_DWORD *)(*(_QWORD *)(v128 + 464) + 784LL);
      }
      else
      {
        v145 = v348;
        LODWORD(v346) = v348;
        v153 = DWORD1(v348);
      }
      DWORD1(v346) = v153;
      v273 = v153;
      v267 = v145;
      v147 = 1;
    }
    else
    {
      v146 = *(_WORD *)(v96 + 74);
      if ( v146 )
      {
        *(_WORD *)(v96 + 74) = v146 - 1;
      }
      v147 = v287;
    }
    if ( DWORD2(v346) == 0x80000000 || DWORD2(v346) == 0x8000 )
    {
      v154 = *(_QWORD *)(v128 + 464);
      if ( (*(_DWORD *)(v154 + 796) & 2) != 0 )
      {
        v283 = 1;
        DWORD2(v346) = *(_DWORD *)(v154 + 788);
        HIDWORD(v346) = *(_DWORD *)(*(_QWORD *)(v128 + 464) + 792LL);
      }
      else
      {
        DWORD2(v346) = DWORD2(v348) - v145;
        HIDWORD(v346) = HIDWORD(v348) - v273;
      }
    }
    else if ( v147 )
    {
      MonitorRect = GetMonitorRect(&v341, v96);
      v310 = *MonitorRect;
      v149 = MonitorRect->m128i_i64[1];
      v150 = v346 + DWORD2(v346) - v149;
      v151 = DWORD1(v346) + HIDWORD(v346) - HIDWORD(v149);
      if ( v150 > 0 )
      {
        v267 -= v150;
        LODWORD(v346) = v267;
        if ( v267 < v310.m128i_i32[0] )
        {
          v267 = v310.m128i_i32[0];
          LODWORD(v346) = v310.m128i_i32[0];
        }
      }
      if ( v151 > 0 )
      {
        v273 -= v151;
        DWORD1(v346) = v273;
        if ( v273 < v310.m128i_i32[1] )
        {
          v273 = v310.m128i_i32[1];
          DWORD1(v346) = v310.m128i_i32[1];
        }
      }
    }
  }
  if ( v283 )
  {
    *(_DWORD *)(*(_QWORD *)(v128 + 464) + 796LL) &= 0xFFFFFFF9;
  }
  if ( (((*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v61 + 40) + 30LL) |= v288;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v285) )
  {
    v155 = v291;
    if ( !v291 && v271 != 64 && *(_QWORD *)(*(_QWORD *)v274[0] + 96LL) )
    {
      v305 = 0LL;
      v156 = (struct tagWND *)v61;
      if ( *(_QWORD *)(v61 + 104) )
      {
        v156 = *(struct tagWND **)(v61 + 104);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(v156, (unsigned int)((_DWORD)v291 + 16), 0LL);
      RtlInitUnicodeStringOrId(&v305, *(WCHAR **)(*(_QWORD *)v274[0] + 96LL));
      v157 = AreUserModeMenusEnabled();
      v158 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 64LL);
      if ( v157 )
      {
        UMenu = (__int64)xxxClientLoadUMenu(v158, &v305.Length);
        v155 = (void *)(UMenu & -(__int64)Menus::IsValidHandle(UMenu, v160));
        v291 = v155;
      }
      else
      {
        Menu = xxxClientLoadMenu(v158, (char **)&v305);
        v286 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v285, Menu);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v61) )
      {
        if ( AreUserModeMenusEnabled() )
        {
          Menus::DestroyMenu(v155);
        }
        else
        {
          v164 = v286;
          if ( !v286 )
          {
            v164 = (struct _HEAD *)*v285[0];
          }
          DestroyMenu(v164);
          v286 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v285, 0LL);
        }
        goto LABEL_489;
      }
      if ( AreUserModeMenusEnabled() )
      {
        v312 = (struct _HEAD *)v155;
      }
      else if ( SmartObjStackRef<tagMENU>::operator==((__int64)v285) )
      {
        v312 = 0LL;
      }
      else
      {
        v312 = **(struct _HEAD ***)v285[0];
      }
    }
  }
  v162 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v162 + 31) & 0xC0) == 0x40 )
  {
    v163 = v286;
    if ( !v286 )
    {
      v163 = (struct _HEAD *)*v285[0];
    }
    *(_QWORD *)(*(_QWORD *)(v61 + 40) + 320LL) = v163;
    if ( !AreUserModeMenusEnabled() )
    {
      *(_QWORD *)(*(_QWORD *)(v61 + 40) + 152LL) = 0LL;
      *(_QWORD *)(v61 + 168) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(v162 + 320) = 0LL;
    if ( AreUserModeMenusEnabled() )
    {
      if ( !Menus::SetWindowMenu((struct tagWND *)v61, (__int64)v291) )
      {
        v312 = 0LL;
      }
    }
    else
    {
      LockWndMenuWorker(v61, 0, v285);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v165 = a17;
    if ( (a17 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v61, 1, 1u);
    }
    v334 = *(_OWORD *)LockPointer(&v342, v61 + 200, v61);
    HMAssignmentLock((__int64)&v334, 0LL);
    LOBYTE(v166) = IsTopLevelParent((__int64)v20);
    if ( v166 )
    {
      *(_QWORD *)(*(_QWORD *)(v61 + 40) + 64LL) = 0LL;
      v329[0] = v61 + 120;
      v329[1] = 0LL;
      HMAssignmentLock((__int64)v329, 0LL);
      v172 = v280[0];
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v167);
      if ( !(unsigned int)ValidateOwnerDepth(v61, (__int64)NonChildAncestor) )
      {
        goto LABEL_375;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v61, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor);
      }
      v335 = *(_OWORD *)LockPointer(&v343, v61 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v335, 1LL);
      v170 = *(_QWORD *)(v61 + 120);
      if ( v170
        && ((*(_BYTE *)(*(_QWORD *)(v170 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v61, 0x808u, 1);
      }
      v171 = W32GetUserSessionState(v169);
      v172 = v280[0];
      if ( Atom != *(_WORD *)(*(_QWORD *)(v171 + 21056) + 898LL) )
      {
        v173 = *(_QWORD *)(v61 + 120);
        if ( v173 )
        {
          v174 = *(struct tagTHREADINFO **)(v173 + 16);
          if ( v174 != (struct tagTHREADINFO *)v280[0] )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v280[0], v174, 1u);
          }
        }
      }
      v165 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v61 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v61) )
        {
          goto LABEL_404;
        }
        v176 = *(_QWORD *)(v61 + 40);
        v177 = *(_DWORD *)(v176 + 236);
        if ( (unsigned int)(v177 - 8) <= 3 || v177 == 15 )
        {
          goto LABEL_403;
        }
        v178 = (*(_BYTE *)(v176 + 232) & 0x40) == 0;
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v61) )
        {
          goto LABEL_404;
        }
        v179 = *(_QWORD *)(v61 + 40);
        v180 = *(_DWORD *)(v179 + 236);
        if ( v180 <= 0xF )
        {
          v176 = 44800LL;
          if ( _bittest((const int *)&v176, v180) )
          {
            goto LABEL_403;
          }
        }
        v178 = (*(_BYTE *)(v179 + 232) & 0x40) == 0;
      }
      if ( !v178 )
      {
LABEL_403:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_404:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v176);
      Win32HM_LockIntoThread<1>(v172, (__int64)v20, (__int64 *)v293);
      v289 = 1;
    }
    if ( (v165 & 2) == 0 )
    {
      goto LABEL_413;
    }
    if ( !*(_QWORD *)(v172 + 1680) )
    {
      SetOrClrWF(1, (struct tagWND *)v61, 0xD880u, 1);
      *(_QWORD *)(v172 + 1376) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v172 + 472) + 500LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v172 + 1672) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v172 + 1672) = KernelEvent;
        if ( !KernelEvent )
        {
          v106 = 7;
          goto LABEL_490;
        }
      }
      v331[0] = v172 + 1680;
      v331[1] = v61;
      HMAssignmentLock((__int64)v331, 0LL);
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
  v172 = v280[0];
LABEL_414:
  if ( (*(_DWORD *)(v61 + 380) & 0x1000000) != 0 )
  {
    v298 = *(__int64 **)(v61 + 104);
    UnlinkWindow((struct tagWND *)v61, v298);
  }
  LOBYTE(v182) = IsTopLevelParent((__int64)v20);
  if ( !v182 )
  {
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v61, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v61, v20, 1) )
  {
    v106 = 9;
    goto LABEL_490;
  }
  v306 = *(_OWORD *)LockPointer(&v344, v61 + 104, (__int64)v20);
  HMAssignmentLock((__int64)&v306, 0LL);
  if ( v20 )
  {
    v183 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v183 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v61, v183);
  v184 = *(_QWORD *)(v61 + 40);
  if ( (*(_DWORD *)(v184 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v184 + 232) = *(_DWORD *)(v184 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v61) << 10);
  }
  v185 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v61 + 384) |= 4u;
  }
  if ( v185 )
  {
    v186 = zzzSetWindowCompositionCloak((const struct tagWND *)v61, v185);
    if ( v186 < 0 )
    {
      v187 = RtlNtStatusToDosError(v186);
      UserSetLastError(v187);
      v106 = 8;
      goto LABEL_490;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v336);
  if ( v298 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v298, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v336);
  v188 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v188 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v61) )
  {
    v189 = *(struct tagWND **)(v61 + 104);
    if ( v189 )
    {
      if ( v172 != *((_QWORD *)v189 + 2) )
      {
        if ( v20 != v189 )
        {
          v277 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2281);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v172,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v61 + 104) + 16LL),
          1u);
        v190 = GetMessageWindow(v61);
        if ( v191 != (struct tagWND *)v190 )
        {
          v188 = *(unsigned int *)(*((_QWORD *)v191 + 5) + 288LL);
          if ( (((unsigned __int8)v188 ^ *(_BYTE *)(*(_QWORD *)(v61 + 40) + 288LL)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v61, v191) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v61,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v188) + 42528) && a3 != 32769 && !*(_DWORD *)(v172 + 952) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v280[0] + 488) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v61, (int *)&v346 + 2, (int *)&v346 + 3);
  ConstrainWindowSIZERECT((int *)&v346);
  if ( *(_QWORD *)(v61 + 24) )
  {
    v192 = *(_QWORD *)(v61 + 40);
    if ( (*(_BYTE *)(v192 + 31) & 0x40) == 0 && *(char *)(v192 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v61, (struct tagSIZERECT *)&v346, 0, 1);
    }
  }
  v193 = DWORD2(v346);
  if ( SDWORD2(v346) < 0 )
  {
    v193 = 0;
  }
  DWORD2(v346) = v193;
  v194 = HIDWORD(v346);
  if ( v346 < 0 )
  {
    v194 = 0;
  }
  HIDWORD(v346) = v194;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v61 + 40) + 88LL), &v346);
  if ( v271 == 64 )
  {
    v195 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_462:
    v196 = (struct tagMONITOR *)v195;
  }
  else
  {
    if ( InheritedMonitor )
    {
      v195 = GetInheritedMonitor((struct tagWND *)v61);
      goto LABEL_462;
    }
    v196 = 0LL;
  }
  if ( v196 || (v196 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v61 + 40) + 88LL, 2u, 0), v197 = 0LL, v196) )
  {
    v197 = *(_QWORD *)v196;
  }
  if ( v197 != *(_QWORD *)(*(_QWORD *)(v61 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v61, v196);
    if ( v271 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v61, (__int64)v196);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v61) )
  {
    v199 = W32GetUserSessionState(v198);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v199 + 44480) + 48LL));
    if ( (int)RecreateRedirectionBitmap((struct tagWND *)v61, 0, 0, 0, 0, 0LL) < 0 )
    {
      v201 = W32GetUserSessionState(v200);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v201 + 44480) + 48LL));
      v106 = 3;
      goto LABEL_490;
    }
    v202 = W32GetUserSessionState(v200);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v202 + 44480) + 48LL));
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v274[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v274[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v61, 2848);
    v205 = W32GetUserSessionState(v204);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v205 + 44480) + 48LL));
    if ( !CreateCacheDC(v61, StyleWindow != 0 ? 49152 : 0x8000, 0LL) )
    {
      v207 = W32GetUserSessionState(v206);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v207 + 44480) + 48LL));
      v106 = 10;
      goto LABEL_490;
    }
    v208 = W32GetUserSessionState(v206);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v208 + 44480) + 48LL));
  }
  if ( (v268 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v61, 0, 0LL) < 0 )
  {
    v106 = 11;
    goto LABEL_490;
  }
  if ( (v268 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v61 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v61, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v61, 2LL) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v61, 0xB02u, 1);
      v106 = 12;
      goto LABEL_490;
    }
  }
  v317 = v267;
  v316 = v273;
  v315 = v270;
  v314 = v275;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_489;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v213 = *(_QWORD *)(*(_QWORD *)(v61 + 136) + 8LL);
    if ( (*(_BYTE *)(v213 + 9) & 2) != 0 )
    {
      SystemMenu = xxxGetSystemMenu((struct tagWND *)v61, 0LL);
      v286 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v285, (__int64)SystemMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v285) )
      {
        Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v285);
        xxxRemoveDeleteMenuHelper(v285, 5u, 1024, 1);
        xxxRemoveDeleteMenuHelper(v285, 5u, 1024, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v215);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v322 + 1) || (_DWORD)v322 || *(_QWORD *)(v61 + 184)) )
  {
    v338 = 0LL;
    v319 = *(_QWORD *)(v61 + 184);
    v322 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v61 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v338);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v213) + 21056) & 4) != 0 )
  {
    v217 = (struct tagWND **)(v280[0] + 832);
    if ( !*(_QWORD *)(v280[0] + 832) && (*(_DWORD *)(v61 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v61, Atom, (__int64)v297[0]);
      v297[0] = v217;
      v297[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v297, 0LL);
      if ( *v217 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v339, v280[0], (__int64)*v217);
        xxxSendTransformableMessageTimeout(*v217, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v339, v219);
      }
      v220 = v280[0];
      v221 = (**(_DWORD **)(v280[0] + 528) >> 6) & 1;
      v326 = v221;
      v216 = *(_QWORD *)(v280[0] + 832);
      if ( v216 && v221 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v330, v216);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v220 + 832), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v220 + 528) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v330, v222);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v61 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v61 + 104) == v20) )
  {
    v223 = PWInsertAfter(v292, v216);
    CompositeAppFrameWindowOrSelf = v223;
    if ( (unsigned __int64)(v223 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v223 + 104) != *(_QWORD *)(v61 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v271 == 64;
    }
    v225 = *(_QWORD *)(v61 + 120);
    if ( v225 )
    {
      *(_DWORD *)(*(_QWORD *)(v61 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v225 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v61 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v61,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v61, v20, 1) )
    {
      v227 = 9;
      goto LABEL_553;
    }
    UnlinkWindow((struct tagWND *)v61, *(__int64 **)(v61 + 104));
    v228 = *(_QWORD *)(v61 + 40);
    if ( (*(_BYTE *)(v228 + 31) & 0xC0) != 0x40 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      if ( (*(_BYTE *)(v228 + 24) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v228) + 20256) )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v61);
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
          goto LABEL_540;
        }
        v229 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v229 = 1;
        }
        if ( !v229 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_540:
          v230 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v61, v226);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v230;
          if ( !*(_QWORD *)(v61 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v230);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v227 = 13;
      goto LABEL_553;
    }
    LinkWindow((struct tagWND *)v61, (struct tagWND **)CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v232 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v232 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v233 = *(_DWORD *)(v232 + 96);
    v234 = *(_DWORD *)(v232 + 88);
    *(_DWORD *)(v232 + 96) = DWORD2(v302) + v302 - v234;
    *(_DWORD *)(*(_QWORD *)(v61 + 40) + 88LL) = v234 + *(_DWORD *)(*(_QWORD *)(v61 + 40) + 96LL) - v233;
  }
  v348 = *(_OWORD *)(*(_QWORD *)(v61 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v61 + 40) + 104LL) = v348;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v61, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v227 = 0;
LABEL_553:
    if ( v289 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v293, v226);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v324, v226) )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v61, v235);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v274[0], &v327);
    if ( v227 )
    {
      goto LABEL_558;
    }
    goto LABEL_559;
  }
  SetOrClrWF(1, (struct tagWND *)v61, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v61);
  if ( (unsigned int)IsWindowDesktopComposed(v61) )
  {
    v238 = *(_DWORD *)(*(_QWORD *)(v61 + 40) + 28LL);
    v239 = *(_QWORD *)v61;
    v240 = (void *)ReferenceDwmApiPort(v237, v236);
    DwmAsyncChildStyleChange(v240, v239, -16, v238);
    DwmChildRectChange((struct tagWND *)v61);
    DirtyVisRgnTrackers((struct tagWND *)v61, v241);
    v244 = *(__int64 **)(v61 + 120);
    if ( v244 )
    {
      v245 = *v244;
    }
    else
    {
      v245 = 0LL;
    }
    v246 = *(_QWORD *)v61;
    v247 = (void *)ReferenceDwmApiPort(v243, v242);
    DwmAsyncOwnerChange(v247, v246, v245);
  }
  xxxWindowEvent(0x8000u, (struct tagWND *)v61, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v61 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage((struct tagWND *)v61, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v61) != v20 )
    {
      LODWORD(v348) = v348 - v302;
      DWORD1(v348) -= DWORD1(v302);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v61, 3u, 0, 0, 0LL, 1, 0);
  }
  v249 = *(_DWORD *)(W32GetUserSessionState(v248) + 54352) & 0x10000 | 1;
  v250 = *(_BYTE *)(*(_QWORD *)(v61 + 40) + 31LL);
  if ( (v250 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v61, 0);
    v251 = 7;
    goto LABEL_574;
  }
  if ( (v250 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v61, 0xF01u, 1);
    v249 |= 0x10u;
    v251 = 3;
LABEL_574:
    xxxMinMaximize(v61, v251, v249);
  }
  CalcWindowFullScreen((struct tagWND *)v61);
  v252 = *(_QWORD *)(v61 + 40);
  if ( (*(_BYTE *)(v252 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v252 + 24) & 4) != 0 )
  {
    v253 = v280[0];
  }
  else
  {
    v253 = v280[0];
    if ( *(_QWORD *)(v61 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v280, v280[0], (__int64 *)(v61 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v61 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v280, v254);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v61, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v345, (struct tagWND *)v61);
  if ( (a5 & 0x10000000) != 0 )
  {
    v257 = W32GetUserSessionState(v256);
    xxxShowWindowEx(
      (const struct tagWND *)v61,
      v284 | *(_DWORD *)(v257 + 54352) & 0x10000u,
      v284 & 0x10000 | *(_DWORD *)(v257 + 54352) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v345, v255);
  v259 = *(_QWORD *)(v61 + 40);
  if ( ((*(_BYTE *)(v259 + 31) & 0xC0) == 0 || (*(_BYTE *)(v259 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v253 + 464) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v61, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v253 + 464) + 692LL) = 0;
  }
  if ( v289 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v293, v258);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v274[0], &v327);
  v261 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v324, v260);
  v263 = v261;
  if ( !v261 || (*(_BYTE *)(_HMPheFromObject(v261) + 25) & 1) != 0 )
  {
    v263 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v324, v262);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v285, v264);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v293, v265);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v274, v266);
  return v263;
}
