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
  __int64 v41; // r8
  int v42; // edx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 UserSessionState; // rax
  __int64 v49; // r10
  unsigned __int16 v50; // r9
  __int64 *ClassPtr; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // r10d
  unsigned int v56; // r10d
  struct tagWND *v57; // rax
  __int64 v58; // r14
  __int64 v59; // rax
  unsigned int CurrentThreadDpiHostingBehavior; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  struct tagWND *v63; // rbx
  struct tagTHREADINFO *v64; // rax
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rdx
  int v72; // ecx
  const WCHAR *v73; // rcx
  __int64 v74; // rdx
  __int16 v75; // bx
  ULONG_PTR v76; // rbx
  __int64 *v77; // rax
  __int64 v78; // rcx
  __int64 v79; // r8
  int v80; // eax
  __int64 v81; // rdx
  __int16 left; // ax
  char v83; // al
  LONG v84; // edx
  int v85; // r9d
  int v86; // r10d
  __int16 v87; // di
  void *v88; // rax
  void *v89; // rax
  LONG v90; // eax
  LONG v91; // ecx
  int v92; // edx
  int v93; // eax
  struct tagMONITOR *v94; // rbx
  __int64 v95; // r12
  _DWORD *v96; // rax
  __int64 MessageWindow; // rax
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v99; // r9d
  int v100; // ecx
  unsigned __int16 v101; // r8
  __int64 v102; // rcx
  __int64 v103; // rdx
  char v104; // di
  __int64 v105; // rcx
  __int64 v106; // rax
  int v107; // r13d
  __int64 v108; // rdx
  __int64 v109; // rdx
  __int64 v110; // rcx
  SIZE_T v111; // rcx
  volatile void *v112; // r12
  __int64 v113; // rax
  __int64 v114; // rdx
  _QWORD *v115; // r8
  __int128 *v116; // rcx
  int v117; // ebx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int16 v138; // bx
  ULONG_PTR v139; // rbx
  __int64 v140; // rdx
  int v141; // eax
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rcx
  char v145; // cl
  char v146; // di
  int v147; // edx
  int v148; // r9d
  int v149; // r10d
  __int64 v150; // rdx
  int v151; // eax
  int v152; // ecx
  __int64 v153; // rcx
  struct tagMONITOR *v154; // rax
  int v155; // edx
  __int16 v156; // ax
  int v157; // eax
  __m128i *MonitorRect; // rax
  __int64 v159; // rax
  int v160; // edx
  int v161; // ecx
  __int64 v162; // rcx
  int v163; // eax
  __int64 v164; // rcx
  void *v165; // rdi
  struct tagWND *v166; // rcx
  char v167; // al
  __int64 v168; // rcx
  __int64 UMenu; // rbx
  __int64 Menu; // rax
  __int64 v171; // rcx
  __int64 v172; // rcx
  __int64 v173; // rcx
  char v174; // bl
  int v175; // eax
  __int64 v176; // rcx
  const struct tagWND *NonChildAncestor; // rdi
  __int64 v178; // rdx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // rax
  __int64 v183; // rdi
  __int64 v184; // rax
  struct tagTHREADINFO *v185; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v187; // rdx
  int v188; // ecx
  bool v189; // zf
  __int64 v190; // rcx
  unsigned int v191; // eax
  __int64 KernelEvent; // rax
  int v193; // eax
  int v194; // edx
  __int64 v195; // rbx
  unsigned int v196; // eax
  NTSTATUS v197; // eax
  ULONG v198; // eax
  __int64 v199; // rdx
  __int64 v200; // rcx
  struct tagWND *v201; // rax
  __int64 v202; // rax
  struct tagWND *v203; // r9
  __int64 v204; // rcx
  int v205; // eax
  int v206; // eax
  __int64 v207; // rax
  struct tagMONITOR *v208; // rbx
  __int64 v209; // rdx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rax
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 StyleWindow; // rbx
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // rax
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // rax
  __int64 v224; // rax
  int v225; // ebx
  struct tagWND *v226; // rcx
  struct tagTHREADINFO *v227; // rdx
  __int64 v228; // rdx
  __int64 v229; // rdx
  __int64 v230; // rcx
  __int64 SystemMenu; // rax
  __int64 v232; // rdx
  struct tagWND **v233; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v235; // rdx
  ULONG_PTR v236; // rbx
  int v237; // ecx
  __int64 v238; // rdx
  __int64 v239; // rdx
  __int64 v240; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v242; // rax
  __int64 v243; // rdx
  int v244; // ebx
  __int64 v245; // rcx
  bool v246; // al
  int v247; // eax
  const struct tagWND *v248; // rax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v250; // r9
  int v251; // edx
  int v252; // r8d
  __int64 v253; // rdx
  __int64 v254; // rcx
  int v255; // ebx
  __int64 v256; // rdi
  void *v257; // rax
  __int64 v258; // rdx
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 *v261; // rdi
  __int64 v262; // rdi
  __int64 v263; // rbx
  void *v264; // rax
  __int64 v265; // rdx
  __int64 v266; // rcx
  int v267; // ebx
  char v268; // cl
  unsigned int v269; // edx
  __int64 v270; // rcx
  ULONG_PTR v271; // rbx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rcx
  __int64 v275; // rax
  __int64 v276; // rdx
  __int64 v277; // rcx
  __int64 v278; // rdx
  __int64 v279; // rax
  __int64 v280; // rdx
  __int64 v281; // rbx
  __int64 v282; // rdx
  __int64 v283; // rdx
  int v284; // [rsp+50h] [rbp-408h]
  int v285; // [rsp+54h] [rbp-404h]
  int v286; // [rsp+58h] [rbp-400h]
  int v287; // [rsp+58h] [rbp-400h]
  char v288; // [rsp+5Ch] [rbp-3FCh]
  __int16 Atom; // [rsp+60h] [rbp-3F8h]
  int v290; // [rsp+64h] [rbp-3F4h]
  __int64 v291[2]; // [rsp+70h] [rbp-3E8h] BYREF
  int v292; // [rsp+80h] [rbp-3D8h]
  int v293; // [rsp+84h] [rbp-3D4h]
  int v294; // [rsp+88h] [rbp-3D0h]
  int v295; // [rsp+90h] [rbp-3C8h]
  int v296; // [rsp+98h] [rbp-3C0h]
  ULONG_PTR v297[2]; // [rsp+A0h] [rbp-3B8h] BYREF
  int WindowCloakStateComponentUIAware; // [rsp+B0h] [rbp-3A8h]
  int v299; // [rsp+B4h] [rbp-3A4h]
  int v300; // [rsp+B8h] [rbp-3A0h]
  int v301; // [rsp+BCh] [rbp-39Ch]
  __int64 *v302[2]; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v303; // [rsp+D0h] [rbp-388h]
  int v304; // [rsp+D8h] [rbp-380h]
  int v305; // [rsp+DCh] [rbp-37Ch]
  int v306; // [rsp+E0h] [rbp-378h]
  int v307; // [rsp+E4h] [rbp-374h]
  void *v308; // [rsp+E8h] [rbp-370h]
  __int64 v309; // [rsp+F0h] [rbp-368h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-360h] BYREF
  int v311; // [rsp+108h] [rbp-350h]
  int v312; // [rsp+110h] [rbp-348h]
  __int128 *v313; // [rsp+118h] [rbp-340h]
  void *v314[2]; // [rsp+120h] [rbp-338h] BYREF
  __int64 *v315; // [rsp+130h] [rbp-328h]
  struct tagWND *v316; // [rsp+138h] [rbp-320h]
  __int64 InheritedMonitor; // [rsp+140h] [rbp-318h]
  __int128 *v318; // [rsp+148h] [rbp-310h]
  __int128 v319; // [rsp+150h] [rbp-308h] BYREF
  BOOL v320; // [rsp+160h] [rbp-2F8h]
  int v321; // [rsp+180h] [rbp-2D8h]
  UNICODE_STRING v322; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v323; // [rsp+1A0h] [rbp-2B8h] BYREF
  _BYTE v324[16]; // [rsp+1B0h] [rbp-2A8h] BYREF
  __int64 v325; // [rsp+1C0h] [rbp-298h] BYREF
  __int64 v326; // [rsp+1C8h] [rbp-290h]
  __m128i v327; // [rsp+1D0h] [rbp-288h]
  _QWORD v328[2]; // [rsp+1E0h] [rbp-278h] BYREF
  void *v329; // [rsp+1F0h] [rbp-268h]
  __int64 v330; // [rsp+1F8h] [rbp-260h]
  int v331; // [rsp+200h] [rbp-258h]
  int v332; // [rsp+204h] [rbp-254h]
  int v333; // [rsp+208h] [rbp-250h]
  LONG v334; // [rsp+20Ch] [rbp-24Ch]
  int v335; // [rsp+210h] [rbp-248h]
  __int64 v336; // [rsp+218h] [rbp-240h]
  __int64 v337; // [rsp+220h] [rbp-238h]
  int v338; // [rsp+228h] [rbp-230h]
  __int128 v339; // [rsp+230h] [rbp-228h]
  __int128 v340; // [rsp+240h] [rbp-218h] BYREF
  ULONG_PTR v341[2]; // [rsp+250h] [rbp-208h] BYREF
  __int128 *v342; // [rsp+260h] [rbp-1F8h]
  int v343; // [rsp+268h] [rbp-1F0h]
  __int128 v344; // [rsp+280h] [rbp-1D8h] BYREF
  __int64 v345; // [rsp+290h] [rbp-1C8h]
  _QWORD v346[2]; // [rsp+2A0h] [rbp-1B8h] BYREF
  ULONG_PTR v347[2]; // [rsp+2B0h] [rbp-1A8h] BYREF
  _QWORD v348[6]; // [rsp+2C0h] [rbp-198h] BYREF
  _BYTE v349[16]; // [rsp+2F0h] [rbp-168h] BYREF
  __int128 v350; // [rsp+300h] [rbp-158h] BYREF
  __int128 v351; // [rsp+310h] [rbp-148h] BYREF
  __int128 v352; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v353[16]; // [rsp+330h] [rbp-128h] BYREF
  ULONG_PTR v354[2]; // [rsp+340h] [rbp-118h] BYREF
  __int128 v355; // [rsp+350h] [rbp-108h] BYREF
  ULONG_PTR v356[2]; // [rsp+360h] [rbp-F8h] BYREF
  __int64 v357; // [rsp+370h] [rbp-E8h] BYREF
  __m128i v358; // [rsp+380h] [rbp-D8h] BYREF
  __int64 v359; // [rsp+390h] [rbp-C8h] BYREF
  __int64 v360; // [rsp+3A0h] [rbp-B8h] BYREF
  __int64 v361; // [rsp+3B0h] [rbp-A8h] BYREF
  _BYTE v362[40]; // [rsp+3C0h] [rbp-98h] BYREF
  __int128 v363; // [rsp+3E8h] [rbp-70h] BYREF
  struct tagRECT v364; // [rsp+3F8h] [rbp-60h] BYREF
  __int128 v365; // [rsp+408h] [rbp-50h] BYREF

  v313 = a4;
  v342 = (__int128 *)a2;
  v296 = a1;
  v19 = a15;
  v321 = a1;
  v285 = a1;
  v295 = a1;
  *(_QWORD *)&v364.left = a2;
  v318 = a4;
  v20 = a10;
  v309 = (__int64)a10;
  v314[0] = a13;
  *(_QWORD *)&v323 = a14;
  v305 = 0;
  v311 = 0;
  v304 = 0;
  v300 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v291, a2);
  v365 = 0LL;
  v363 = 0LL;
  v301 = 5;
  v312 = 5;
  v315 = 0LL;
  memset_0(v328, 0, 0x70uLL);
  v297[0] = (ULONG_PTR)PtiCurrent();
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v344 = 0LL;
  v345 = 0LL;
  v306 = 0;
  v308 = 0LL;
  *(_QWORD *)&v322.Length = 0LL;
  v307 = *(_DWORD *)(*(_QWORD *)(v21 + 464) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v22 = 0;
  v286 = 0;
  v319 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v302, a11);
  if ( AreUserModeMenusEnabled() && a12 )
  {
    IsValidHandle = Menus::IsValidHandle((__int64)a12);
    v24 = 0LL;
    if ( IsValidHandle )
    {
      v24 = a12;
    }
    v308 = v24;
    *(_QWORD *)&v322.Length = v24;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v324);
  v25 = v297[0];
  if ( (*(_DWORD *)(*(_QWORD *)(v297[0] + 464) + 12LL) & 0x10000000) == 0 && !(unsigned int)RegisterIconTitleClass() )
  {
    goto LABEL_35;
  }
  if ( a1 < 0 )
  {
    v285 = a1 & 0x7FFFFFFF;
    v295 = a1 & 0x7FFFFFFF;
  }
  v26 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v26) = 0;
  }
  v299 = v26;
  v27 = *(_QWORD *)(v25 + 496);
  InheritedMonitor = v27;
  v327.m128i_i64[0] = v27;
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
    v286 = 1;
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
  v293 = v30;
  v320 = (_WORD)v30 == 0x4000;
  if ( (_WORD)v30 != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*(_QWORD *)(v25 + 464), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v309 = (__int64)v20;
  }
  if ( v20 )
  {
    LOBYTE(v31) = IsDesktopWindow((__int64)v20);
    if ( !v31 )
    {
      v32 = *((_QWORD *)v20 + 5);
      v286 = *(_BYTE *)(v32 + 232) & 0x40;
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
      if ( (v39 & 2) == 0 || (v285 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_46;
      }
      goto LABEL_44;
    }
    v286 = 1;
    v19 = 15;
  }
LABEL_46:
  if ( !IsValidBandForProcess(*(_QWORD *)(v25 + 464), v19, (__int64)v20) )
  {
    goto LABEL_47;
  }
  v41 = 0x400000LL;
  v42 = v285;
  if ( (v285 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (_WORD)v30 == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v42 = v285 | 0x400000;
        v285 = v42;
        v295 = v42;
      }
    }
    else if ( (*(_QWORD *)&v364.left & 0xFFFFFFFFFFFF0000uLL) != 0 || (v40 = 32770LL, LOWORD(v364.left) != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
      v44 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v44 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v45 = *(_DWORD *)(v44 + 816);
      v42 = v285;
      if ( (v45 & 1) != 0 )
      {
        v42 = v285 | 0x400000;
        v285 = v42;
        v295 = v42;
      }
    }
  }
  if ( (v42 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_35;
  }
  if ( *(_QWORD *)(v25 + 640) && !(unsigned int)CheckGrantedAccess(*(_DWORD *)(v25 + 944), 2u) )
  {
    goto LABEL_37;
  }
  if ( (_WORD)v293 != 0x4000 )
  {
    goto LABEL_66;
  }
  if ( !v20 )
  {
    v34 = 1406;
LABEL_36:
    UserSetLastError(v34);
LABEL_37:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v324);
LABEL_38:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v302, v35);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v291, v36);
    return 0LL;
  }
  if ( !(unsigned int)ValidateParentDepth(0LL, (__int64)v20, v41) )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
