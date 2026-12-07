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
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rcx
  __int64 UserSessionState; // rax
  __int64 v55; // r10
  unsigned __int16 v56; // r9
  __int64 *ClassPtr; // rax
  __int64 v58; // r8
  int v59; // r10d
  unsigned int v60; // r10d
  struct tagWND *v61; // rax
  __int64 v62; // r14
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  struct tagWND *v67; // rbx
  struct tagTHREADINFO *v68; // rax
  __int64 v69; // rax
  int v70; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rdx
  int v75; // ecx
  const WCHAR *v76; // rcx
  __int16 v77; // bx
  ULONG_PTR v78; // rbx
  __int64 *v79; // rax
  __int64 v80; // rcx
  __int64 v81; // r8
  int v82; // eax
  __int64 v83; // rdx
  __int16 left; // ax
  char v85; // al
  LONG v86; // edx
  int v87; // r9d
  int v88; // r10d
  __int16 v89; // di
  struct _HEAD *v90; // rax
  struct _HEAD *v91; // rax
  LONG v92; // eax
  LONG v93; // ecx
  int v94; // edx
  int v95; // eax
  struct tagMONITOR *v96; // rbx
  __int64 v97; // r12
  _DWORD *v98; // rax
  __int64 MessageWindow; // rax
  const struct tagWND *ThreadDesktopWindow; // rdx
  int v101; // r9d
  int v102; // ecx
  unsigned __int16 v103; // r8
  __int64 v104; // rcx
  char v105; // di
  __int64 v106; // rax
  int v107; // r13d
  __int64 v108; // rdx
  __int64 v109; // rdx
  SIZE_T v110; // rcx
  volatile void *v111; // r12
  __int64 v112; // rax
  _QWORD *v113; // r8
  __int128 *v114; // rcx
  int v115; // ebx
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int16 v128; // bx
  ULONG_PTR v129; // rbx
  __int64 v130; // rdx
  int v131; // eax
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rcx
  char v136; // cl
  char v137; // di
  int v138; // edx
  int v139; // r9d
  int v140; // r10d
  __int64 v141; // rdx
  int v142; // eax
  int v143; // ecx
  __int64 v144; // rcx
  struct tagMONITOR *v145; // rax
  int v146; // edx
  __int16 v147; // ax
  int v148; // eax
  __m128i *MonitorRect; // rax
  __int64 v150; // rax
  int v151; // edx
  int v152; // ecx
  __int64 v153; // rcx
  int v154; // eax
  __int64 v155; // rcx
  void *v156; // rdi
  struct tagWND *v157; // rcx
  char v158; // al
  __int64 v159; // rcx
  __int64 UMenu; // rbx
  __int64 v161; // rdx
  __int64 Menu; // rax
  __int64 v163; // rcx
  struct _HEAD *v164; // rcx
  struct _HEAD *v165; // rcx
  char v166; // bl
  int v167; // eax
  __int64 v168; // rcx
  const struct tagWND *NonChildAncestor; // rdi
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rax
  __int64 v173; // rdi
  __int64 v174; // rax
  struct tagTHREADINFO *v175; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v177; // rdx
  int v178; // ecx
  bool v179; // zf
  __int64 v180; // rcx
  unsigned int v181; // eax
  __int64 KernelEvent; // rax
  int v183; // eax
  int v184; // edx
  __int64 v185; // rbx
  unsigned int v186; // eax
  NTSTATUS v187; // eax
  ULONG v188; // eax
  __int64 v189; // rcx
  struct tagWND *v190; // rax
  __int64 v191; // rax
  struct tagWND *v192; // r9
  __int64 v193; // rcx
  int v194; // eax
  int v195; // eax
  __int64 v196; // rax
  struct tagMONITOR *v197; // rbx
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // rax
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rax
  __int64 StyleWindow; // rbx
  __int64 v205; // rcx
  __int64 v206; // rax
  __int64 v207; // rcx
  __int64 v208; // rax
  __int64 v209; // rax
  int v210; // ebx
  struct tagWND *v211; // rcx
  struct tagTHREADINFO *v212; // rdx
  __int64 v213; // rdx
  __int64 v214; // rcx
  struct _HEAD *SystemMenu; // rax
  __int64 v216; // rdx
  __int64 v217; // rdx
  struct tagWND **v218; // rbx
  struct tagWND *DefaultImeWindow; // rax
  __int64 v220; // rdx
  ULONG_PTR v221; // rbx
  int v222; // ecx
  __int64 v223; // rdx
  __int64 v224; // rax
  unsigned __int64 CompositeAppFrameWindowOrSelf; // rbx
  __int64 v226; // rax
  __int64 v227; // rdx
  int v228; // ebx
  __int64 v229; // rcx
  int v230; // eax
  const struct tagWND *v231; // rax
  struct tagWND *TopMostInsertAfter; // rax
  __int64 v233; // r9
  int v234; // edx
  int v235; // r8d
  __int64 v236; // rdx
  __int64 v237; // rdx
  __int64 v238; // rcx
  int v239; // ebx
  __int64 v240; // rdi
  void *v241; // rax
  __int64 v242; // rdx
  __int64 v243; // rdx
  __int64 v244; // rcx
  __int64 *v245; // rdi
  __int64 v246; // rdi
  __int64 v247; // rbx
  void *v248; // rax
  __int64 v249; // rcx
  int v250; // ebx
  char v251; // cl
  unsigned int v252; // edx
  __int64 v253; // rcx
  ULONG_PTR v254; // rbx
  __int64 v255; // rdx
  __int64 v256; // rdx
  __int64 v257; // rcx
  __int64 v258; // rax
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // rdx
  __int64 v262; // rax
  __int64 v263; // rdx
  __int64 v264; // rbx
  __int64 v265; // rdx
  __int64 v266; // rdx
  __int64 v267; // rdx
  int v268; // [rsp+50h] [rbp-408h]
  unsigned int v269; // [rsp+54h] [rbp-404h]
  int v270; // [rsp+58h] [rbp-400h]
  int v271; // [rsp+58h] [rbp-400h]
  char v272; // [rsp+5Ch] [rbp-3FCh]
  unsigned __int16 Atom; // [rsp+60h] [rbp-3F8h]
  int v274; // [rsp+64h] [rbp-3F4h]
  __int64 v275[2]; // [rsp+70h] [rbp-3E8h] BYREF
  int v276; // [rsp+80h] [rbp-3D8h]
  int v277; // [rsp+84h] [rbp-3D4h]
  int v278; // [rsp+88h] [rbp-3D0h]
  int v279; // [rsp+90h] [rbp-3C8h]
  int v280; // [rsp+98h] [rbp-3C0h]
  ULONG_PTR v281[2]; // [rsp+A0h] [rbp-3B8h] BYREF
  int WindowCloakStateComponentUIAware; // [rsp+B0h] [rbp-3A8h]
  int v283; // [rsp+B4h] [rbp-3A4h]
  int v284; // [rsp+B8h] [rbp-3A0h]
  int v285; // [rsp+BCh] [rbp-39Ch]
  __int64 *v286[2]; // [rsp+C0h] [rbp-398h] BYREF
  struct _HEAD *v287; // [rsp+D0h] [rbp-388h]
  int v288; // [rsp+D8h] [rbp-380h]
  int v289; // [rsp+DCh] [rbp-37Ch]
  int v290; // [rsp+E0h] [rbp-378h]
  int v291; // [rsp+E4h] [rbp-374h]
  void *v292; // [rsp+E8h] [rbp-370h]
  __int64 v293; // [rsp+F0h] [rbp-368h]
  ULONG_PTR v294[2]; // [rsp+F8h] [rbp-360h] BYREF
  int v295; // [rsp+108h] [rbp-350h]
  int v296; // [rsp+110h] [rbp-348h]
  __int128 *v297; // [rsp+118h] [rbp-340h]
  void *v298[2]; // [rsp+120h] [rbp-338h] BYREF
  __int64 *v299; // [rsp+130h] [rbp-328h]
  struct tagWND *v300; // [rsp+138h] [rbp-320h]
  __int64 InheritedMonitor; // [rsp+140h] [rbp-318h]
  __int128 *v302; // [rsp+148h] [rbp-310h]
  __int128 v303; // [rsp+150h] [rbp-308h] BYREF
  BOOL v304; // [rsp+160h] [rbp-2F8h]
  int v305; // [rsp+180h] [rbp-2D8h]
  UNICODE_STRING v306; // [rsp+188h] [rbp-2D0h] BYREF
  __int128 v307; // [rsp+1A0h] [rbp-2B8h] BYREF
  _BYTE v308[16]; // [rsp+1B0h] [rbp-2A8h] BYREF
  __int64 v309; // [rsp+1C0h] [rbp-298h] BYREF
  __int64 v310; // [rsp+1C8h] [rbp-290h]
  __m128i v311; // [rsp+1D0h] [rbp-288h]
  _QWORD v312[2]; // [rsp+1E0h] [rbp-278h] BYREF
  struct _HEAD *v313; // [rsp+1F0h] [rbp-268h]
  __int64 v314; // [rsp+1F8h] [rbp-260h]
  int v315; // [rsp+200h] [rbp-258h]
  int v316; // [rsp+204h] [rbp-254h]
  int v317; // [rsp+208h] [rbp-250h]
  LONG v318; // [rsp+20Ch] [rbp-24Ch]
  int v319; // [rsp+210h] [rbp-248h]
  __int64 v320; // [rsp+218h] [rbp-240h]
  __int64 v321; // [rsp+220h] [rbp-238h]
  unsigned int v322; // [rsp+228h] [rbp-230h]
  __int128 v323; // [rsp+230h] [rbp-228h]
  __int128 v324; // [rsp+240h] [rbp-218h] BYREF
  ULONG_PTR v325[2]; // [rsp+250h] [rbp-208h] BYREF
  __int128 *v326; // [rsp+260h] [rbp-1F8h]
  int v327; // [rsp+268h] [rbp-1F0h]
  __int128 v328; // [rsp+280h] [rbp-1D8h] BYREF
  __int64 v329; // [rsp+290h] [rbp-1C8h]
  _QWORD v330[2]; // [rsp+2A0h] [rbp-1B8h] BYREF
  ULONG_PTR v331[2]; // [rsp+2B0h] [rbp-1A8h] BYREF
  _QWORD v332[6]; // [rsp+2C0h] [rbp-198h] BYREF
  _BYTE v333[16]; // [rsp+2F0h] [rbp-168h] BYREF
  __int128 v334; // [rsp+300h] [rbp-158h] BYREF
  __int128 v335; // [rsp+310h] [rbp-148h] BYREF
  __int128 v336; // [rsp+320h] [rbp-138h] BYREF
  _BYTE v337[16]; // [rsp+330h] [rbp-128h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+340h] [rbp-118h] BYREF
  __int128 v339; // [rsp+350h] [rbp-108h] BYREF
  ULONG_PTR v340[2]; // [rsp+360h] [rbp-F8h] BYREF
  __int64 v341; // [rsp+370h] [rbp-E8h] BYREF
  __m128i v342; // [rsp+380h] [rbp-D8h] BYREF
  __int64 v343; // [rsp+390h] [rbp-C8h] BYREF
  __int64 v344; // [rsp+3A0h] [rbp-B8h] BYREF
  __int64 v345; // [rsp+3B0h] [rbp-A8h] BYREF
  _BYTE v346[40]; // [rsp+3C0h] [rbp-98h] BYREF
  __int128 v347; // [rsp+3E8h] [rbp-70h] BYREF
  struct tagRECT AtomName; // [rsp+3F8h] [rbp-60h] BYREF
  __int128 v349; // [rsp+408h] [rbp-50h] BYREF

  v297 = a4;
  v326 = (__int128 *)a2;
  v280 = a1;
  v19 = a15;
  v305 = a1;
  v269 = a1;
  v279 = a1;
  *(_QWORD *)&AtomName.left = a2;
  v302 = a4;
  v20 = a10;
  v293 = (__int64)a10;
  v298[0] = a13;
  *(_QWORD *)&v307 = a14;
  v289 = 0;
  v295 = 0;
  v288 = 0;
  v284 = 0;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v275, a2);
  v349 = 0LL;
  v347 = 0LL;
  v285 = 5;
  v296 = 5;
  v299 = 0LL;
  memset_0(v312, 0, 0x70uLL);
  v281[0] = (ULONG_PTR)PtiCurrent(v22, v21);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v294);
  v328 = 0LL;
  v329 = 0LL;
  v290 = 0;
  v292 = 0LL;
  *(_QWORD *)&v306.Length = 0LL;
  v291 = *(_DWORD *)(*(_QWORD *)(v23 + 464) + 12LL) & 0x2000;
  WindowCloakStateComponentUIAware = 0;
  v24 = 0;
  v270 = 0;
  v303 = 0LL;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v286, a11);
  if ( AreUserModeMenusEnabled() && a12 )
  {
    IsValidHandle = Menus::IsValidHandle((__int64)a12, v25);
    v27 = 0LL;
    if ( IsValidHandle )
    {
      v27 = a12;
    }
    v292 = v27;
    *(_QWORD *)&v306.Length = v27;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v308);
  v30 = v281[0];
  if ( (*(_DWORD *)(*(_QWORD *)(v281[0] + 464) + 12LL) & 0x10000000) == 0
    && !(unsigned int)RegisterIconTitleClass(v29, v28) )
  {
    goto LABEL_35;
  }
  if ( a1 < 0 )
  {
    v269 = a1 & 0x7FFFFFFF;
    v279 = a1 & 0x7FFFFFFF;
  }
  v31 = 800;
  if ( a1 >= 0 )
  {
    LOWORD(v31) = 0;
  }
  v283 = v31;
  v32 = *(_QWORD *)(v30 + 496);
  InheritedMonitor = v32;
  v311.m128i_i64[0] = v32;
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
    v270 = 1;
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
  v277 = v35;
  v304 = (_WORD)v35 == 0x4000;
  if ( (_WORD)v35 != 0x4000 )
  {
    if ( (unsigned int)ShouldSetNoOwner(*(_QWORD *)(v30 + 464), (__int64)a10) )
    {
      v20 = 0LL;
    }
    v293 = (__int64)v20;
  }
  if ( v20 )
  {
    LOBYTE(v36) = IsDesktopWindow((__int64)v20);
    if ( !v36 )
    {
      v37 = *((_QWORD *)v20 + 5);
      v270 = *(_BYTE *)(v37 + 232) & 0x40;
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
      if ( (v45 & 2) == 0 || (v269 & 8) == 0 )
      {
        v19 = 1;
        goto LABEL_46;
      }
      goto LABEL_44;
    }
    v270 = 1;
    v19 = 15;
  }