LABEL_66:
    if ( (a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v349);
      UserSessionState = W32GetUserSessionState(v47, v46);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v307 = 1;
      }
      else
      {
        Atom = UserFindAtom(v49);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v349);
    }
    else
    {
      v50 = a3;
      Atom = a3;
    }
    if ( v50 )
    {
      ClassPtr = GetClassPtr((_QWORD *)v50, *(_QWORD **)(v25 + 464), (__int64)v314[0]);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_111:
    if ( v307
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent() + 58) + 12LL) & 0x2000) != 0
      || ((*(_QWORD *)&v364.left & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v73 = *(const WCHAR **)&v364.left)
        : (v73 = *(const WCHAR **)(*(_QWORD *)&v364.left + 8LL)),
          !(unsigned int)RegisterDefaultClass(v73)) )
    {
      v34 = 1407;
      goto LABEL_36;
    }
    v307 = 1;
    v27 = InheritedMonitor;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v291, *ClassPtr);
  v53 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 6LL);
  if ( (v53 & 1) != 0 && (unsigned int)PsGetWin32KFilterSet(v53, v52) == 5 )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v285, a16 >= 0x400u) )
  {
    v56 = v55 | 0x100;
  }
  else
  {
    v56 = v55 & 0xFFFFFEFF;
  }
  v295 = v56;
  v285 = v56;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v25 + 536), 0, 0) & 1) != 0 )
  {
    v292 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 867);
  }
  LOBYTE(v54) = 1;
  v57 = (struct tagWND *)HMAllocObject(v25, v27, v54, 424LL);
  v58 = (__int64)v57;
  v316 = v57;
  if ( !v57 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_37;
  }
  tagObjLock::LockInitialize((__int64)v57 + 56);
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v297[0]);
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 332LL) = *(_DWORD *)(*(_QWORD *)(v297[0] + 464) + 56LL);
  *(_QWORD *)(v58 + 328) = v58 + 320;
  *(_QWORD *)(v58 + 320) = v58 + 320;
  *(_QWORD *)(v58 + 344) = v58 + 336;
  *(_QWORD *)(v58 + 336) = v58 + 336;
  *(_QWORD *)(v58 + 360) = v58 + 352;
  *(_QWORD *)(v58 + 352) = v58 + 352;
  *(_QWORD *)(v58 + 408) = v58 + 400;
  *(_QWORD *)(v58 + 400) = v58 + 400;
  *(_DWORD *)(v58 + 396) = 5;
  *(_DWORD *)(v58 + 392) = 1;
  v59 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v58 + 144) = v59;
  if ( !v59 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v58 + 56);
    HMFreeObject(v58);
    goto LABEL_37;
  }
  tagObjLock::LockInitialize(v59);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 16) + 464LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v58 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v58 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v58 + 280) = 0LL;
  *(_DWORD *)(v58 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v58 + 40) + 168LL) = 0LL;
  CurrentThreadDpiHostingBehavior = W32GetCurrentThreadDpiHostingBehavior();
  v62 = CurrentThreadDpiHostingBehavior;
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 292LL) = CurrentThreadDpiHostingBehavior;
  if ( (_WORD)v293 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v61) )
  {
    goto LABEL_99;
  }
  v63 = 0LL;
  v64 = PtiCurrent();
  if ( v64 )
  {
    v65 = *((_QWORD *)v64 + 62);
    if ( v65 )
    {
      v63 = *(struct tagWND **)(v65 + 112);
    }
  }
  if ( v20 == v63
    || (v62 = *(_QWORD *)(*((_QWORD *)v20 + 2) + 464LL), *(_QWORD *)(v297[0] + 464) != v62)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_99:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v62, v61);
    *(_DWORD *)(*(_QWORD *)(v58 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v58 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v69 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v70 = v69;
      if ( v69 )
      {
        v70 = -(__int64)(*(_QWORD *)v69 != 0LL) & v69;
      }
      if ( (*(_DWORD *)(v70 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v58 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    v66 = *(unsigned int *)(*((_QWORD *)v20 + 5) + 288LL);
    *(_DWORD *)(*(_QWORD *)(v58 + 40) + 288LL) = v66;
    v67 = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    if ( (((unsigned __int8)v67 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext(v66, v61)) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v58, (__int64)v20, 0);
    }
  }
  v71 = *(_QWORD *)(v58 + 40);
  v72 = *(_DWORD *)(v71 + 288);
  if ( (v72 & 0xF) == 2 && (v72 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v58 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v71 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v58 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v58 + 136), *(_QWORD *)v291[0]);
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 24LL) = v285 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v291[0], v58) )
  {
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v58 + 144));
    Win32FreePool(*(void **)(v58 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v58 + 56);
    HMFreeObject(v58);
    v25 = v297[0];
    goto LABEL_111;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v291, *(_QWORD *)(v58 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v291[0], &v344) )
  {
    v25 = v297[0];
    DereferenceClass(*(struct tagPROCESSINFO **)(v297[0] + 464), v58);
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v58 + 144));
    Win32FreePool(*(void **)(v58 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v58 + 56);
    HMFreeObject(v58);
    goto LABEL_111;
  }
  *(_QWORD *)(*(_QWORD *)(v58 + 40) + 224LL) = a18;
  v75 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 2LL);
  v189 = v75 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v291[0], v74) + 21056) + 868LL);
  v76 = v297[0];
  if ( v189 )
  {
    *(_QWORD *)(*(_QWORD *)(v58 + 40) + 208LL) = 0LL;
  }
  else
  {
    v77 = *(__int64 **)(v297[0] + 840);
    v78 = 0LL;
    if ( v77 )
    {
      v78 = *v77;
    }
    *(_QWORD *)(*(_QWORD *)(v58 + 40) + 208LL) = v78;
  }
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 236LL) = v19;
  v79 = *(_QWORD *)(v58 + 40);
  if ( *(_DWORD *)(v79 + 236) == 1 )
  {
    v80 = 0;
  }
  else
  {
    LOBYTE(v80) = IsTopLevelParent((__int64)v20);
  }
  if ( v80 )
  {
    *(_DWORD *)(v79 + 24) |= 8u;
  }
  if ( v286 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0xD840u, 0);
  }
  ++*(_DWORD *)(v76 + 952);
  memset_0(v328, 0, 0x70uLL);
  v338 = v285;
  v328[1] = v314[0];
  if ( (*(_QWORD *)&v364.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v296 >= 0 )
    {
      v337 = *(_QWORD *)(*(_QWORD *)&v364.left + 8LL);
      v340 = *v342;
    }
    else
    {
      v81 = *(_QWORD *)(*(_QWORD *)v291[0] + 104LL);
      v337 = v81;
      if ( (v81 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v340, v81);
      }
    }
  }
  else
  {
    v337 = *(_QWORD *)&v364.left;
  }
  if ( AreUserModeMenusEnabled() )
  {
    if ( (*(_QWORD *)&v364.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      left = 0;
    }
    else
    {
      left = v364.left;
    }
    if ( left == -32765
      || *(_WORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 2LL) == 0x8003
      || (v83 = 0, **(_WORD **)(*(_QWORD *)v291[0] + 8LL) == 0x8003) )
    {
      v83 = 1;
    }
    if ( v83 )
    {
      v337 = 0x8000LL;
      v340 = 0LL;
    }
  }
  if ( v318 )
  {
    v336 = *((_QWORD *)v318 + 1);
    v339 = *v313;
  }
  v335 = a5;
  v284 = a6;
  v334 = a6;
  v84 = a7;
  v290 = a7;
  v333 = a7;
  v85 = a8;
  v287 = a8;
  v332 = a8;
  v86 = a9;
  v292 = a9;
  v331 = a9;
  if ( v20 )
  {
    v330 = *(_QWORD *)v20;
  }
  else
  {
    v330 = 0LL;
  }
  v87 = v293;
  if ( (_WORD)v293 != 0x4000 )
  {
    if ( AreUserModeMenusEnabled() )
    {
      v89 = v308;
    }
    else
    {
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v302) )
      {
        v329 = 0LL;
LABEL_160:
        v84 = a7;
        v85 = a8;
        v86 = a9;
        goto LABEL_161;
      }
      v89 = **(void ***)v302[0];
    }
    v329 = v89;
    goto LABEL_160;
  }
  v88 = (void *)v303;
  if ( !v303 )
  {
    v88 = (void *)*v302[0];
  }
  v329 = v88;
  *(_DWORD *)(*(_QWORD *)(v58 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v20 + 5) + 24LL) & 0xC4000000;
LABEL_161:
  v328[0] = v323;
  *(_QWORD *)&v364.left = 0LL;
  if ( a6 == 0x80000000 || a6 == 0x8000 )
  {
    v90 = 0;
    v364.left = 0;
  }
  else
  {
    v90 = a6;
    v364.left = a6;
  }
  if ( v84 == 0x80000000 || v84 == 0x8000 )
  {
    v91 = 0;
    v364.top = 0;
  }
  else
  {
    v91 = v84;
    v364.top = v84;
  }
  if ( v85 == 0x80000000 || (v92 = v85, v85 == 0x8000) )
  {
    v92 = 0;
  }
  v364.right = v92 + v90;
  if ( v86 == 0x80000000 || (v93 = v86, v86 == 0x8000) )
  {
    v93 = 0;
  }
  v364.bottom = v91 + v93;
  InheritedMonitor = GetInheritedMonitor((struct tagWND *)v58);
  v313 = (__int128 *)InheritedMonitor;
  v94 = (struct tagMONITOR *)InheritedMonitor;
  if ( !InheritedMonitor && v20 )
  {
    v94 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
  }
  if ( !v94 )
  {
    v94 = (struct tagMONITOR *)MonitorFromRect((__int64)&v364, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v58, v94);
  *(_WORD *)(*(_QWORD *)(v58 + 40) + 286LL) = 0;
  *(_QWORD *)(v58 + 296) = 0LL;
  if ( v87 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v58, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v58, (__int64)v94);
  }
  v95 = 0LL;
  v327.m128i_i64[0] = 0LL;
  if ( v87 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v58 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v20 + 5) + 286LL);
      v96 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v96 )
      {
        *(_QWORD *)(v58 + 296) = v96;
        ++*v96;
      }
    }
  }
  if ( *(_QWORD *)(v58 + 24) )
  {
    MessageWindow = GetMessageWindow(v58);
    v350 = *(_OWORD *)LockPointer(&v357, v58 + 104, MessageWindow);
    HMAssignmentLock((__int64)&v350, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v58) )
  {
    ThreadDesktopWindow = v20;
    if ( v87 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v58, ThreadDesktopWindow, &v364);
  }
  *(void **)(*(_QWORD *)(v58 + 40) + 32LL) = v314[0];
  *(_QWORD *)(*(_QWORD *)(v58 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v291[0],
                                                 0LL,
                                                 (unsigned __int16)v299);
  v99 = 1;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0x204u, 1);
    v100 = 1;
    v101 = -9724;
    v99 = 0;
  }
  else
  {
    v100 = 0;
    v101 = 516;
  }
  SetOrClrWF(v100, (struct tagWND *)v58, v101, v99);
  v102 = *(_QWORD *)(v58 + 40);
  if ( (*(_BYTE *)(v102 + 30) & 0x30) != 0 && (*(_BYTE *)(v102 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1249);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v324);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v341, v297[0], v58);
  v104 = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 18LL) & 4;
  v105 = *(_QWORD *)v291[0];
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 84LL) )
  {
    v106 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v58 + 280) = v106;
    if ( !v106 )
    {
      v107 = 5;
      goto LABEL_204;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet(v105, v103) == 5 )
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
    if ( !v104 && (unsigned int)PsGetWin32KFilterSet(v110, v109) == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v58 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v58 + 40) + 200LL) + 7) & 0xFFFFFFF8;
      *(_DWORD *)(*(_QWORD *)(v58 + 40) + 200LL) += 48;
    }
  }
  v111 = *(unsigned int *)(*(_QWORD *)(v58 + 40) + 200LL);
  if ( (_DWORD)v111 )
  {
    v112 = xxxClientAllocWindowClassExtraBytes(v111, v109);
    if ( !v112 )
    {
      v107 = 2;
LABEL_204:
      *(_QWORD *)(*(_QWORD *)(v58 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v58, 0x204u, 1);
LABEL_490:
      v225 = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0x10;
      if ( v306 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v108);
      }
      SetOrClrWF(1, (struct tagWND *)v58, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v58, 0x380u, 1);
      if ( v225 )
      {
        SetVisible(v58, 0);
      }
      v226 = *(struct tagWND **)(v58 + 104);
      if ( v226 )
      {
        if ( v225 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v226, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v58) )
        {
          v227 = *(struct tagTHREADINFO **)(*(_QWORD *)(v58 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v297[0] != v227 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v58 + 16), v227, 0);
          }
        }
        UnlinkWindow(v58, *(__int64 **)(v58 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v291[0], &v344);
      xxxFreeWindow((struct tagTHREADINFO *)v297[0], (struct tagWND *)v58, v341);
      if ( v107 )
      {
LABEL_562:
        TraceLoggingCreateWindowFailed();
      }
LABEL_563:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v341, v228);
      goto LABEL_38;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v58) && (*(_BYTE *)(_HMPheFromObject(v58) + 25) & 1) == 0 )
    {
      v113 = *(_QWORD *)(v58 + 40);
      if ( !*(_QWORD *)(v113 + 296) )
      {
        *(_QWORD *)(v113 + 296) = v112;
        v95 = 0LL;
        goto LABEL_218;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v58 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v58, 0x204u, 1);
LABEL_489:
    v107 = 0;
    goto LABEL_490;
  }