LABEL_46:
  if ( !IsValidBandForProcess(*(_QWORD *)(v30 + 464), v19, (__int64)v20) )
  {
    goto LABEL_47;
  }
  v47 = 0x400000LL;
  v48 = v269;
  if ( (v269 & 0x400000) == 0 )
  {
    if ( v20 )
    {
      if ( (_WORD)v35 == 0x4000 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x50) == 0x40 )
      {
        v48 = v269 | 0x400000;
        v269 = v48;
        v279 = v48;
      }
    }
    else if ( (*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) != 0
           || (v46 = 32770LL, LOWORD(AtomName.left) != 0x8002) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v46);
      v51 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v51 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v52 = *(_DWORD *)(v51 + 816);
      v48 = v269;
      if ( (v52 & 1) != 0 )
      {
        LODWORD(v48) = v269 | 0x400000;
        v269 = v48;
        v279 = v48;
      }
    }
  }
  v49 = 35651584LL;
  if ( (v48 & 0x2200000) == 0x2200000 )
  {
    goto LABEL_35;
  }
  if ( *(_QWORD *)(v30 + 640) && !(unsigned int)CheckGrantedAccess(*(_DWORD *)(v30 + 944), 2u) )
  {
    goto LABEL_37;
  }
  if ( (_WORD)v277 != 0x4000 )
  {
    goto LABEL_66;
  }
  if ( !v20 )
  {
    v39 = 1406;
LABEL_36:
    UserSetLastError(v39);
LABEL_37:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v308);
LABEL_38:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v286, v40);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v294, v41);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v275, v42);
    return 0LL;
  }
  if ( !(unsigned int)ValidateParentDepth(0LL, (__int64)v20, v47) )
  {
    goto LABEL_35;
  }
  while ( 1 )
  {
LABEL_66:
    if ( (a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v333);
      UserSessionState = W32GetUserSessionState(v53);
      if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, *(char **)(a3 + 8)) < 0 )
      {
        Atom = 0;
        v291 = 1;
      }
      else
      {
        Atom = UserFindAtom(v55);
      }
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v333);
    }
    else
    {
      v56 = a3;
      Atom = a3;
    }
    if ( v56 )
    {
      ClassPtr = GetClassPtr((__int64 *)v56, *(_QWORD *)(v30 + 464), (__int64)v298[0]);
      if ( ClassPtr )
      {
        break;
      }
    }