LABEL_218:
  if ( (unsigned int)PsGetWin32KFilterSet(v111, v109) != 5 || v104 )
  {
    v117 = v296;
  }
  else
  {
    v115 = (_QWORD *)GETCLIENTWNDINFO(v58);
    v116 = *(__int128 **)(*(_QWORD *)(v58 + 40) + 120LL);
    v318 = v116;
    *v115 = v116;
    v117 = v296;
    v119 = *(_QWORD *)(W32GetUserSessionState(v116, v118) + 21056);
    if ( v117 >= 0 )
    {
      v114 = *(_QWORD *)(v119 + 768);
    }
    else
    {
      v114 = *(_QWORD *)(v119 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v58 + 40) + 120LL) = v114;
  }
  if ( *(_QWORD *)(*(_QWORD *)v291[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v291[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet(*(_QWORD *)v291[0], v114) != 5 )
  {
    xxxCreateClassSmIcon(v291);
  }
  SetOrClrWF(1, (struct tagWND *)v58, v299, 1);
  v121 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 6LL);
  if ( (v121 & 2) != 0 )
  {
LABEL_242:
    SetOrClrWF(1, (struct tagWND *)v58, 0x208u, 1);
    goto LABEL_243;
  }
  if ( v117 < 0 )
  {
    v123 = *(_QWORD *)(W32GetUserSessionState(v121, v120) + 21056);
    if ( Atom == *(_WORD *)(v123 + 868) )
    {
      goto LABEL_242;
    }
    v125 = *(_QWORD *)(W32GetUserSessionState(v123, v122) + 21056);
    if ( Atom == *(_WORD *)(v125 + 878) )
    {
      goto LABEL_242;
    }
    v127 = *(_QWORD *)(W32GetUserSessionState(v125, v124) + 21056);
    if ( Atom == *(_WORD *)(v127 + 882) )
    {
      goto LABEL_242;
    }
    v129 = *(_QWORD *)(W32GetUserSessionState(v127, v126) + 21056);
    if ( Atom == *(_WORD *)(v129 + 904) )
    {
      goto LABEL_242;
    }
    v131 = *(_QWORD *)(W32GetUserSessionState(v129, v128) + 21056);
    if ( Atom == *(_WORD *)(v131 + 870) )
    {
      goto LABEL_242;
    }
    v133 = *(_QWORD *)(W32GetUserSessionState(v131, v130) + 21056);
    if ( Atom == *(_WORD *)(v133 + 874) )
    {
      goto LABEL_242;
    }
    v135 = *(_QWORD *)(W32GetUserSessionState(v133, v132) + 21056);
    if ( Atom == *(_WORD *)(v135 + 880) )
    {
      goto LABEL_242;
    }
    v137 = *(_QWORD *)(W32GetUserSessionState(v135, v134) + 21056);
    if ( Atom == *(_WORD *)(v137 + 898)
      || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v137, v136) + 21056) + 872LL) )
    {
      goto LABEL_242;
    }