LABEL_111:
    if ( v291
      || (*(_DWORD *)(*((_QWORD *)PtiCurrent(v49, v48) + 58) + 12LL) & 0x2000) != 0
      || ((*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) == 0
        ? (v76 = *(const WCHAR **)&AtomName.left)
        : (v76 = *(const WCHAR **)(*(_QWORD *)&AtomName.left + 8LL)),
          !(unsigned int)RegisterDefaultClass(v76)) )
    {
      v39 = 1407;
      goto LABEL_36;
    }
    v291 = 1;
    v32 = InheritedMonitor;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v275, *ClassPtr);
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 6LL) & 1) != 0 && (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)NeedsWindowEdge(a5, v269, a16 >= 0x400u) )
  {
    v60 = v59 | 0x100;
  }
  else
  {
    v60 = v59 & 0xFFFFFEFF;
  }
  v279 = v60;
  v269 = v60;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 536), 0, 0) & 1) != 0 )
  {
    v276 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 867);
  }
  LOBYTE(v58) = 1;
  v61 = (struct tagWND *)HMAllocObject(v30, v32, v58, 424LL);
  v62 = (__int64)v61;
  v300 = v61;
  if ( !v61 )
  {
    if ( (unsigned int)UserGetLastError() == 8 )
    {
      TraceLoggingCreateWindowFailed();
    }
    goto LABEL_37;
  }
  tagObjLock::LockInitialize((__int64)v61 + 56);
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 328LL) = (unsigned int)PsGetThreadId(*(PETHREAD *)v281[0]);
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 332LL) = *(_DWORD *)(*(_QWORD *)(v281[0] + 464) + 56LL);
  *(_QWORD *)(v62 + 328) = v62 + 320;
  *(_QWORD *)(v62 + 320) = v62 + 320;
  *(_QWORD *)(v62 + 344) = v62 + 336;
  *(_QWORD *)(v62 + 336) = v62 + 336;
  *(_QWORD *)(v62 + 360) = v62 + 352;
  *(_QWORD *)(v62 + 352) = v62 + 352;
  *(_QWORD *)(v62 + 408) = v62 + 400;
  *(_QWORD *)(v62 + 400) = v62 + 400;
  *(_DWORD *)(v62 + 396) = 5;
  *(_DWORD *)(v62 + 392) = 1;
  v63 = Win32AllocPoolZInit(32LL, 1752200021LL);
  *(_QWORD *)(v62 + 144) = v63;
  if ( !v63 )
  {
    tagObjLock::LockUnInitializeThreadCreator(v62 + 56);
    HMFreeObject(v62);
    goto LABEL_37;
  }
  tagObjLock::LockInitialize(v63);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 16) + 464LL) + 808LL) & 0x1000000) != 0 )
  {
    *(_DWORD *)(v62 + 384) |= 1u;
  }
  *(_QWORD *)(*(_QWORD *)(v62 + 40) + 296LL) = 0LL;
  *(_QWORD *)(v62 + 280) = 0LL;
  *(_DWORD *)(v62 + 180) = -1;
  *(_QWORD *)(*(_QWORD *)(v62 + 40) + 168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 292LL) = W32GetCurrentThreadDpiHostingBehavior();
  if ( (_WORD)v277 != 0x4000 || !v20 || v20 == (struct tagWND *)GetThreadDesktopWindow(0LL, v64) )
  {
    goto LABEL_99;
  }
  v67 = 0LL;
  v68 = PtiCurrent(v66, v65);
  if ( v68 )
  {
    v69 = *((_QWORD *)v68 + 62);
    if ( v69 )
    {
      v67 = *(struct tagWND **)(v69 + 112);
    }
  }
  if ( v20 == v67
    || *(_QWORD *)(v281[0] + 464) != *(_QWORD *)(*((_QWORD *)v20 + 2) + 464LL)
    || IsChildWindowDpiIsolationEnabled(0LL, v20) )
  {
LABEL_99:
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    *(_DWORD *)(*(_QWORD *)(v62 + 40) + 288LL) = CurrentThreadDpiAwarenessContext;
    if ( (*(_DWORD *)(*(_QWORD *)(v62 + 40) + 288LL) & 0x4000000F) == 0 )
    {
      v72 = PsGetCurrentProcessWin32Process(CurrentThreadDpiAwarenessContext);
      v73 = v72;
      if ( v72 )
      {
        v73 = -(__int64)(*(_QWORD *)v72 != 0LL) & v72;
      }
      if ( (*(_DWORD *)(v73 + 12) & 0x20000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v62 + 40) + 288LL) |= 0x40000000u;
      }
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v62 + 40) + 288LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    v70 = *(_DWORD *)(*((_QWORD *)v20 + 5) + 288LL);
    if ( (((unsigned __int8)v70 ^ (unsigned __int8)W32GetCurrentThreadDpiAwarenessContext()) & 0xF) != 0 )
    {
      TraceChildWindowDpiTelemetry(v62, (__int64)v20, 0);
    }
  }
  v74 = *(_QWORD *)(v62 + 40);
  v75 = *(_DWORD *)(v74 + 288);
  if ( (v75 & 0xF) == 2 && (v75 & 0xF0) == 0x20 )
  {
    *(_DWORD *)(v62 + 380) |= 0x180000u;
  }
  if ( (*(_BYTE *)(v74 + 288) & 0xF) == 3 )
  {
    *(_DWORD *)(v62 + 380) |= 0x80000u;
  }
  tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(v62 + 136), *(_QWORD *)v275[0]);
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 28LL) = a5 & 0xEFFFFFFF;
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 24LL) = v269 & 0xFDF7FFFF;
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 200LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 80LL);
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 248LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 84LL);
  if ( !(unsigned int)ReferenceClass(*(_QWORD *)v275[0], v62) )
  {
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v62 + 144));
    Win32FreePool(*(void **)(v62 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v62 + 56);
    HMFreeObject(v62);
    v30 = v281[0];
    goto LABEL_111;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v275, *(_QWORD *)(v62 + 136));
  if ( !(unsigned int)ClassLock(*(_QWORD *)v275[0], &v328) )
  {
    v30 = v281[0];
    DereferenceClass(*(struct tagPROCESSINFO **)(v281[0] + 464), v62);
    tagObjLock::LockUnInitializeThreadCreator(*(_QWORD *)(v62 + 144));
    Win32FreePool(*(void **)(v62 + 144));
    tagObjLock::LockUnInitializeThreadCreator(v62 + 56);
    HMFreeObject(v62);
    goto LABEL_111;
  }
  *(_QWORD *)(*(_QWORD *)(v62 + 40) + 224LL) = a18;
  v77 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 2LL);
  v179 = v77 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v275[0]) + 21056) + 868LL);
  v78 = v281[0];
  if ( v179 )
  {
    *(_QWORD *)(*(_QWORD *)(v62 + 40) + 208LL) = 0LL;
  }
  else
  {
    v79 = *(__int64 **)(v281[0] + 840);
    v80 = 0LL;
    if ( v79 )
    {
      v80 = *v79;
    }
    *(_QWORD *)(*(_QWORD *)(v62 + 40) + 208LL) = v80;
  }
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 236LL) = v19;
  v81 = *(_QWORD *)(v62 + 40);
  if ( *(_DWORD *)(v81 + 236) == 1 )
  {
    v82 = 0;
  }
  else
  {
    LOBYTE(v82) = IsTopLevelParent((__int64)v20);
  }
  if ( v82 )
  {
    *(_DWORD *)(v81 + 24) |= 8u;
  }
  if ( v270 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0xD840u, 0);
  }
  ++*(_DWORD *)(v78 + 952);
  memset_0(v312, 0, 0x70uLL);
  v322 = v269;
  v312[1] = v298[0];
  if ( (*(_QWORD *)&AtomName.left & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v280 >= 0 )
    {
      v321 = *(_QWORD *)(*(_QWORD *)&AtomName.left + 8LL);
      v324 = *v326;
    }
    else
    {
      v83 = *(_QWORD *)(*(_QWORD *)v275[0] + 104LL);
      v321 = v83;
      if ( (v83 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitLargeAnsiString((__int64)&v324, v83);
      }
    }
  }
  else
  {
    v321 = *(_QWORD *)&AtomName.left;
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
      || *(_WORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 2LL) == 0x8003
      || (v85 = 0, **(_WORD **)(*(_QWORD *)v275[0] + 8LL) == 0x8003) )
    {
      v85 = 1;
    }
    if ( v85 )
    {
      v321 = 0x8000LL;
      v324 = 0LL;
    }
  }
  if ( v302 )
  {
    v320 = *((_QWORD *)v302 + 1);
    v323 = *v297;
  }
  v319 = a5;
  v268 = a6;
  v318 = a6;
  v86 = a7;
  v274 = a7;
  v317 = a7;
  v87 = a8;
  v271 = a8;
  v316 = a8;
  v88 = a9;
  v276 = a9;
  v315 = a9;
  if ( v20 )
  {
    v314 = *(_QWORD *)v20;
  }
  else
  {
    v314 = 0LL;
  }
  v89 = v277;
  if ( (_WORD)v277 != 0x4000 )
  {
    if ( AreUserModeMenusEnabled() )
    {
      v91 = (struct _HEAD *)v292;
    }
    else
    {
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v286) )
      {
        v313 = 0LL;
LABEL_160:
        v86 = a7;
        v87 = a8;
        v88 = a9;
        goto LABEL_161;
      }
      v91 = **(struct _HEAD ***)v286[0];
    }
    v313 = v91;
    goto LABEL_160;
  }
  v90 = v287;
  if ( !v287 )
  {
    v90 = (struct _HEAD *)*v286[0];
  }
  v313 = v90;
  *(_DWORD *)(*(_QWORD *)(v62 + 40) + 24LL) |= *(_DWORD *)(*((_QWORD *)v20 + 5) + 24LL) & 0xC4000000;