LABEL_243:
    v117 = v296;
  }
  if ( ((*(_WORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 6LL) & 2) != 0 || v117 < 0) && (_WORD)v293 != 0x4000 )
  {
    *(_QWORD *)&v323 = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v58 + 16) + 464LL));
    if ( (_QWORD)v323 )
    {
      v138 = *(_WORD *)(v323 + 844);
      if ( v138 == -535 )
      {
        v299 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1447);
      }
      if ( v138 == -10600 )
      {
        v293 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1448);
      }
    }
  }
  v139 = v297[0];
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v297[0]) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0x408u, 1);
    v285 &= 0x3Fu;
    v338 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v58, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v58, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v58, 0x504u, 1);
  v141 = a16;
  if ( a16 <= *(_WORD *)(v139 + 684) )
  {
    v141 = *(_DWORD *)(v139 + 684);
  }
  *(_DWORD *)(v58 + 256) = v141;
  if ( (GetAppCompatFlags2(39168LL, v140) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v143, v142) )
  {
    xxxLoadUserApiHook();
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v58) )
  {
    v144 = *(_QWORD *)(v139 + 832);
    if ( v144
      && ((*(_BYTE *)(_HMPheFromObject(v144) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v139 + 832))) )
    {
      v294 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1532);
    }
    *(_DWORD *)(v58 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v139 + 960);
  }
  if ( ((*(_BYTE *)(v139 + 728) | *(_BYTE *)(**(_QWORD **)(v139 + 512) + 16LL)) & 0x40) != 0 )
  {
    v325 = (__int64)v328;
    v326 = 0LL;
    if ( (unsigned int)xxxCallHook(3LL, *(_QWORD *)v58, (__int64)&v325, 5) )
    {
      v107 = 6;
      goto LABEL_490;
    }
    v284 = v334;
    v290 = v333;
    v287 = v332;
    v292 = v331;
    v108 = v326;
    v309 = v326;
  }
  else
  {
    v309 = 0LL;
  }
  v145 = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0;
  v288 = v145;
  if ( v145 == 64 && !v20 )
  {
    goto LABEL_489;
  }
  if ( (v145 == 64) != v320 )
  {
    v303 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v302, 0LL);
    v145 = v288;
  }
  v146 = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0;
  if ( v146 )
  {
    if ( v284 == 0x80000000 || v284 == 0x8000 )
    {
      v284 = 0;
      v290 = 0;
    }
    v147 = v287;
    if ( v287 == 0x80000000 || v287 == 0x8000 )
    {
      v147 = 0;
      v287 = 0;
      v292 = 0;
    }
  }
  else
  {
    v147 = v287;
  }
  *(_QWORD *)&v363 = __PAIR64__(v290, v284);
  *((_QWORD *)&v363 + 1) = __PAIR64__(v292, v147);
  if ( v145 == 64 )
  {
    v319 = *(_OWORD *)(*((_QWORD *)v20 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v58, v20) )
    {
      *(_DWORD *)(v58 + 224) = 0;
      *(_DWORD *)(v58 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v319, v58 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v58, (int *)&v319, v58 + 224);
      v139 = v297[0];
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v58) )
    {
      LODWORD(v363) = v319 + v148;
      DWORD1(v363) = DWORD1(v319) + v149;
    }
    v309 = 1LL;
  }
  if ( !v146 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0xF04u, 1);
    v305 = 192;
    SetOrClrWF(1, (struct tagWND *)v58, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v58, 0x10u, 1);
    v151 = v284;
    if ( v284 == 0x80000000 || v284 == 0x8000 )
    {
      if ( DWORD1(v363) != 0x80000000 )
      {
        v152 = v301;
        if ( DWORD1(v363) != 0x8000 )
        {
          v152 = DWORD1(v363);
        }
        v301 = v152;
      }
      v151 = v284;
    }
    if ( !v313 && (v151 == 0x80000000 || v151 == 0x8000 || v287 == 0x80000000 || v287 == 0x8000) )
    {
      v153 = *(_QWORD *)(*(_QWORD *)(v139 + 464) + 696LL);
      if ( v153 )
      {
        v154 = (struct tagMONITOR *)ValidateHmonitor(v153);
        goto LABEL_306;
      }
      if ( v20 )
      {
        v154 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_306:
        v95 = (__int64)v154;
      }
      if ( !v95 )
      {
        v95 = *(_QWORD *)(GetDispInfo(v153, v150) + 104);
        goto LABEL_309;
      }
    }
    else
    {
LABEL_309:
      if ( !v95 )
      {
        v95 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v58 + 40) + 256LL));
        if ( !v95 )
        {
          if ( v313 )
          {
            v95 = GetInheritedMonitor((struct tagWND *)v58);
          }
          else
          {
            v95 = 0LL;
          }
          if ( !v95 )
          {
            v95 = MonitorFromRect(*(_QWORD *)(v58 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v58, (struct tagMONITOR *)v95);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v58, v95);
        }
      }
    }
    SetTiledRect(v58, &v365, v95);
    v155 = v284;
    if ( v284 == 0x80000000 || v284 == 0x8000 )
    {
      v162 = *(_QWORD *)(v139 + 464);
      if ( (*(_DWORD *)(v162 + 796) & 4) != 0 )
      {
        v300 = 1;
        v155 = *(_DWORD *)(v162 + 780);
        LODWORD(v363) = v155;
        v163 = *(_DWORD *)(*(_QWORD *)(v139 + 464) + 784LL);
      }
      else
      {
        v155 = v365;
        LODWORD(v363) = v365;
        v163 = DWORD1(v365);
      }
      DWORD1(v363) = v163;
      v290 = v163;
      v284 = v155;
      v157 = 1;
    }
    else
    {
      v156 = *(_WORD *)(v95 + 74);
      if ( v156 )
      {
        *(_WORD *)(v95 + 74) = v156 - 1;
      }
      v157 = v304;
    }
    if ( DWORD2(v363) == 0x80000000 || DWORD2(v363) == 0x8000 )
    {
      v164 = *(_QWORD *)(v139 + 464);
      if ( (*(_DWORD *)(v164 + 796) & 2) != 0 )
      {
        v300 = 1;
        DWORD2(v363) = *(_DWORD *)(v164 + 788);
        HIDWORD(v363) = *(_DWORD *)(*(_QWORD *)(v139 + 464) + 792LL);
      }
      else
      {
        DWORD2(v363) = DWORD2(v365) - v155;
        HIDWORD(v363) = HIDWORD(v365) - v290;
      }
    }
    else if ( v157 )
    {
      MonitorRect = GetMonitorRect(&v358, v95);
      v327 = *MonitorRect;
      v159 = MonitorRect->m128i_i64[1];
      v160 = v363 + DWORD2(v363) - v159;
      v161 = DWORD1(v363) + HIDWORD(v363) - HIDWORD(v159);
      if ( v160 > 0 )
      {
        v284 -= v160;
        LODWORD(v363) = v284;
        if ( v284 < v327.m128i_i32[0] )
        {
          v284 = v327.m128i_i32[0];
          LODWORD(v363) = v327.m128i_i32[0];
        }
      }
      if ( v161 > 0 )
      {
        v290 -= v161;
        DWORD1(v363) = v290;
        if ( v290 < v327.m128i_i32[1] )
        {
          v290 = v327.m128i_i32[1];
          DWORD1(v363) = v327.m128i_i32[1];
        }
      }
    }
  }
  if ( v300 )
  {
    *(_DWORD *)(*(_QWORD *)(v139 + 464) + 796LL) &= 0xFFFFFFF9;
  }
  if ( (((*(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v58 + 40) + 30LL) |= v305;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v302) )
  {
    v165 = v308;
    if ( !v308 && v288 != 64 && *(_QWORD *)(*(_QWORD *)v291[0] + 96LL) )
    {
      v322 = 0LL;
      v166 = (struct tagWND *)v58;
      if ( *(_QWORD *)(v58 + 104) )
      {
        v166 = *(struct tagWND **)(v58 + 104);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(v166, (unsigned int)((_DWORD)v308 + 16), 0LL);
      RtlInitUnicodeStringOrId(&v322, *(WCHAR **)(*(_QWORD *)v291[0] + 96LL));
      v167 = AreUserModeMenusEnabled();
      v168 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 64LL);
      if ( v167 )
      {
        UMenu = (__int64)xxxClientLoadUMenu(v168, &v322.Length);
        v165 = (void *)(UMenu & -(__int64)Menus::IsValidHandle(UMenu));
        v308 = v165;
      }
      else
      {
        Menu = xxxClientLoadMenu(v168, (char **)&v322);
        v303 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v302, Menu);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v58) )
      {
        if ( AreUserModeMenusEnabled() )
        {
          Menus::DestroyMenu(v165);
        }
        else
        {
          v173 = v303;
          if ( !v303 )
          {
            v173 = *v302[0];
          }
          DestroyMenu(v173);
          v303 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v302, 0LL);
        }
        goto LABEL_489;
      }
      if ( AreUserModeMenusEnabled() )
      {
        v329 = v165;
      }
      else if ( SmartObjStackRef<tagMENU>::operator==((__int64)v302) )
      {
        v329 = 0LL;
      }
      else
      {
        v329 = **(void ***)v302[0];
      }
    }
  }
  v171 = *(_QWORD *)(v58 + 40);
  if ( (*(_BYTE *)(v171 + 31) & 0xC0) == 0x40 )
  {
    v172 = v303;
    if ( !v303 )
    {
      v172 = *v302[0];
    }
    *(_QWORD *)(*(_QWORD *)(v58 + 40) + 320LL) = v172;
    if ( !AreUserModeMenusEnabled() )
    {
      *(_QWORD *)(*(_QWORD *)(v58 + 40) + 152LL) = 0LL;
      *(_QWORD *)(v58 + 168) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(v171 + 320) = 0LL;
    if ( AreUserModeMenusEnabled() )
    {
      if ( !Menus::SetWindowMenu((struct tagWND *)v58, (__int64)v308) )
      {
        v329 = 0LL;
      }
    }
    else
    {
      LockWndMenuWorker(v58, 0, v302);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v174 = a17;
    if ( (a17 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v58, 1, 1u);
    }
    v351 = *(_OWORD *)LockPointer(&v359, v58 + 200, v58);
    HMAssignmentLock((__int64)&v351, 0LL);
    LOBYTE(v175) = IsTopLevelParent((__int64)v20);
    if ( v175 )
    {
      *(_QWORD *)(*(_QWORD *)(v58 + 40) + 64LL) = 0LL;
      v346[0] = v58 + 120;
      v346[1] = 0LL;
      HMAssignmentLock((__int64)v346, 0LL);
      v183 = v297[0];
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v176);
      if ( !(unsigned int)ValidateOwnerDepth(v58, (__int64)NonChildAncestor) )
      {
        goto LABEL_375;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v58 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v58, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor, v178);
      }
      v352 = *(_OWORD *)LockPointer(&v360, v58 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v352, 1LL);
      v181 = *(_QWORD *)(v58 + 120);
      if ( v181
        && ((*(_BYTE *)(*(_QWORD *)(v181 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*(_QWORD *)(v58 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v58, 0x808u, 1);
      }
      v182 = W32GetUserSessionState(v180, v179);
      v183 = v297[0];
      if ( Atom != *(_WORD *)(*(_QWORD *)(v182 + 21056) + 898LL) )
      {
        v184 = *(_QWORD *)(v58 + 120);
        if ( v184 )
        {
          v185 = *(struct tagTHREADINFO **)(v184 + 16);
          if ( v185 != (struct tagTHREADINFO *)v297[0] )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v297[0], v185, 1u);
          }
        }
      }
      v174 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v58 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v58, v187) )
        {
          goto LABEL_404;
        }
        v187 = *(_QWORD *)(v58 + 40);
        v188 = *(_DWORD *)(v187 + 236);
        if ( (unsigned int)(v188 - 8) <= 3 || v188 == 15 )
        {
          goto LABEL_403;
        }
        v189 = (*(_BYTE *)(v187 + 232) & 0x40) == 0;
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v58, v187) )
        {
          goto LABEL_404;
        }
        v190 = *(_QWORD *)(v58 + 40);
        v191 = *(_DWORD *)(v190 + 236);
        if ( v191 <= 0xF )
        {
          v187 = 44800LL;
          if ( _bittest((const int *)&v187, v191) )
          {
            goto LABEL_403;
          }
        }
        v189 = (*(_BYTE *)(v190 + 232) & 0x40) == 0;
      }
      if ( !v189 )
      {
LABEL_403:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_404:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v187);
      Win32HM_LockIntoThread<1>(v183, (__int64)v20, (__int64 *)BugCheckParameter3);
      v306 = 1;
    }
    if ( (v174 & 2) == 0 )
    {
      goto LABEL_413;
    }
    if ( !*(_QWORD *)(v183 + 1680) )
    {
      SetOrClrWF(1, (struct tagWND *)v58, 0xD880u, 1);
      *(_QWORD *)(v183 + 1376) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v183 + 472) + 500LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v183 + 1672) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v183 + 1672) = KernelEvent;
        if ( !KernelEvent )
        {
          v107 = 7;
          goto LABEL_490;
        }
      }
      v348[0] = v183 + 1680;
      v348[1] = v58;
      HMAssignmentLock((__int64)v348, 0LL);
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
  v183 = v297[0];