LABEL_161:
  v312[0] = v307;
  *(_QWORD *)&AtomName.left = 0LL;
  if ( a6 == 0x80000000 || a6 == 0x8000 )
  {
    v92 = 0;
    AtomName.left = 0;
  }
  else
  {
    v92 = a6;
    AtomName.left = a6;
  }
  if ( v86 == 0x80000000 || v86 == 0x8000 )
  {
    v93 = 0;
    AtomName.top = 0;
  }
  else
  {
    v93 = v86;
    AtomName.top = v86;
  }
  if ( v87 == 0x80000000 || (v94 = v87, v87 == 0x8000) )
  {
    v94 = 0;
  }
  AtomName.right = v94 + v92;
  if ( v88 == 0x80000000 || (v95 = v88, v88 == 0x8000) )
  {
    v95 = 0;
  }
  AtomName.bottom = v93 + v95;
  InheritedMonitor = GetInheritedMonitor((struct tagWND *)v62);
  v297 = (__int128 *)InheritedMonitor;
  v96 = (struct tagMONITOR *)InheritedMonitor;
  if ( !InheritedMonitor && v20 )
  {
    v96 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
  }
  if ( !v96 )
  {
    v96 = (struct tagMONITOR *)MonitorFromRect((__int64)&AtomName, 2u, 0);
  }
  UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v62, v96);
  *(_WORD *)(*(_QWORD *)(v62 + 40) + 286LL) = 0;
  *(_QWORD *)(v62 + 296) = 0LL;
  if ( v89 != 0x4000 || IsDpiBoundaryBetweenWindows((const struct tagWND *)v62, v20) )
  {
    UpdateTopLevelWindowDPITransform((const struct tagWND *)v62, (__int64)v96);
  }
  v97 = 0LL;
  v311.m128i_i64[0] = 0LL;
  if ( v89 == 0x4000 )
  {
    if ( v20 )
    {
      *(_WORD *)(*(_QWORD *)(v62 + 40) + 286LL) = *(_WORD *)(*((_QWORD *)v20 + 5) + 286LL);
      v98 = (_DWORD *)*((_QWORD *)v20 + 37);
      if ( v98 )
      {
        *(_QWORD *)(v62 + 296) = v98;
        ++*v98;
      }
    }
  }
  if ( *(_QWORD *)(v62 + 24) )
  {
    MessageWindow = GetMessageWindow(v62);
    v334 = *(_OWORD *)LockPointer(&v341, v62 + 104, MessageWindow);
    HMAssignmentLock((__int64)&v334, 0LL);
  }
  if ( (unsigned int)IsWindowDesktopComposed(v62) )
  {
    ThreadDesktopWindow = v20;
    if ( v89 != 0x4000 && (!v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL)) )
    {
      ThreadDesktopWindow = (const struct tagWND *)GetThreadDesktopWindow(0LL, (__int64)v20);
    }
    DwmWindowCreate((struct tagWND *)v62, ThreadDesktopWindow, &AtomName);
  }
  *(void **)(*(_QWORD *)(v62 + 40) + 32LL) = v298[0];
  *(_QWORD *)(*(_QWORD *)(v62 + 40) + 120LL) = MapClientNeuterToClientPfn(
                                                 *(_QWORD *)v275[0],
                                                 0LL,
                                                 (unsigned __int16)v283);
  v101 = 1;
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 6LL) & 1) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0x204u, 1);
    v102 = 1;
    v103 = -9724;
    v101 = 0;
  }
  else
  {
    v102 = 0;
    v103 = 516;
  }
  SetOrClrWF(v102, (struct tagWND *)v62, v103, v101);
  v104 = *(_QWORD *)(v62 + 40);
  if ( (*(_BYTE *)(v104 + 30) & 0x30) != 0 && (*(_BYTE *)(v104 + 234) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1249);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v308);
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v325, v281[0], v62);
  v105 = *(_BYTE *)(*(_QWORD *)(v62 + 40) + 18LL) & 4;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 84LL) )
  {
    v106 = Win32AllocPoolZInit(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 84LL), 1937208149LL);
    *(_QWORD *)(v62 + 280) = v106;
    if ( !v106 )
    {
      v107 = 5;
      goto LABEL_204;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    if ( !v105 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1288);
      goto LABEL_208;
    }
  }
  else
  {
LABEL_208:
    if ( !v105 && (unsigned int)PsGetWin32KFilterSet() == 5 )
    {
      *(_DWORD *)(*(_QWORD *)(v62 + 40) + 200LL) = (*(_DWORD *)(*(_QWORD *)(v62 + 40) + 200LL) + 7) & 0xFFFFFFF8;
      *(_DWORD *)(*(_QWORD *)(v62 + 40) + 200LL) += 48;
    }
  }
  v110 = *(unsigned int *)(*(_QWORD *)(v62 + 40) + 200LL);
  if ( (_DWORD)v110 )
  {
    v111 = xxxClientAllocWindowClassExtraBytes(v110, v109);
    if ( !v111 )
    {
      v107 = 2;
LABEL_204:
      *(_QWORD *)(*(_QWORD *)(v62 + 40) + 120LL) = 0LL;
      SetOrClrWF(1, (struct tagWND *)v62, 0x204u, 1);
LABEL_490:
      v210 = *(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0x10;
      if ( v290 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v294, v108);
      }
      SetOrClrWF(1, (struct tagWND *)v62, 0x480u, 1);
      SetOrClrWF(1, (struct tagWND *)v62, 0x380u, 1);
      if ( v210 )
      {
        SetVisible(v62, 0);
      }
      v211 = *(struct tagWND **)(v62 + 104);
      if ( v211 )
      {
        if ( v210 )
        {
          zzzLockDisplayAreaAndInvalidateDCCache(v211, 16LL, 0LL);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0) == 0x40 && !IsTopLevelWindow(v62) )
        {
          v212 = *(struct tagTHREADINFO **)(*(_QWORD *)(v62 + 104) + 16LL);
          if ( (struct tagTHREADINFO *)v281[0] != v212 )
          {
            zzzAttachThreadInput(*(struct tagTHREADINFO **)(v62 + 16), v212, 0);
          }
        }
        UnlinkWindow((struct tagWND *)v62, *(__int64 **)(v62 + 104));
      }
      ClassUnlock(*(struct _CALLPROCDATA ***)v275[0], &v328);
      xxxFreeWindow((struct tagTHREADINFO *)v281[0], (struct tagWND *)v62, v325);
      if ( v107 )
      {
LABEL_558:
        TraceLoggingCreateWindowFailed();
      }
LABEL_559:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v325, v213);
      goto LABEL_38;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v62) && (*(_BYTE *)(_HMPheFromObject(v62) + 25) & 1) == 0 )
    {
      v112 = *(_QWORD *)(v62 + 40);
      if ( !*(_QWORD *)(v112 + 296) )
      {
        *(_QWORD *)(v112 + 296) = v111;
        v97 = 0LL;
        goto LABEL_218;
      }
    }
    UserSetLastError(87);
    *(_QWORD *)(*(_QWORD *)(v62 + 40) + 120LL) = 0LL;
    SetOrClrWF(1, (struct tagWND *)v62, 0x204u, 1);
LABEL_489:
    v107 = 0;
    goto LABEL_490;
  }
LABEL_218:
  if ( (unsigned int)PsGetWin32KFilterSet() != 5 || v105 )
  {
    v115 = v280;
  }
  else
  {
    v113 = (_QWORD *)GETCLIENTWNDINFO(v62);
    v114 = *(__int128 **)(*(_QWORD *)(v62 + 40) + 120LL);
    v302 = v114;
    *v113 = v114;
    v115 = v280;
    v116 = *(_QWORD *)(W32GetUserSessionState(v114) + 21056);
    if ( v115 >= 0 )
    {
      v117 = *(_QWORD *)(v116 + 768);
    }
    else
    {
      v117 = *(_QWORD *)(v116 + 576);
    }
    *(_QWORD *)(*(_QWORD *)(v62 + 40) + 120LL) = v117;
  }
  if ( *(_QWORD *)(*(_QWORD *)v275[0] + 80LL)
    && !*(_QWORD *)(*(_QWORD *)v275[0] + 112LL)
    && (unsigned int)PsGetWin32KFilterSet() != 5 )
  {
    xxxCreateClassSmIcon(v275);
  }
  SetOrClrWF(1, (struct tagWND *)v62, v283, 1);
  v119 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 6LL);
  if ( (v119 & 2) != 0 )
  {
LABEL_242:
    SetOrClrWF(1, (struct tagWND *)v62, 0x208u, 1);
    goto LABEL_243;
  }
  if ( v115 < 0 )
  {
    v120 = *(_QWORD *)(W32GetUserSessionState(v119) + 21056);
    if ( Atom == *(_WORD *)(v120 + 868) )
    {
      goto LABEL_242;
    }
    v121 = *(_QWORD *)(W32GetUserSessionState(v120) + 21056);
    if ( Atom == *(_WORD *)(v121 + 878) )
    {
      goto LABEL_242;
    }
    v122 = *(_QWORD *)(W32GetUserSessionState(v121) + 21056);
    if ( Atom == *(_WORD *)(v122 + 882) )
    {
      goto LABEL_242;
    }
    v123 = *(_QWORD *)(W32GetUserSessionState(v122) + 21056);
    if ( Atom == *(_WORD *)(v123 + 904) )
    {
      goto LABEL_242;
    }
    v124 = *(_QWORD *)(W32GetUserSessionState(v123) + 21056);
    if ( Atom == *(_WORD *)(v124 + 870) )
    {
      goto LABEL_242;
    }
    v125 = *(_QWORD *)(W32GetUserSessionState(v124) + 21056);
    if ( Atom == *(_WORD *)(v125 + 874) )
    {
      goto LABEL_242;
    }
    v126 = *(_QWORD *)(W32GetUserSessionState(v125) + 21056);
    if ( Atom == *(_WORD *)(v126 + 880) )
    {
      goto LABEL_242;
    }
    v127 = *(_QWORD *)(W32GetUserSessionState(v126) + 21056);
    if ( Atom == *(_WORD *)(v127 + 898) || Atom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v127) + 21056) + 872LL) )
    {
      goto LABEL_242;
    }