LABEL_414:
  if ( (*(_DWORD *)(v58 + 380) & 0x1000000) != 0 )
  {
    v315 = *(__int64 **)(v58 + 104);
    UnlinkWindow(v58, v315);
  }
  LOBYTE(v193) = IsTopLevelParent((__int64)v20);
  if ( !v193 )
  {
    *(_DWORD *)(*(_QWORD *)(v58 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v58, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v58, v20, 1LL) )
  {
    v107 = 9;
    goto LABEL_490;
  }
  v323 = *(_OWORD *)LockPointer(&v361, v58 + 104, (__int64)v20);
  HMAssignmentLock((__int64)&v323, 0LL);
  if ( v20 )
  {
    v194 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v194 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v58, v194);
  v195 = *(_QWORD *)(v58 + 40);
  if ( (*(_DWORD *)(v195 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v195 + 232) = *(_DWORD *)(v195 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v58) << 10);
  }
  v196 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v58 + 384) |= 4u;
  }
  if ( v196 )
  {
    v197 = zzzSetWindowCompositionCloak((const struct tagWND *)v58, v196);
    if ( v197 < 0 )
    {
      v198 = RtlNtStatusToDosError(v197);
      UserSetLastError(v198);
      v107 = 8;
      goto LABEL_490;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v353);
  if ( v315 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v315, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v353);
  v200 = *(_QWORD *)(v58 + 40);
  if ( (*(_BYTE *)(v200 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v58) )
  {
    v201 = *(struct tagWND **)(v58 + 104);
    if ( v201 )
    {
      if ( v183 != *((_QWORD *)v201 + 2) )
      {
        if ( v20 != v201 )
        {
          v294 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2281);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v183,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v58 + 104) + 16LL),
          1u);
        v202 = GetMessageWindow(v58);
        if ( v203 != (struct tagWND *)v202 )
        {
          v200 = *(unsigned int *)(*((_QWORD *)v203 + 5) + 288LL);
          if ( (((unsigned __int8)v200 ^ *(_BYTE *)(*(_QWORD *)(v58 + 40) + 288LL)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v58, v203) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v58,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v200, v199) + 42528)
    && a3 != 32769
    && !*(_DWORD *)(v183 + 952) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v297[0] + 488) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v58, (int *)&v363 + 2, (int *)&v363 + 3);
  ConstrainWindowSIZERECT((int *)&v363);
  if ( *(_QWORD *)(v58 + 24) )
  {
    v204 = *(_QWORD *)(v58 + 40);
    if ( (*(_BYTE *)(v204 + 31) & 0x40) == 0 && *(char *)(v204 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v58, (struct tagSIZERECT *)&v363, 0, 1);
    }
  }
  v205 = DWORD2(v363);
  if ( SDWORD2(v363) < 0 )
  {
    v205 = 0;
  }
  DWORD2(v363) = v205;
  v206 = HIDWORD(v363);
  if ( v363 < 0 )
  {
    v206 = 0;
  }
  HIDWORD(v363) = v206;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v58 + 40) + 88LL), &v363);
  if ( v288 == 64 )
  {
    v207 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_462:
    v208 = (struct tagMONITOR *)v207;
  }
  else
  {
    if ( InheritedMonitor )
    {
      v207 = GetInheritedMonitor((struct tagWND *)v58);
      goto LABEL_462;
    }
    v208 = 0LL;
  }
  if ( v208 || (v208 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v58 + 40) + 88LL, 2u, 0), v209 = 0LL, v208) )
  {
    v209 = *(_QWORD *)v208;
  }
  if ( v209 != *(_QWORD *)(*(_QWORD *)(v58 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v58, v208);
    if ( v288 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v58, (__int64)v208);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v58) )
  {
    v212 = W32GetUserSessionState(v211, v210);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v212 + 44480) + 48LL));
    if ( (int)RecreateRedirectionBitmap((struct tagWND *)v58, 0, 0, 0, 0, 0LL) < 0 )
    {
      v215 = W32GetUserSessionState(v214, v213);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v215 + 44480) + 48LL));
      v107 = 3;
      goto LABEL_490;
    }
    v216 = W32GetUserSessionState(v214, v213);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v216 + 44480) + 48LL));
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v291[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v291[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v58, 2848);
    v220 = W32GetUserSessionState(v219, v218);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v220 + 44480) + 48LL));
    if ( !CreateCacheDC(v58, StyleWindow != 0 ? 49152 : 0x8000, 0LL) )
    {
      v223 = W32GetUserSessionState(v222, v221);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v223 + 44480) + 48LL));
      v107 = 10;
      goto LABEL_490;
    }
    v224 = W32GetUserSessionState(v222, v221);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v224 + 44480) + 48LL));
  }
  if ( (v285 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v58, 0, 0LL) < 0 )
  {
    v107 = 11;
    goto LABEL_490;
  }
  if ( (v285 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v58 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v58, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v58, 2) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v58, 0xB02u, 1);
      v107 = 12;
      goto LABEL_490;
    }
  }
  v334 = v284;
  v333 = v290;
  v332 = v287;
  v331 = v292;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v58, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_489;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v230 = *(_QWORD *)(*(_QWORD *)(v58 + 136) + 8LL);
    if ( (*(_BYTE *)(v230 + 9) & 2) != 0 )
    {
      SystemMenu = xxxGetSystemMenu((struct tagWND *)v58, 0LL);
      v303 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v302, SystemMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v302) )
      {
        Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(v354, (__int64)v302);
        xxxRemoveDeleteMenuHelper(v302, 5u, 1024, 1);
        xxxRemoveDeleteMenuHelper(v302, 5u, 1024, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v354, v232);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v339 + 1) || (_DWORD)v339 || *(_QWORD *)(v58 + 184)) )
  {
    v355 = 0LL;
    v336 = *(_QWORD *)(v58 + 184);
    v339 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v58 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v355);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v230, v229) + 21056) & 4) != 0 )
  {
    v233 = (struct tagWND **)(v297[0] + 832);
    if ( !*(_QWORD *)(v297[0] + 832) && (*(_DWORD *)(v58 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v58, Atom, (__int64)v314[0]);
      v314[0] = v233;
      v314[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v314, 0LL);
      if ( *v233 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v356, v297[0], (__int64)*v233);
        xxxSendTransformableMessageTimeout(*v233, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v356, v235);
      }
      v236 = v297[0];
      v237 = (**(_DWORD **)(v297[0] + 528) >> 6) & 1;
      v343 = v237;
      v238 = *(_QWORD *)(v297[0] + 832);
      if ( v238 && v237 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v347, v238);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v236 + 832), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v236 + 528) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v347, v239);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v58 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v58 + 104) == v20) )
  {
    v240 = PWInsertAfter(v309);
    CompositeAppFrameWindowOrSelf = v240;
    if ( (unsigned __int64)(v240 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v240 + 104) != *(_QWORD *)(v58 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v288 == 64;
    }
    v242 = *(_QWORD *)(v58 + 120);
    if ( v242 )
    {
      *(_DWORD *)(*(_QWORD *)(v58 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v242 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v58 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v58,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v58, v20, 1LL) )
    {
      v244 = 9;
      goto LABEL_557;
    }
    UnlinkWindow(v58, *(__int64 **)(v58 + 104));
    if ( (unsigned int)Feature_CreateWindowTopmostOrder__private_IsEnabledDeviceUsageNoInline() )
    {
      v246 = IsTopLevelWindow(v58);
      goto LABEL_536;
    }
    LOBYTE(v245) = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL) & 0xC0;
    if ( (_BYTE)v245 != 64 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      goto LABEL_537;
    }
    v246 = 0;
LABEL_536:
    if ( v246 )
    {
LABEL_537:
      if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 24LL) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v245, v243) + 20256) )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v58, v243);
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
        v247 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v247 = 1;
        }
        if ( !v247 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_544:
          v248 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v58);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v248;
          if ( !*(_QWORD *)(v58 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                v248,
                                                                v243);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v244 = 13;
      goto LABEL_557;
    }
    LinkWindow((struct tagWND *)v58, (struct tagWND **)CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v250 = *(_QWORD *)(v58 + 40);
  if ( (*(_BYTE *)(v250 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v251 = *(_DWORD *)(v250 + 96);
    v252 = *(_DWORD *)(v250 + 88);
    *(_DWORD *)(v250 + 96) = DWORD2(v319) + v319 - v252;
    *(_DWORD *)(*(_QWORD *)(v58 + 40) + 88LL) = v252 + *(_DWORD *)(*(_QWORD *)(v58 + 40) + 96LL) - v251;
  }
  v365 = *(_OWORD *)(*(_QWORD *)(v58 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v58, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v58 + 40) + 104LL) = v365;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v58, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v244 = 0;
LABEL_557:
    if ( v306 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v243);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v341, v243) )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v58);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v291[0], &v344);
    if ( v244 )
    {
      goto LABEL_562;
    }
    goto LABEL_563;
  }
  SetOrClrWF(1, (struct tagWND *)v58, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v58);
  if ( (unsigned int)IsWindowDesktopComposed(v58) )
  {
    v255 = *(_DWORD *)(*(_QWORD *)(v58 + 40) + 28LL);
    v256 = *(_QWORD *)v58;
    v257 = (void *)ReferenceDwmApiPort(v254, v253);
    DwmAsyncChildStyleChange(v257, v256, -16, v255);
    DwmChildRectChange((struct tagWND *)v58);
    DirtyVisRgnTrackers((struct tagWND *)v58, v258);
    v261 = *(__int64 **)(v58 + 120);
    if ( v261 )
    {
      v262 = *v261;
    }
    else
    {
      v262 = 0LL;
    }
    v263 = *(_QWORD *)v58;
    v264 = (void *)ReferenceDwmApiPort(v260, v259);
    DwmAsyncOwnerChange(v264, v263, v262);
  }
  xxxWindowEvent(0x8000u, (struct tagWND *)v58, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v58 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage(v58, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v58) != v20 )
    {
      LODWORD(v365) = v365 - v319;
      DWORD1(v365) -= DWORD1(v319);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v58, 3u, 0, 0, 0LL, 1, 0);
  }
  v267 = *(_DWORD *)(W32GetUserSessionState(v266, v265) + 54352) & 0x10000 | 1;
  v268 = *(_BYTE *)(*(_QWORD *)(v58 + 40) + 31LL);
  if ( (v268 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v58, 0);
    v269 = 7;
    goto LABEL_578;
  }
  if ( (v268 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v58, 0xF01u, 1);
    v267 |= 0x10u;
    v269 = 3;
LABEL_578:
    xxxMinMaximize(v58, v269, v267);
  }
  CalcWindowFullScreen((struct tagWND *)v58);
  v270 = *(_QWORD *)(v58 + 40);
  if ( (*(_BYTE *)(v270 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v270 + 24) & 4) != 0 )
  {
    v271 = v297[0];
  }
  else
  {
    v271 = v297[0];
    if ( *(_QWORD *)(v58 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v297, v297[0], (__int64 *)(v58 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v58 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v297, v272);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v58, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v362, (struct tagWND *)v58);
  if ( (a5 & 0x10000000) != 0 )
  {
    v275 = W32GetUserSessionState(v274, v273);
    xxxShowWindowEx((const struct tagWND *)v58, v301, v301 & 0x10000 | *(_DWORD *)(v275 + 54352) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v362, v273);
  v277 = *(_QWORD *)(v58 + 40);
  if ( ((*(_BYTE *)(v277 + 31) & 0xC0) == 0 || (*(_BYTE *)(v277 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v271 + 464) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v58, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v271 + 464) + 692LL) = 0;
  }
  if ( v306 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v276);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v291[0], &v344);
  v279 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v341, v278);
  v281 = v279;
  if ( !v279 || (*(_BYTE *)(_HMPheFromObject(v279) + 25) & 1) != 0 )
  {
    v281 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v341, v280);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v302, v282);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v291, v283);
  return v281;
}