LABEL_243:
    v115 = v280;
  }
  if ( ((*(_WORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 6LL) & 2) != 0 || v115 < 0) && (_WORD)v277 != 0x4000 )
  {
    *(_QWORD *)&v307 = PsGetProcessPeb(**(_QWORD **)(*(_QWORD *)(v62 + 16) + 464LL));
    if ( (_QWORD)v307 )
    {
      v128 = *(_WORD *)(v307 + 844);
      if ( v128 == -535 )
      {
        v283 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1447);
      }
      if ( v128 == -10600 )
      {
        v277 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1448);
      }
    }
  }
  v129 = v281[0];
  if ( (GetAppCompatFlags((struct tagTHREADINFO *)v281[0], v118) & 0x8000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0x408u, 1);
    v269 &= 0x3Fu;
    v322 &= 0x3Fu;
  }
  SetOrClrWF(1, (struct tagWND *)v62, 0x501u, 1);
  SetOrClrWF(1, (struct tagWND *)v62, 0x502u, 1);
  SetOrClrWF(1, (struct tagWND *)v62, 0x504u, 1);
  v131 = a16;
  if ( a16 <= *(_WORD *)(v129 + 684) )
  {
    v131 = *(_DWORD *)(v129 + 684);
  }
  *(_DWORD *)(v62 + 256) = v131;
  if ( (GetAppCompatFlags2(39168LL, v130) & 0x10000000) != 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0xA80u, 1);
  }
  if ( IsInsideUserApiHook(v132) )
  {
    xxxLoadUserApiHook(v134, v133);
  }
  if ( (unsigned int)WantImeWindow(v20, (struct tagWND *)v62) )
  {
    v135 = *(_QWORD *)(v129 + 832);
    if ( v135
      && ((*(_BYTE *)(_HMPheFromObject(v135) + 25) & 1) != 0
       || (unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v129 + 832))) )
    {
      v278 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1532);
    }
    *(_DWORD *)(v62 + 380) |= 0x10000000u;
    ++*(_DWORD *)(v129 + 960);
  }
  if ( ((*(_BYTE *)(v129 + 728) | *(_BYTE *)(**(_QWORD **)(v129 + 512) + 16LL)) & 0x40) != 0 )
  {
    v309 = (__int64)v312;
    v310 = 0LL;
    if ( (unsigned int)xxxCallHook(3, *(_QWORD *)v62, (__int64)&v309, 5) )
    {
      v107 = 6;
      goto LABEL_490;
    }
    v268 = v318;
    v274 = v317;
    v271 = v316;
    v276 = v315;
    v108 = v310;
    v293 = v310;
  }
  else
  {
    v293 = 0LL;
  }
  v136 = *(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0;
  v272 = v136;
  if ( v136 == 64 && !v20 )
  {
    goto LABEL_489;
  }
  if ( (v136 == 64) != v304 )
  {
    v287 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v286, 0LL);
    v136 = v272;
  }
  v137 = *(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0;
  if ( v137 )
  {
    if ( v268 == 0x80000000 || v268 == 0x8000 )
    {
      v268 = 0;
      v274 = 0;
    }
    v138 = v271;
    if ( v271 == 0x80000000 || v271 == 0x8000 )
    {
      v138 = 0;
      v271 = 0;
      v276 = 0;
    }
  }
  else
  {
    v138 = v271;
  }
  *(_QWORD *)&v347 = __PAIR64__(v274, v268);
  *((_QWORD *)&v347 + 1) = __PAIR64__(v276, v138);
  if ( v136 == 64 )
  {
    v303 = *(_OWORD *)(*((_QWORD *)v20 + 5) + 104LL);
    if ( IsDpiBoundaryBetweenWindows((const struct tagWND *)v62, v20) )
    {
      *(_DWORD *)(v62 + 224) = 0;
      *(_DWORD *)(v62 + 228) = 0;
      LogicalToPhysicalInPlaceRectWithSubpixel(v20, (int *)&v303, v62 + 224);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v62, (int *)&v303, v62 + 224);
      v129 = v281[0];
    }
    if ( v20 != (struct tagWND *)GetDesktopWindow(v62) )
    {
      LODWORD(v347) = v303 + v139;
      DWORD1(v347) = DWORD1(v303) + v140;
    }
    v293 = 1LL;
  }
  if ( !v137 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0xF04u, 1);
    v289 = 192;
    SetOrClrWF(1, (struct tagWND *)v62, 0x901u, 1);
    SetOrClrWF(1, (struct tagWND *)v62, 0x10u, 1);
    v142 = v268;
    if ( v268 == 0x80000000 || v268 == 0x8000 )
    {
      if ( DWORD1(v347) != 0x80000000 )
      {
        v143 = v285;
        if ( DWORD1(v347) != 0x8000 )
        {
          v143 = DWORD1(v347);
        }
        v285 = v143;
      }
      v142 = v268;
    }
    if ( !v297 && (v142 == 0x80000000 || v142 == 0x8000 || v271 == 0x80000000 || v271 == 0x8000) )
    {
      v144 = *(_QWORD *)(*(_QWORD *)(v129 + 464) + 696LL);
      if ( v144 )
      {
        v145 = (struct tagMONITOR *)ValidateHmonitor(v144);
        goto LABEL_306;
      }
      if ( v20 )
      {
        v145 = _MonitorFromWindowInternal(v20, 2u, 0);
LABEL_306:
        v97 = (__int64)v145;
      }
      if ( !v97 )
      {
        v97 = *(_QWORD *)(GetDispInfo(v144, v141) + 104);
        goto LABEL_309;
      }
    }
    else
    {
LABEL_309:
      if ( !v97 )
      {
        v97 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v62 + 40) + 256LL));
        if ( !v97 )
        {
          if ( v297 )
          {
            v97 = GetInheritedMonitor((struct tagWND *)v62);
          }
          else
          {
            v97 = 0LL;
          }
          if ( !v97 )
          {
            v97 = MonitorFromRect(*(_QWORD *)(v62 + 40) + 88LL, 2u, 0);
          }
          UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v62, (struct tagMONITOR *)v97);
          UpdateTopLevelWindowDPITransform((const struct tagWND *)v62, v97);
        }
      }
    }
    SetTiledRect(v62, &v349, v97);
    v146 = v268;
    if ( v268 == 0x80000000 || v268 == 0x8000 )
    {
      v153 = *(_QWORD *)(v129 + 464);
      if ( (*(_DWORD *)(v153 + 796) & 4) != 0 )
      {
        v284 = 1;
        v146 = *(_DWORD *)(v153 + 780);
        LODWORD(v347) = v146;
        v154 = *(_DWORD *)(*(_QWORD *)(v129 + 464) + 784LL);
      }
      else
      {
        v146 = v349;
        LODWORD(v347) = v349;
        v154 = DWORD1(v349);
      }
      DWORD1(v347) = v154;
      v274 = v154;
      v268 = v146;
      v148 = 1;
    }
    else
    {
      v147 = *(_WORD *)(v97 + 74);
      if ( v147 )
      {
        *(_WORD *)(v97 + 74) = v147 - 1;
      }
      v148 = v288;
    }
    if ( DWORD2(v347) == 0x80000000 || DWORD2(v347) == 0x8000 )
    {
      v155 = *(_QWORD *)(v129 + 464);
      if ( (*(_DWORD *)(v155 + 796) & 2) != 0 )
      {
        v284 = 1;
        DWORD2(v347) = *(_DWORD *)(v155 + 788);
        HIDWORD(v347) = *(_DWORD *)(*(_QWORD *)(v129 + 464) + 792LL);
      }
      else
      {
        DWORD2(v347) = DWORD2(v349) - v146;
        HIDWORD(v347) = HIDWORD(v349) - v274;
      }
    }
    else if ( v148 )
    {
      MonitorRect = GetMonitorRect(&v342, v97);
      v311 = *MonitorRect;
      v150 = MonitorRect->m128i_i64[1];
      v151 = v347 + DWORD2(v347) - v150;
      v152 = DWORD1(v347) + HIDWORD(v347) - HIDWORD(v150);
      if ( v151 > 0 )
      {
        v268 -= v151;
        LODWORD(v347) = v268;
        if ( v268 < v311.m128i_i32[0] )
        {
          v268 = v311.m128i_i32[0];
          LODWORD(v347) = v311.m128i_i32[0];
        }
      }
      if ( v152 > 0 )
      {
        v274 -= v152;
        DWORD1(v347) = v274;
        if ( v274 < v311.m128i_i32[1] )
        {
          v274 = v311.m128i_i32[1];
          DWORD1(v347) = v311.m128i_i32[1];
        }
      }
    }
  }
  if ( v284 )
  {
    *(_DWORD *)(*(_QWORD *)(v129 + 464) + 796LL) &= 0xFFFFFFF9;
  }
  if ( (((*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0) + 0x80) & 0xBF) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0xF04u, 1);
  }
  *(_WORD *)(*(_QWORD *)(v62 + 40) + 30LL) |= v289;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v286) )
  {
    v156 = v292;
    if ( !v292 && v272 != 64 && *(_QWORD *)(*(_QWORD *)v275[0] + 96LL) )
    {
      v306 = 0LL;
      v157 = (struct tagWND *)v62;
      if ( *(_QWORD *)(v62 + 104) )
      {
        v157 = *(struct tagWND **)(v62 + 104);
      }
      zzzLockDisplayAreaAndInvalidateDCCache(v157, (unsigned int)((_DWORD)v292 + 16), 0LL);
      RtlInitUnicodeStringOrId(&v306, *(WCHAR **)(*(_QWORD *)v275[0] + 96LL));
      v158 = AreUserModeMenusEnabled();
      v159 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 64LL);
      if ( v158 )
      {
        UMenu = (__int64)xxxClientLoadUMenu(v159, &v306.Length);
        v156 = (void *)(UMenu & -(__int64)Menus::IsValidHandle(UMenu, v161));
        v292 = v156;
      }
      else
      {
        Menu = xxxClientLoadMenu(v159, (char **)&v306);
        v287 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v286, Menu);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0) == 0x40 || (unsigned int)IsWindowBeingDestroyed(v62) )
      {
        if ( AreUserModeMenusEnabled() )
        {
          Menus::DestroyMenu(v156);
        }
        else
        {
          v165 = v287;
          if ( !v287 )
          {
            v165 = (struct _HEAD *)*v286[0];
          }
          DestroyMenu(v165);
          v287 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v286, 0LL);
        }
        goto LABEL_489;
      }
      if ( AreUserModeMenusEnabled() )
      {
        v313 = (struct _HEAD *)v156;
      }
      else if ( SmartObjStackRef<tagMENU>::operator==((__int64)v286) )
      {
        v313 = 0LL;
      }
      else
      {
        v313 = **(struct _HEAD ***)v286[0];
      }
    }
  }
  v163 = *(_QWORD *)(v62 + 40);
  if ( (*(_BYTE *)(v163 + 31) & 0xC0) == 0x40 )
  {
    v164 = v287;
    if ( !v287 )
    {
      v164 = (struct _HEAD *)*v286[0];
    }
    *(_QWORD *)(*(_QWORD *)(v62 + 40) + 320LL) = v164;
    if ( !AreUserModeMenusEnabled() )
    {
      *(_QWORD *)(*(_QWORD *)(v62 + 40) + 152LL) = 0LL;
      *(_QWORD *)(v62 + 168) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(v163 + 320) = 0LL;
    if ( AreUserModeMenusEnabled() )
    {
      if ( !Menus::SetWindowMenu((struct tagWND *)v62, (__int64)v292) )
      {
        v313 = 0LL;
      }
    }
    else
    {
      LockWndMenuWorker(v62, 0, v286);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    v166 = a17;
    if ( (a17 & 4) != 0 )
    {
      CoreWindowProp::ChangeRole(v62, 1, 1u);
    }
    v335 = *(_OWORD *)LockPointer(&v343, v62 + 200, v62);
    HMAssignmentLock((__int64)&v335, 0LL);
    LOBYTE(v167) = IsTopLevelParent((__int64)v20);
    if ( v167 )
    {
      *(_QWORD *)(*(_QWORD *)(v62 + 40) + 64LL) = 0LL;
      v330[0] = v62 + 120;
      v330[1] = 0LL;
      HMAssignmentLock((__int64)v330, 0LL);
      v173 = v281[0];
    }
    else
    {
      NonChildAncestor = (const struct tagWND *)GetNonChildAncestor(v168);
      if ( !(unsigned int)ValidateOwnerDepth(v62, (__int64)NonChildAncestor) )
      {
        goto LABEL_375;
      }
      if ( NonChildAncestor )
      {
        *(_DWORD *)(*(_QWORD *)(v62 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)NonChildAncestor + 5) + 236LL);
        SetOrClrWF(*(_BYTE *)(*((_QWORD *)NonChildAncestor + 5) + 232LL) & 0x40, (struct tagWND *)v62, 0xD840u, 1);
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(NonChildAncestor);
      }
      v336 = *(_OWORD *)LockPointer(&v344, v62 + 120, (__int64)NonChildAncestor);
      HMAssignmentLock((__int64)&v336, 1LL);
      v171 = *(_QWORD *)(v62 + 120);
      if ( v171
        && ((*(_BYTE *)(*(_QWORD *)(v171 + 40) + 24LL) & 8) != 0 || *(_DWORD *)(*(_QWORD *)(v62 + 40) + 236LL) != 1) )
      {
        SetOrClrWF(1, (struct tagWND *)v62, 0x808u, 1);
      }
      v172 = W32GetUserSessionState(v170);
      v173 = v281[0];
      if ( Atom != *(_WORD *)(*(_QWORD *)(v172 + 21056) + 898LL) )
      {
        v174 = *(_QWORD *)(v62 + 120);
        if ( v174 )
        {
          v175 = *(struct tagTHREADINFO **)(v174 + 16);
          if ( v175 != (struct tagTHREADINFO *)v281[0] )
          {
            zzzAttachThreadInput((struct tagTHREADINFO *)v281[0], v175, 1u);
          }
        }
      }
      v166 = a17;
    }
    IsEnabledDeviceUsageNoInline = Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline();
    if ( !*(_QWORD *)(v62 + 120) )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v62) )
        {
          goto LABEL_404;
        }
        v177 = *(_QWORD *)(v62 + 40);
        v178 = *(_DWORD *)(v177 + 236);
        if ( (unsigned int)(v178 - 8) <= 3 || v178 == 15 )
        {
          goto LABEL_403;
        }
        v179 = (*(_BYTE *)(v177 + 232) & 0x40) == 0;
      }
      else
      {
        if ( (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v62) )
        {
          goto LABEL_404;
        }
        v180 = *(_QWORD *)(v62 + 40);
        v181 = *(_DWORD *)(v180 + 236);
        if ( v181 <= 0xF )
        {
          v177 = 44800LL;
          if ( _bittest((const int *)&v177, v181) )
          {
            goto LABEL_403;
          }
        }
        v179 = (*(_BYTE *)(v180 + 232) & 0x40) == 0;
      }
      if ( !v179 )
      {
LABEL_403:
        WindowCloakStateComponentUIAware = 2;
      }
    }
LABEL_404:
    if ( !v20 || v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      v20 = (struct tagWND *)GetThreadDesktopWindow(0LL, v177);
      Win32HM_LockIntoThread<1>(v173, (__int64)v20, (__int64 *)v294);
      v290 = 1;
    }
    if ( (v166 & 2) == 0 )
    {
      goto LABEL_413;
    }
    if ( !*(_QWORD *)(v173 + 1680) )
    {
      SetOrClrWF(1, (struct tagWND *)v62, 0xD880u, 1);
      *(_QWORD *)(v173 + 1376) |= 0x40000uLL;
      *(_DWORD *)(*(_QWORD *)(v173 + 472) + 500LL) |= 0x2000000u;
      if ( !*(_QWORD *)(v173 + 1672) )
      {
        KernelEvent = CreateKernelEvent(1LL, 0LL);
        *(_QWORD *)(v173 + 1672) = KernelEvent;
        if ( !KernelEvent )
        {
          v107 = 7;
          goto LABEL_490;
        }
      }
      v332[0] = v173 + 1680;
      v332[1] = v62;
      HMAssignmentLock((__int64)v332, 0LL);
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
  v173 = v281[0];
LABEL_414:
  if ( (*(_DWORD *)(v62 + 380) & 0x1000000) != 0 )
  {
    v299 = *(__int64 **)(v62 + 104);
    UnlinkWindow((struct tagWND *)v62, v299);
  }
  LOBYTE(v183) = IsTopLevelParent((__int64)v20);
  if ( !v183 )
  {
    *(_DWORD *)(*(_QWORD *)(v62 + 40) + 236LL) = *(_DWORD *)(*((_QWORD *)v20 + 5) + 236LL);
    SetOrClrWF(*(_BYTE *)(*((_QWORD *)v20 + 5) + 232LL) & 0x40, (struct tagWND *)v62, 0xD840u, 1);
  }
  if ( v20 && !(unsigned int)ValidateNewParent((_QWORD *)v62, v20, 1LL) )
  {
    v107 = 9;
    goto LABEL_490;
  }
  v307 = *(_OWORD *)LockPointer(&v345, v62 + 104, (__int64)v20);
  HMAssignmentLock((__int64)&v307, 0LL);
  if ( v20 )
  {
    v184 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v20 + 5) + 232LL), 10);
  }
  else
  {
    v184 = 0;
  }
  SetWindowSubtreeCoreWindowStatus(v62, v184);
  v185 = *(_QWORD *)(v62 + 40);
  if ( (*(_DWORD *)(v185 + 288) & 0xF) == 2 )
  {
    *(_DWORD *)(v185 + 232) = *(_DWORD *)(v185 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics((struct tagWND *)v62) << 10);
  }
  v186 = WindowCloakStateComponentUIAware;
  if ( (WindowCloakStateComponentUIAware & 2) == 0 )
  {
    *(_DWORD *)(v62 + 384) |= 4u;
  }
  if ( v186 )
  {
    v187 = zzzSetWindowCompositionCloak((const struct tagWND *)v62, v186);
    if ( v187 < 0 )
    {
      v188 = RtlNtStatusToDosError(v187);
      UserSetLastError(v188);
      v107 = 8;
      goto LABEL_490;
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v337);
  if ( v299 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v299, 16LL, 0LL);
  }
  if ( v20 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v337);
  v189 = *(_QWORD *)(v62 + 40);
  if ( (*(_BYTE *)(v189 + 31) & 0xC0) == 0x40 && !IsTopLevelWindow(v62) )
  {
    v190 = *(struct tagWND **)(v62 + 104);
    if ( v190 )
    {
      if ( v173 != *((_QWORD *)v190 + 2) )
      {
        if ( v20 != v190 )
        {
          v278 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2281);
        }
        zzzAttachThreadInput(
          (struct tagTHREADINFO *)v173,
          *(struct tagTHREADINFO **)(*(_QWORD *)(v62 + 104) + 16LL),
          1u);
        v191 = GetMessageWindow(v62);
        if ( v192 != (struct tagWND *)v191 )
        {
          v189 = *(unsigned int *)(*((_QWORD *)v192 + 5) + 288LL);
          if ( (((unsigned __int8)v189 ^ *(_BYTE *)(*(_QWORD *)(v62 + 40) + 288LL)) & 0xF) != 0
            && !IsChildWindowDpiIsolationEnabled((struct tagWND *)v62, v192) )
          {
            xxxForceUpdateProcessDpiAwarenessContext(
              (struct tagWND *)v62,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 104) + 40LL) + 288LL));
          }
        }
      }
    }
  }
  if ( a3 != *(unsigned __int16 *)(W32GetUserSessionState(v189) + 42528) && a3 != 32769 && !*(_DWORD *)(v173 + 952) )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(v281[0] + 488) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  xxxAdjustSize((struct tagWND *)v62, (int *)&v347 + 2, (int *)&v347 + 3);
  ConstrainWindowSIZERECT((int *)&v347);
  if ( *(_QWORD *)(v62 + 24) )
  {
    v193 = *(_QWORD *)(v62 + 40);
    if ( (*(_BYTE *)(v193 + 31) & 0x40) == 0 && *(char *)(v193 + 24) >= 0 )
    {
      CheckFullScreen((struct tagWND *)v62, (struct tagSIZERECT *)&v347, 0, 1);
    }
  }
  v194 = DWORD2(v347);
  if ( SDWORD2(v347) < 0 )
  {
    v194 = 0;
  }
  DWORD2(v347) = v194;
  v195 = HIDWORD(v347);
  if ( v347 < 0 )
  {
    v195 = 0;
  }
  HIDWORD(v347) = v195;
  RECTFromSIZERECT((_DWORD *)(*(_QWORD *)(v62 + 40) + 88LL), &v347);
  if ( v272 == 64 )
  {
    v196 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
LABEL_462:
    v197 = (struct tagMONITOR *)v196;
  }
  else
  {
    if ( InheritedMonitor )
    {
      v196 = GetInheritedMonitor((struct tagWND *)v62);
      goto LABEL_462;
    }
    v197 = 0LL;
  }
  if ( v197 || (v197 = (struct tagMONITOR *)MonitorFromRect(*(_QWORD *)(v62 + 40) + 88LL, 2u, 0), v198 = 0LL, v197) )
  {
    v198 = *(_QWORD *)v197;
  }
  if ( v198 != *(_QWORD *)(*(_QWORD *)(v62 + 40) + 256LL) )
  {
    UpdateWindowMonitorAndDpiInfoHelper((struct tagWND *)v62, v197);
    if ( v272 != 64 )
    {
      UpdateTopLevelWindowDPITransform((const struct tagWND *)v62, (__int64)v197);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 27LL) & 0x20) != 0 && GetRedirectionBitmap(v62) )
  {
    v200 = W32GetUserSessionState(v199);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v200 + 44480) + 48LL));
    if ( (int)RecreateRedirectionBitmap((struct tagWND *)v62, 0, 0, 0, 0, 0LL) < 0 )
    {
      v202 = W32GetUserSessionState(v201);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v202 + 44480) + 48LL));
      v107 = 3;
      goto LABEL_490;
    }
    v203 = W32GetUserSessionState(v201);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v203 + 44480) + 48LL));
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 8LL) & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v275[0] + 8LL) + 8LL) & 0x40) != 0 && !*(_QWORD *)(*(_QWORD *)v275[0] + 40LL) )
  {
    StyleWindow = GetStyleWindow(v62, 2848);
    v206 = W32GetUserSessionState(v205);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v206 + 44480) + 48LL));
    if ( !CreateCacheDC(v62, StyleWindow != 0 ? 49152 : 0x8000, 0LL) )
    {
      v208 = W32GetUserSessionState(v207);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v208 + 44480) + 48LL));
      v107 = 10;
      goto LABEL_490;
    }
    v209 = W32GetUserSessionState(v207);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v209 + 44480) + 48LL));
  }
  if ( (v269 & 0x80000) != 0
    && (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 26LL) & 8) == 0
    && (int)xxxSetLayeredWindow((struct tagWND *)v62, 0, 0LL) < 0 )
  {
    v107 = 11;
    goto LABEL_490;
  }
  if ( (v269 & 0x2000000) != 0 && !GetStyleWindow(*(_QWORD *)(v62 + 104), 2818) )
  {
    SetOrClrWF(1, (struct tagWND *)v62, 0xB02u, 1);
    if ( (int)SetRedirectedWindow((struct tagWND *)v62, 2LL) < 0 )
    {
      SetOrClrWF(0, (struct tagWND *)v62, 0xB02u, 1);
      v107 = 12;
      goto LABEL_490;
    }
  }
  v318 = v268;
  v317 = v274;
  v316 = v271;
  v315 = v276;
  if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v62, 0x81u, 0, 0, 0LL, 1, 1) )
  {
    goto LABEL_489;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v214 = *(_QWORD *)(*(_QWORD *)(v62 + 136) + 8LL);
    if ( (*(_BYTE *)(v214 + 9) & 2) != 0 )
    {
      SystemMenu = xxxGetSystemMenu((struct tagWND *)v62, 0LL);
      v287 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v286, (__int64)SystemMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v286) )
      {
        Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v286);
        xxxRemoveDeleteMenuHelper(v286, 5u, 1024, 1);
        xxxRemoveDeleteMenuHelper(v286, 5u, 1024, 1);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v216);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 18LL) & 2) != 0
    && (!*((_QWORD *)&v323 + 1) || (_DWORD)v323 || *(_QWORD *)(v62 + 184)) )
  {
    v339 = 0LL;
    v320 = *(_QWORD *)(v62 + 184);
    v323 = *(_OWORD *)tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                        (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(v62 + 184),
                        (struct _LARGE_UNICODE_STRING *)&v339);
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v214) + 21056) & 4) != 0 )
  {
    v218 = (struct tagWND **)(v281[0] + 832);
    if ( !*(_QWORD *)(v281[0] + 832) && (*(_DWORD *)(v62 + 380) & 0x10000000) != 0 )
    {
      DefaultImeWindow = xxxCreateDefaultImeWindow((struct tagWND *)v62, Atom, (__int64)v298[0]);
      v298[0] = v218;
      v298[1] = DefaultImeWindow;
      HMAssignmentLock((__int64)v298, 0LL);
      if ( *v218 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v340, v281[0], (__int64)*v218);
        xxxSendTransformableMessageTimeout(*v218, 0x287u, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v340, v220);
      }
      v221 = v281[0];
      v222 = (**(_DWORD **)(v281[0] + 528) >> 6) & 1;
      v327 = v222;
      v217 = *(_QWORD *)(v281[0] + 832);
      if ( v217 && v222 )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v331, v217);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v221 + 832), 0x287u, 0, 0, 0LL, 1, 1);
        **(_QWORD **)(v221 + 528) &= ~0x40uLL;
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v331, v223);
      }
    }
  }
  if ( v20 && ((*(_DWORD *)(v62 + 380) & 0x1000000) == 0 || *(struct tagWND **)(v62 + 104) == v20) )
  {
    v224 = PWInsertAfter(v293, v217);
    CompositeAppFrameWindowOrSelf = v224;
    if ( (unsigned __int64)(v224 - 2) <= 0xFFFFFFFFFFFFFFFBuLL && *(_QWORD *)(v224 + 104) != *(_QWORD *)(v62 + 104) )
    {
      CompositeAppFrameWindowOrSelf = v272 == 64;
    }
    v226 = *(_QWORD *)(v62 + 120);
    if ( v226 )
    {
      *(_DWORD *)(*(_QWORD *)(v62 + 40) + 236LL) = *(_DWORD *)(*(_QWORD *)(v226 + 40) + 236LL);
      SetOrClrWF(
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v62 + 120) + 40LL) + 232LL) & 0x40,
        (struct tagWND *)v62,
        0xD840u,
        1);
    }
    if ( !(unsigned int)ValidateNewParent((_QWORD *)v62, v20, 1LL) )
    {
      v228 = 9;
      goto LABEL_553;
    }
    UnlinkWindow((struct tagWND *)v62, *(__int64 **)(v62 + 104));
    v229 = *(_QWORD *)(v62 + 40);
    if ( (*(_BYTE *)(v229 + 31) & 0xC0) != 0x40 && v20 != *(struct tagWND **)(*((_QWORD *)v20 + 3) + 112LL) )
    {
      if ( (*(_BYTE *)(v229 + 24) & 8) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v229) + 20256) )
        {
          TopMostInsertAfter = (struct tagWND *)GetTopMostInsertAfter(v62);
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
        v230 = 0;
        if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL || CompositeAppFrameWindowOrSelf == 1 )
        {
          v230 = 1;
        }
        if ( !v230 && (*(_BYTE *)(*(_QWORD *)(CompositeAppFrameWindowOrSelf + 40) + 24LL) & 8) != 0 )
        {
LABEL_540:
          v231 = (const struct tagWND *)CalcForegroundInsertAfter((__int64 *)v62, v227);
          CompositeAppFrameWindowOrSelf = (unsigned __int64)v231;
          if ( !*(_QWORD *)(v62 + 120) )
          {
            CompositeAppFrameWindowOrSelf = (unsigned __int64)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v231);
          }
        }
      }
    }
    if ( CompositeAppFrameWindowOrSelf >= 0xFFFFFFFFFFFFFFFEuLL )
    {
      v228 = 13;
      goto LABEL_553;
    }
    LinkWindow((struct tagWND *)v62, (struct tagWND **)CompositeAppFrameWindowOrSelf, (__int64)v20);
    zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
  }
  v233 = *(_QWORD *)(v62 + 40);
  if ( (*(_BYTE *)(v233 + 31) & 0xC0) == 0x40 && (*(_BYTE *)(*((_QWORD *)v20 + 5) + 26LL) & 0x40) != 0 )
  {
    v234 = *(_DWORD *)(v233 + 96);
    v235 = *(_DWORD *)(v233 + 88);
    *(_DWORD *)(v233 + 96) = DWORD2(v303) + v303 - v235;
    *(_DWORD *)(*(_QWORD *)(v62 + 40) + 88LL) = v235 + *(_DWORD *)(*(_QWORD *)(v62 + 40) + 96LL) - v234;
  }
  v349 = *(_OWORD *)(*(_QWORD *)(v62 + 40) + 88LL);
  xxxSendTransformableMessageTimeout((struct tagWND *)v62, 0x83u, 0, 0, 0LL, 1, 0);
  *(_OWORD *)(*(_QWORD *)(v62 + 40) + 104LL) = v349;
  if ( xxxSendTransformableMessageTimeout((struct tagWND *)v62, 1u, 0, 0, 0LL, 1, 1) == -1 )
  {
    v228 = 0;
LABEL_553:
    if ( v290 )
    {
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v294, v227);
    }
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v325, v227) )
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v62, v236);
    }
    ClassUnlock(*(struct _CALLPROCDATA ***)v275[0], &v328);
    if ( v228 )
    {
      goto LABEL_558;
    }
    goto LABEL_559;
  }
  SetOrClrWF(1, (struct tagWND *)v62, 0x780u, 1);
  xxxConsiderPreferredDpiChange((struct tagWND *)v62);
  if ( (unsigned int)IsWindowDesktopComposed(v62) )
  {
    v239 = *(_DWORD *)(*(_QWORD *)(v62 + 40) + 28LL);
    v240 = *(_QWORD *)v62;
    v241 = (void *)ReferenceDwmApiPort(v238, v237);
    DwmAsyncChildStyleChange(v241, v240, -16, v239);
    DwmChildRectChange((struct tagWND *)v62);
    DirtyVisRgnTrackers((struct tagWND *)v62, v242);
    v245 = *(__int64 **)(v62 + 120);
    if ( v245 )
    {
      v246 = *v245;
    }
    else
    {
      v246 = 0LL;
    }
    v247 = *(_QWORD *)v62;
    v248 = (void *)ReferenceDwmApiPort(v244, v243);
    DwmAsyncOwnerChange(v248, v247, v246);
  }
  xxxWindowEvent(0x8000u, (struct tagWND *)v62, 0, 0, 0);
  if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 16LL) & 0x10) == 0 )
  {
    xxxSendSizeMessage((struct tagWND *)v62, 0LL);
    if ( v20 && (struct tagWND *)GetDesktopWindow(v62) != v20 )
    {
      LODWORD(v349) = v349 - v303;
      DWORD1(v349) -= DWORD1(v303);
    }
    xxxSendTransformableMessageTimeout((struct tagWND *)v62, 3u, 0, 0, 0LL, 1, 0);
  }
  v250 = *(_DWORD *)(W32GetUserSessionState(v249) + 54352) & 0x10000 | 1;
  v251 = *(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL);
  if ( (v251 & 0x20) != 0 )
  {
    SetMinimize((struct tagWND *)v62, 0);
    v252 = 7;
    goto LABEL_574;
  }
  if ( (v251 & 1) != 0 )
  {
    SetOrClrWF(0, (struct tagWND *)v62, 0xF01u, 1);
    v250 |= 0x10u;
    v252 = 3;
LABEL_574:
    xxxMinMaximize(v62, v252, v250);
  }
  CalcWindowFullScreen((struct tagWND *)v62);
  v253 = *(_QWORD *)(v62 + 40);
  if ( (*(_BYTE *)(v253 + 31) & 0xC0) != 0x40 || (*(_BYTE *)(v253 + 24) & 4) != 0 )
  {
    v254 = v281[0];
  }
  else
  {
    v254 = v281[0];
    if ( *(_QWORD *)(v62 + 104) )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v281, v281[0], (__int64 *)(v62 + 104));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(v62 + 104), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v281, v255);
    }
  }
  xxxInheritWindowMonitor((struct tagWND *)v62, 0LL, 0);
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v346, (struct tagWND *)v62);
  if ( (a5 & 0x10000000) != 0 )
  {
    v258 = W32GetUserSessionState(v257);
    xxxShowWindowEx(
      (const struct tagWND *)v62,
      v285 | *(_DWORD *)(v258 + 54352) & 0x10000u,
      v285 & 0x10000 | *(_DWORD *)(v258 + 54352) & 0x10000);
  }
  CDwmWindowNotifyBatch::~CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v346, v256);
  v260 = *(_QWORD *)(v62 + 40);
  if ( ((*(_BYTE *)(v260 + 31) & 0xC0) == 0 || (*(_BYTE *)(v260 + 26) & 4) != 0)
    && *(_DWORD *)(*(_QWORD *)(v254 + 464) + 692LL) )
  {
    xxxSendTransformableMessageTimeout((struct tagWND *)v62, 0x32u, 0, 0, 0LL, 1, 1);
    *(_DWORD *)(*(_QWORD *)(v254 + 464) + 692LL) = 0;
  }
  if ( v290 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v294, v259);
  }
  ClassUnlock(*(struct _CALLPROCDATA ***)v275[0], &v328);
  v262 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v325, v261);
  v264 = v262;
  if ( !v262 || (*(_BYTE *)(_HMPheFromObject(v262) + 25) & 1) != 0 )
  {
    v264 = 0LL;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v325, v263);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v286, v265);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v294, v266);
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v275, v267);
  return v264;
}
