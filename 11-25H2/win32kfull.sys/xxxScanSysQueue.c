/*
 * XREFs of ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@QEAAXPEAUtagQMSG@@P6AXPEAX@Z@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??0CManageInScanSysQueueBit@@QEAA@XZ
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CManageInScanSysQueueBit@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?CanDeliverUIPIRestrictedQMessage@@YA_NAEBUtagQMSG@@PEBUtagPROCESSINFO@@@Z
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 *     ?Exchange@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?IgnoreModalLoop@RawInput@InputTraceLogging@@SAXPEAXPEAUHWND__@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsOleDragDropCaptureWindow@@YAHPEAUtagWND@@@Z
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedirectForCapture@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEAUHWND__@@@Z
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     ?RetrieveMessage@Pointer@InputTraceLogging@@SAXPEBUtagQMSG@@_NW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@@Z
 *     ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 *     ?SecondaryHitTest@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@AEBUtagPOINT@@PEAUtagWND@@@Z
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?ShouldGenerateMipMessage@@YA_NPEAUtagTHREADINFO@@PEBUtagQMSG@@PEAUtagWND@@H@Z
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     ?SSQResult@RawInput@InputTraceLogging@@SAXPEAXW4SsqResult@12@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 *     _PostTransformableMessage
 *     CheckPwndFilter
 *     DelQEntry
 *     Feature_1263511866__private_IsEnabledDeviceUsageNoInline
 *     Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 *     FindNCHitEx
 *     FindTimer
 *     GetAppImeCompatFlags
 *     GetPenDoubleClickTime
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     HotKeyToWindow
 *     IsHiddenByInputService
 *     IsInsideMenuLoop
 *     IsMenuStarted
 *     IsMiPActive
 *     IsMiPEnabledForWindow
 *     LogInputQueueWakeTransfer
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlacePointWithParent
 *     PtiMouseFromQ
 *     PtInRect
 *     SetLastNtError
 *     SetMiPPromotion
 *     SetWakeBit
 *     TransferWakeBit
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxCallCtfHook
 *     xxxCallHandleMenuMessages
 *     xxxCallKeyboardHook
 *     xxxCallMouseHook
 *     xxxClientCallLocalMouseHooks
 *     xxxDefPointerProc
 *     xxxProcessEventMessage
 *     xxxRetrievePointerInputMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSnapWindow
 *     xxxTrackMouseMove
 *     xxxWindowEvent
 */

__int64 __fastcall xxxScanSysQueue(
        __int64 a1,
        struct tagMSG *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        unsigned int a7,
        struct tagQMSG **a8)
{
  char v9; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v11; // dx
  __int64 v12; // rcx
  char v13; // di
  __int64 UserSessionState; // rax
  char v15; // r15
  __int64 v16; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // r12
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned int v24; // ebx
  BOOL v25; // r8d
  __int64 v26; // rdx
  int v27; // r13d
  struct tagQMSG *NextSysMsg; // rdi
  char v29; // r12
  unsigned int *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  struct tagQMSG **v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 i; // rcx
  __int64 v37; // rcx
  struct _W32THREAD *v38; // rbx
  char v39; // r12
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdx
  char v44; // r12
  __int64 v45; // rax
  unsigned int v46; // r10d
  char *v47; // rax
  char v48; // cl
  int v49; // eax
  int v50; // ebx
  __int64 *v51; // rdi
  __int64 v52; // rax
  bool v53; // zf
  BOOL v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  char v60; // r8
  unsigned int v61; // ecx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  struct tagWND *v67; // rdx
  __int64 v68; // rax
  struct tagWND *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r8
  struct tagWND *v72; // rcx
  __int64 v73; // rcx
  struct _W32THREAD *v74; // rbx
  int v75; // eax
  int v76; // eax
  unsigned __int64 v77; // r8
  __int64 v78; // rbx
  ULONG_PTR v79; // r12
  __int64 v80; // rdx
  __int64 v81; // rcx
  int v82; // ebx
  int v83; // eax
  __int64 v84; // rdx
  int v85; // r13d
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // r13d
  __int64 v89; // rcx
  __int64 v90; // rdi
  unsigned int v91; // ebx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdx
  ULONG_PTR v95; // rdx
  char v96; // r12
  __int64 v97; // rax
  ULONG_PTR v98; // rbx
  __int64 v99; // rdx
  int v100; // eax
  void *v101; // r8
  unsigned __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r8
  int v110; // edx
  HWND *v111; // rdx
  __int64 v112; // rdx
  struct _W32THREAD *v113; // r13
  int v114; // eax
  __int64 v115; // rcx
  struct _W32THREAD *v116; // r13
  unsigned int v117; // r12d
  int v118; // eax
  __int64 v119; // rdx
  struct tagWND *v120; // rcx
  unsigned __int8 v121; // bl
  int v122; // ebx
  struct tagWND *v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rcx
  struct _W32THREAD *v127; // r13
  int v128; // eax
  int v129; // eax
  const struct tagQMSG *v130; // rdx
  struct tagTHREADINFO *v131; // rcx
  struct tagWND *v132; // r10
  int v133; // r9d
  struct tagWND *v134; // r10
  _DWORD *v135; // rax
  _DWORD *v136; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rcx
  bool v141; // zf
  int v142; // eax
  int v143; // eax
  int v144; // eax
  struct tagWND *v145; // r8
  int v146; // r13d
  __int64 v147; // rax
  HWND *v148; // rdx
  __int64 v149; // rdx
  __int64 v150; // rcx
  struct tagWND *v151; // rbx
  unsigned int v152; // r9d
  int v153; // r10d
  HWND v154; // rax
  int v155; // ebx
  struct tagWND *v156; // rax
  __int64 v157; // rdx
  __int64 v158; // rdx
  __int64 v159; // rcx
  int v160; // ebx
  __int64 v161; // rcx
  struct tagWND *v162; // rax
  __int64 v163; // rdx
  __int64 v164; // r8
  __int64 v165; // rax
  struct tagWND *v166; // r8
  unsigned int v167; // edx
  char v168; // di
  char v169; // bl
  __int64 v170; // rax
  __int64 v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // rax
  __int64 v174; // rdx
  struct _W32THREAD *v175; // rbx
  POINT v176; // rbx
  __int64 v177; // rcx
  int v178; // edx
  struct tagWND *v179; // rdx
  __int64 v180; // rcx
  __int64 v182; // rcx
  BOOL v183; // edi
  unsigned int NCHit; // edx
  __int64 v185; // r8
  int v186; // eax
  __int64 v187; // rdx
  int v188; // r13d
  __int64 v189; // rax
  char v190; // al
  __int64 v191; // rcx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rcx
  __int64 v195; // kr20_8
  __int64 v196; // kr28_8
  __int64 v197; // rax
  __int64 v198; // rcx
  unsigned int v199; // edx
  __int64 v200; // rcx
  int v201; // eax
  int v202; // ecx
  int TouchTimeFromCPLValue; // eax
  int v204; // eax
  __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // rcx
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  const struct tagWND *CompositionInputWindowUIOwner; // rcx
  const struct tagWND *TopLevelWindow; // rax
  __int64 v211; // rdx
  __int64 v212; // rdx
  const struct tagQMSG *v213; // rdx
  __int128 v214; // xmm12
  __int128 v215; // xmm13
  __int128 v216; // xmm14
  __int128 v217; // xmm15
  int v218; // r12d
  __int64 *v219; // rcx
  __int64 v220; // rcx
  int v221; // r9d
  unsigned int *v222; // rax
  _DWORD *v223; // rax
  __int64 v224; // r15
  __int64 v225; // rax
  __int64 v226; // rax
  struct tagWND *v227; // rbx
  __int64 v228; // rdx
  struct tagQ **v229; // rcx
  __int64 v230; // rcx
  __int128 v231; // xmm6
  __int128 v232; // xmm7
  __int128 v233; // xmm8
  __int128 v234; // xmm9
  __int128 v235; // xmm10
  __int128 v236; // xmm11
  __int64 v237; // rdx
  struct tagWND *v238; // rcx
  __int64 v239; // rax
  __int64 v240; // rdx
  __int64 v241; // rax
  int v242; // r13d
  unsigned __int64 v243; // rcx
  __int64 v244; // rax
  __int64 v245; // rcx
  const struct tagQMSG *v246; // r8
  __int64 v247; // rbx
  struct tagTHREADINFO *v248; // rcx
  __int64 v249; // rcx
  int v250; // ebx
  __int64 v251; // r9
  struct tagWND *v252; // rcx
  int v253; // ebx
  int v254; // ebx
  int v255; // ebx
  struct _W32THREAD *v256; // rbx
  __int64 v257; // r8
  __int64 v258; // rdx
  __int64 MiPWindowFlags; // rax
  int v260; // edx
  int v261; // eax
  int InteractiveControlInputMessage; // eax
  char v263; // bl
  struct tagMSG *v264; // r12
  _QWORD *v265; // rax
  unsigned int v266; // ecx
  _DWORD *v267; // rax
  HWND v268; // rax
  unsigned __int64 v269; // rax
  __int64 v270; // rdx
  __int64 v271; // rdx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rdx
  __int64 v275; // rdx
  __int64 v276; // rdx
  char v277; // r15
  char v278; // r12
  __int64 v279; // rax
  __int64 v280; // r15
  __int64 v281; // rdi
  __int64 v282; // rbx
  __int64 v283; // rdx
  __int64 v284; // rdx
  __int64 v285; // rdx
  __int64 v286; // rdx
  __int64 v287; // rdx
  __int64 v288; // rdx
  __int64 v289; // rdx
  unsigned __int64 v290; // [rsp+28h] [rbp-A50h]
  unsigned int v291[2]; // [rsp+70h] [rbp-A08h] BYREF
  struct tagWND *ThreadDesktopWindow; // [rsp+78h] [rbp-A00h] BYREF
  int v293; // [rsp+80h] [rbp-9F8h]
  BOOL v294; // [rsp+84h] [rbp-9F4h]
  unsigned int v295; // [rsp+88h] [rbp-9F0h]
  bool v296; // [rsp+8Ch] [rbp-9ECh]
  void *v297; // [rsp+90h] [rbp-9E8h] BYREF
  unsigned __int64 v298; // [rsp+98h] [rbp-9E0h] BYREF
  POINT pt; // [rsp+A0h] [rbp-9D8h] BYREF
  int v300; // [rsp+A8h] [rbp-9D0h] BYREF
  int v301; // [rsp+ACh] [rbp-9CCh] BYREF
  int v302; // [rsp+B0h] [rbp-9C8h]
  struct _W32THREAD *v303; // [rsp+B8h] [rbp-9C0h]
  bool v304; // [rsp+C0h] [rbp-9B8h]
  bool v305; // [rsp+C1h] [rbp-9B7h]
  _BYTE v306[2]; // [rsp+C2h] [rbp-9B6h] BYREF
  unsigned int v307; // [rsp+C4h] [rbp-9B4h]
  int v308; // [rsp+C8h] [rbp-9B0h]
  int v309; // [rsp+CCh] [rbp-9ACh]
  int v310; // [rsp+D0h] [rbp-9A8h]
  ULONG_PTR v311; // [rsp+D8h] [rbp-9A0h]
  struct tagQMSG *v312; // [rsp+E0h] [rbp-998h]
  struct tagQMSG **v313; // [rsp+E8h] [rbp-990h]
  struct _W32THREAD *v314; // [rsp+F0h] [rbp-988h]
  int v315[2]; // [rsp+F8h] [rbp-980h]
  int v316; // [rsp+100h] [rbp-978h]
  int v317; // [rsp+104h] [rbp-974h]
  __int64 v318; // [rsp+108h] [rbp-970h]
  __int128 v319; // [rsp+110h] [rbp-968h]
  struct _W32THREAD *v320; // [rsp+120h] [rbp-958h]
  int v321; // [rsp+128h] [rbp-950h]
  struct tagTHREADINFO *v322; // [rsp+130h] [rbp-948h]
  struct _W32THREAD *v323; // [rsp+138h] [rbp-940h]
  int v324; // [rsp+140h] [rbp-938h]
  int v325; // [rsp+144h] [rbp-934h]
  __int64 v326; // [rsp+148h] [rbp-930h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+150h] [rbp-928h] BYREF
  __int64 v328; // [rsp+168h] [rbp-910h]
  int v329; // [rsp+170h] [rbp-908h]
  struct tagMSG *v330; // [rsp+190h] [rbp-8E8h]
  __int64 v331[3]; // [rsp+198h] [rbp-8E0h] BYREF
  char v332[8]; // [rsp+1B0h] [rbp-8C8h] BYREF
  __int64 *v333; // [rsp+1B8h] [rbp-8C0h] BYREF
  _QWORD v334[4]; // [rsp+1C0h] [rbp-8B8h] BYREF
  RECT rc; // [rsp+1E0h] [rbp-898h] BYREF
  _DWORD v336[2]; // [rsp+1F0h] [rbp-888h] BYREF
  __int128 v337; // [rsp+1F8h] [rbp-880h]
  int *v338; // [rsp+208h] [rbp-870h]
  unsigned int v339; // [rsp+210h] [rbp-868h]
  char v340; // [rsp+214h] [rbp-864h]
  __int16 v341; // [rsp+215h] [rbp-863h]
  char v342; // [rsp+217h] [rbp-861h]
  char *v343; // [rsp+218h] [rbp-860h]
  char v344; // [rsp+220h] [rbp-858h]
  int v345; // [rsp+221h] [rbp-857h]
  __int16 v346; // [rsp+225h] [rbp-853h]
  char v347; // [rsp+227h] [rbp-851h]
  __int64 v348; // [rsp+228h] [rbp-850h]
  __int128 v349; // [rsp+230h] [rbp-848h] BYREF
  __int128 v350; // [rsp+240h] [rbp-838h]
  ULONG_PTR v351[2]; // [rsp+260h] [rbp-818h] BYREF
  ULONG_PTR v352[2]; // [rsp+270h] [rbp-808h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+280h] [rbp-7F8h] BYREF
  _BYTE v354[24]; // [rsp+298h] [rbp-7E0h] BYREF
  _BYTE v355[24]; // [rsp+2B0h] [rbp-7C8h] BYREF
  ULONG_PTR v356[3]; // [rsp+2C8h] [rbp-7B0h] BYREF
  __int128 v357; // [rsp+2E0h] [rbp-798h]
  _BYTE v358[24]; // [rsp+2F0h] [rbp-788h] BYREF
  _BYTE v359[24]; // [rsp+308h] [rbp-770h] BYREF
  _BYTE v360[24]; // [rsp+320h] [rbp-758h] BYREF
  _BYTE v361[24]; // [rsp+338h] [rbp-740h] BYREF
  __int128 v362; // [rsp+350h] [rbp-728h] BYREF
  __int128 v363; // [rsp+360h] [rbp-718h]
  __int128 v364; // [rsp+370h] [rbp-708h]
  __int128 v365; // [rsp+380h] [rbp-6F8h]
  __int128 v366; // [rsp+390h] [rbp-6E8h]
  __int128 v367; // [rsp+3A0h] [rbp-6D8h]
  ULONG_PTR v368[2]; // [rsp+3C8h] [rbp-6B0h] BYREF
  ULONG_PTR v369[2]; // [rsp+3D8h] [rbp-6A0h] BYREF
  ULONG_PTR v370[2]; // [rsp+3E8h] [rbp-690h] BYREF
  ULONG_PTR v371[3]; // [rsp+3F8h] [rbp-680h] BYREF
  __int128 v372[3]; // [rsp+410h] [rbp-668h] BYREF
  __int64 v373; // [rsp+440h] [rbp-638h]
  __int64 v374; // [rsp+448h] [rbp-630h]
  __int64 v375; // [rsp+450h] [rbp-628h]
  __int128 v376; // [rsp+458h] [rbp-620h]
  __int64 v377; // [rsp+468h] [rbp-610h]
  __int128 v378; // [rsp+478h] [rbp-600h] BYREF
  __int128 v379; // [rsp+488h] [rbp-5F0h]
  __int128 v380; // [rsp+498h] [rbp-5E0h]
  __int128 v381; // [rsp+4A8h] [rbp-5D0h]
  __int128 v382; // [rsp+4B8h] [rbp-5C0h]
  __int128 v383; // [rsp+4C8h] [rbp-5B0h]
  __int128 v384; // [rsp+4E0h] [rbp-598h] BYREF
  __int128 v385; // [rsp+4F0h] [rbp-588h]
  __int128 v386; // [rsp+500h] [rbp-578h]
  __int128 v387; // [rsp+510h] [rbp-568h]
  __int128 v388; // [rsp+520h] [rbp-558h]
  __int128 v389; // [rsp+530h] [rbp-548h] BYREF
  __int128 v390; // [rsp+540h] [rbp-538h]
  __m256i v391; // [rsp+550h] [rbp-528h] BYREF
  __int128 v392; // [rsp+570h] [rbp-508h] BYREF
  __int128 v393; // [rsp+580h] [rbp-4F8h]
  __int128 v394; // [rsp+590h] [rbp-4E8h]
  __int64 v395[2]; // [rsp+5A0h] [rbp-4D8h] BYREF
  __int128 v396; // [rsp+5B0h] [rbp-4C8h]
  __int64 v397; // [rsp+5C0h] [rbp-4B8h]
  __int128 v398; // [rsp+5D0h] [rbp-4A8h] BYREF
  __int128 v399; // [rsp+5E0h] [rbp-498h]
  __int128 v400; // [rsp+5F0h] [rbp-488h]
  __int128 v401; // [rsp+600h] [rbp-478h]
  __int128 v402; // [rsp+610h] [rbp-468h]
  __int128 v403; // [rsp+620h] [rbp-458h]
  __int128 v404; // [rsp+630h] [rbp-448h]
  __m256i v405; // [rsp+640h] [rbp-438h] BYREF
  __int128 v406; // [rsp+660h] [rbp-418h]
  __int128 v407; // [rsp+670h] [rbp-408h]
  __int128 v408; // [rsp+680h] [rbp-3F8h]
  __int128 v409; // [rsp+690h] [rbp-3E8h] BYREF
  __int128 v410; // [rsp+6A0h] [rbp-3D8h]
  __int128 v411; // [rsp+6B0h] [rbp-3C8h]
  __int128 v412; // [rsp+6C0h] [rbp-3B8h]
  __int128 v413; // [rsp+6D0h] [rbp-3A8h]
  __int128 v414; // [rsp+6E0h] [rbp-398h]
  __int128 v415; // [rsp+6F0h] [rbp-388h]
  __m256i v416; // [rsp+700h] [rbp-378h]
  __int128 v417; // [rsp+720h] [rbp-358h]
  __int128 v418; // [rsp+730h] [rbp-348h]
  __int128 v419; // [rsp+740h] [rbp-338h]
  _OWORD v420[7]; // [rsp+750h] [rbp-328h] BYREF
  __m256i v421; // [rsp+7C0h] [rbp-2B8h]
  __int128 v422; // [rsp+7E0h] [rbp-298h]
  __int128 v423; // [rsp+7F0h] [rbp-288h]
  __int128 v424; // [rsp+800h] [rbp-278h]
  char v425[24]; // [rsp+810h] [rbp-268h] BYREF
  int v426; // [rsp+828h] [rbp-250h]
  __int64 v427; // [rsp+88Ch] [rbp-1ECh]
  int v428; // [rsp+894h] [rbp-1E4h]
  __int64 v429; // [rsp+898h] [rbp-1E0h]
  _OWORD v430[12]; // [rsp+8D0h] [rbp-1A8h] BYREF

  v302 = a4;
  *(_QWORD *)v315 = a3;
  v330 = a2;
  v328 = a1;
  v331[1] = a1;
  v322 = (struct tagTHREADINFO *)a1;
  v326 = a1;
  BugCheckParameter3[2] = (ULONG_PTR)a2;
  v331[2] = a3;
  v321 = a4;
  v313 = a8;
  *(__int64 *)((char *)&v391.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v391.m256i_i32[5] = 0;
  v391.m256i_i64[3] = 0LL;
  *(__int64 *)((char *)&v405.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v405.m256i_i32[5] = 0;
  v405.m256i_i64[3] = 0LL;
  v291[0] = 0;
  v298 = 0LL;
  v297 = 0LL;
  pt = 0LL;
  v300 = 0;
  v301 = 0;
  *(_OWORD *)v395 = 0LL;
  v396 = 0LL;
  v397 = 0LL;
  v324 = 0;
  v9 = 1;
  v291[1] = a6 & 1;
  v317 = 0;
  memset_0(&v362, 0, 0x60uLL);
  v295 = 0;
  v294 = 0;
  v296 = 0;
  v311 = 0LL;
  *a8 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline();
  v11 = a7;
  if ( a7 == 0x2000 )
  {
    v12 = *(_QWORD *)(a1 + 472);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( *(_QWORD *)(v12 + 104) && _bittest64((const signed __int64 *)(a1 + 1376), 0x24u) )
      {
        goto LABEL_5;
      }
    }
    else if ( *(_QWORD *)(v12 + 104) )
    {
LABEL_5:
      EtwTraceInputQueueLockedPeekRecursion();
      return 0LL;
    }
  }
  v316 = 0;
  v308 = 0;
  v293 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) )
  {
    v15 = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a7);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v13,
        *(void **)(UserSessionState + 56744),
        4u,
        v290,
        0x1Eu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      v11 = a7;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) = a1;
    v15 = 1;
    **(_DWORD **)(a1 + 488) |= 1u;
  }
  if ( (v11 & 0x1C07) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 472);
    if ( v291[1] )
    {
      *(_DWORD *)(v16 + 500) &= ~0x400u;
    }
    else
    {
      *(_DWORD *)(v16 + 500) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) != a1 )
  {
    EtwTraceInputQueueLocked();
    return 2LL;
  }
  v303 = 0LL;
  v323 = 0LL;
  v318 = 0LL;
  v320 = 0LL;
  v314 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v354, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, 0LL);
  v331[0] = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, 0LL);
  v333 = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v352, a1, 0LL);
  v334[0] = v331;
  v334[1] = v358;
  v334[2] = &v333;
  v334[3] = v352;
  ThreadDesktopWindow = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v306, v18);
LABEL_24:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v15 = 0;
  }
  if ( v20 || v15 )
  {
    v21 = *(_QWORD *)(a1 + 472);
    v22 = *(_QWORD *)(v21 + 104);
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v20,
      v15,
      *(void **)(v23 + 56744),
      5u,
      0x12u,
      0x1Fu,
      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
      v21,
      v22);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
LABEL_35:
  v15 = 1;
LABEL_36:
  v24 = v295;
LABEL_37:
  while ( 2 )
  {
    LOBYTE(v25) = v294;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v329 = (**(_DWORD **)(a1 + 528) >> 9) & 1;
                      v26 = *(_QWORD *)(a1 + 472);
                      if ( *(_QWORD *)(v26 + 104) )
                      {
                        if ( !v25 )
                        {
                          v294 = ((v24 - 1) & 0xFFFFFFFD) == 0;
                          v296 = ((v24 - 1) & 0xFFFFFFFD) == 0;
                        }
                      }
                      else
                      {
                        v295 = 0;
                        v294 = 0;
                        v296 = 0;
                      }
                      v27 = 0;
                      v307 = 0;
                      v298 = 0LL;
                      v309 = 0;
                      v310 = 0;
                      NextSysMsg = xxxGetNextSysMsg(
                                     (struct tagTHREADINFO *)a1,
                                     *(struct tagQMSG **)(v26 + 104),
                                     (struct tagQMSG *)&v384);
                      v312 = NextSysMsg;
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v29 = 0;
                      }
                      v30 = &WPP_RECORDER_INITIALIZED;
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v15 = 0;
                      }
                      if ( v29 || v15 )
                      {
                        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                        NextSysMsg = v312;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v29,
                          v15,
                          *(void **)(v31 + 56744),
                          5u,
                          v290,
                          0x20u,
                          (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = NextSysMsg;
                      if ( !NextSysMsg )
                      {
                        v24 = v295;
                        goto LABEL_74;
                      }
                      v32 = DWORD1(v390);
                      if ( (BYTE4(v390) & 0x20) == 0 )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_1263511866__private_IsEnabledDeviceUsageNoInline() )
                      {
                        v15 = 1;
                        v24 = v295;
                        v25 = v294;
                        if ( (WORD2(v390) & 0x100) != 0 )
                        {
                          continue;
                        }
                      }
                      v33 = v313;
                      *v313 = NextSysMsg;
                      *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                      v291[1] = 0;
                      v32 = DWORD1(v390);
                      if ( (DWORD1(v390) & 0x8000000) != 0 )
                      {
                        *((_DWORD *)*v33 + 25) |= 0x8000000u;
                        v32 = DWORD1(v390);
                      }
                      break;
                    }
                    if ( (v32 & 0x2000) == 0 )
                    {
                      break;
                    }
                    v24 = v295;
                    v15 = 1;
                    if ( *((_QWORD *)&v390 + 1) == a1 )
                    {
                      v24 = 1;
                    }
                    v295 = v24;
                    LOBYTE(v25) = 1;
                    v294 = v25;
                    v296 = 1;
                  }
                  LOBYTE(v25) = v294;
                  if ( (v32 & 0x10000) == 0 )
                  {
                    break;
                  }
                  v15 = 1;
                  v24 = v295;
                  if ( *((_QWORD *)&v390 + 1) == a1 )
                  {
                    v24 = 3;
                    v295 = 3;
                    goto LABEL_37;
                  }
                }
                if ( (_DWORD)v390 == 4 && v294 )
                {
                  DeferSysPeekMsg(a1, 3LL);
                  goto LABEL_35;
                }
                v24 = v295;
                if ( (v32 & 0x4000) == 0 )
                {
                  break;
                }
                v15 = 1;
                if ( *((_QWORD *)&v390 + 1) == a1 )
                {
                  v24 = 2;
                  v295 = 2;
                }
              }
              if ( (unsigned int)ShouldDeferMessage(v295, (__int64)&v384) )
              {
                v24 = 3;
                DeferSysPeekMsg(a1, 3LL);
                v295 = 3;
                v15 = 1;
                goto LABEL_37;
              }
LABEL_74:
              if ( !*(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) )
              {
                if ( a7 == 0x2000 )
                {
                  ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
                }
                goto LABEL_820;
              }
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, (__int64)v30);
              v15 = 1;
              ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v385, 1);
              Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)BugCheckParameter3);
              v35 = (unsigned int)v390;
              if ( !(_DWORD)v390 )
              {
                break;
              }
              if ( (_DWORD)v390 == 4 )
              {
                LOBYTE(v25) = v294;
                if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) != *(_QWORD *)(*(_QWORD *)(a1 + 472) + 40LL) )
                {
                  continue;
                }
              }
              if ( (_DWORD)v390 != 9 || DWORD2(v385) != 96 )
              {
                goto LABEL_88;
              }
              for ( i = *((_QWORD *)&v384 + 1); i && IsHiddenByInputService(i); i = *(_QWORD *)(i + 8) )
              {
                ;
              }
              LOBYTE(v25) = v294;
              if ( !i )
              {
LABEL_88:
                if ( *((_QWORD *)&v390 + 1) && *((_QWORD *)&v390 + 1) != a1 )
                {
                  v37 = *(_QWORD *)(a1 + 472);
                  if ( *(_QWORD *)(*((_QWORD *)&v390 + 1) + 472LL) != v37 )
                  {
                    CleanEventMessage(*(struct tagQMSG **)(v37 + 104));
                    DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                    goto LABEL_24;
                  }
                  v38 = (struct _W32THREAD *)*((_QWORD *)&v390 + 1);
                  v318 = *((_QWORD *)&v390 + 1);
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v361, *((struct _W32THREAD **)&v390 + 1));
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v334, v38, 0LL);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v39 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v39 || v15 )
                  {
                    v40 = *(_QWORD *)(a1 + 472);
                    v41 = *(_QWORD *)(v40 + 104);
                    v42 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                    WPP_RECORDER_AND_TRACE_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      v39,
                      v15,
                      *(void **)(v42 + 56744),
                      5u,
                      0x12u,
                      0x21u,
                      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
                      v40,
                      v41);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
LABEL_820:
                  v116 = v303;
LABEL_821:
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 0LL;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v277 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v277 = 0;
                  }
                  v278 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v277 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v279 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v277,
                      v278,
                      *(void **)(v279 + 56744),
                      4u,
                      v290,
                      0x25u,
                      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) = 0LL;
                  **(_DWORD **)(a1 + 488) &= ~1u;
                  v280 = v318;
                  v281 = (__int64)v320;
                  v282 = (__int64)v314;
                  if ( v323 )
                  {
                    SetWakeBit((__int64)v323, 16385LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
                  }
                  else if ( !v116 && !v318 && !v320 && !v314 )
                  {
                    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v323 + 1);
LABEL_846:
                    CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v306, v283);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v352);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, v284);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v285);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v286);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v287);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v288);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v354, v289);
                    return 0LL;
                  }
                  if ( v116 )
                  {
                    SetWakeBit((__int64)v116, 16390LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
                  }
                  if ( v281 )
                  {
                    SetWakeBit(v281, 17408LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
                  }
                  if ( v282 )
                  {
                    SetWakeBit(v282, 20480LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
                  }
                  if ( v280 )
                  {
                    SetWakeBit(v280, 8256LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
                  }
                  v283 = v331[0];
                  if ( v331[0] )
                  {
                    LogInputQueueWakeTransfer(a1, v331[0], v333);
                  }
                  goto LABEL_846;
                }
                EtwTraceRetrieveQueueEventMessage(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL));
                DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                  || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v44 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v15 = 0;
                }
                if ( v44 || v15 )
                {
                  v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v44,
                    v15,
                    *(void **)(v45 + 56744),
                    5u,
                    0x12u,
                    0x22u,
                    (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                }
                *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
                xxxProcessEventMessage(a1, (__int64)&v384);
                v15 = 1;
                goto LABEL_24;
              }
            }
            LOBYTE(v25) = v294;
          }
          while ( a7 == 0x2000 );
          v46 = DWORD2(v385);
          v291[0] = DWORD2(v385);
          if ( DWORD2(v385) > 0x24A )
          {
            if ( DWORD2(v385) > 0x2ED )
            {
              if ( DWORD2(v385) == 750 || DWORD2(v385) == 751 || DWORD2(v385) == 752 )
              {
LABEL_777:
                if ( !v302 && a5 == -1 )
                {
                  goto LABEL_787;
                }
                if ( v302 <= a5 )
                {
                  if ( DWORD2(v385) >= v302 )
                  {
                    v261 = 1;
                    if ( DWORD2(v385) <= a5 )
                    {
                      goto LABEL_786;
                    }
                  }
                }
                else if ( DWORD2(v385) < a5 || DWORD2(v385) > v302 )
                {
                  v261 = 1;
LABEL_786:
                  if ( !v261 )
                  {
                    goto LABEL_820;
                  }
LABEL_787:
                  if ( !(unsigned int)IsInsideMenuLoop(a1) )
                  {
                    if ( v291[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                    }
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                    }
                    v297 = (void *)*((_QWORD *)&v386 + 1);
                    v298 = v386;
                    InteractiveControlInputMessage = xxxRetrieveInteractiveControlInputMessage(
                                                       (unsigned __int16)v386,
                                                       WORD1(v386));
                    if ( InteractiveControlInputMessage == 1 )
                    {
                      goto LABEL_354;
                    }
                    if ( InteractiveControlInputMessage == 2 )
                    {
                      goto LABEL_820;
                    }
                  }
                  goto LABEL_281;
                }
                v261 = 0;
                goto LABEL_786;
              }
              v142 = DWORD2(v385) - 753;
              v141 = DWORD2(v385) == 753;
            }
            else
            {
              if ( DWORD2(v385) == 749 )
              {
                goto LABEL_777;
              }
              if ( DWORD2(v385) == 593 || DWORD2(v385) == 594 || DWORD2(v385) == 595 )
              {
LABEL_420:
                v117 = v302;
LABEL_742:
                if ( (((_DWORD)v392 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v392 != 50 )
                {
                  v291[0] = v46;
                  v297 = (void *)*((_QWORD *)&v386 + 1);
                  v298 = v386;
LABEL_745:
                  if ( v291[1] )
                  {
                    if ( (unsigned int)IsMiPActive(a1, 0LL) && v27 )
                    {
                      if ( ThreadDesktopWindow )
                      {
                        v249 = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v249 = 0LL;
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 1552) + 48LL) = v249;
                      v257 = *(_QWORD *)(a1 + 1552);
                      v258 = *(unsigned int *)(v257 + 36);
                      if ( (v258 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                      {
                        LODWORD(v258) = v258 & 0xFFBFFFFF;
                        *(_DWORD *)(v257 + 36) = v258;
                      }
                      MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow, v258);
                      SetMiPWindowFlags(ThreadDesktopWindow, MiPWindowFlags & 0xFFFFFFFFFFFFFFFEuLL);
                      if ( ((DWORD2(v385) - 578) & 0xFFFFFFFB) != 0 )
                      {
                        if ( ((DWORD2(v385) - 579) & 0xFFFFFFFB) == 0 )
                        {
                          **(_DWORD **)(a1 + 1552) &= ~8u;
                        }
                      }
                      else
                      {
                        v260 = 0;
                        if ( DWORD2(v385) == 578 )
                        {
                          v260 = 8;
                        }
                        **(_DWORD **)(a1 + 1552) = v260 | **(_DWORD **)(a1 + 1552) & 0xFFFFFFF7;
                      }
                    }
                    else
                    {
                      xxxSkipSysMsgEx(v248, (struct tagQMSG *)&v384, 1);
                    }
                  }
                  if ( (unsigned int)IsPointerMessageTouchpad((struct tagTHREADINFO *)a1, *((__int64 *)&v386 + 1), v27) )
                  {
                    if ( !v291[1] && !ShouldReceiveTouchpadMessages((const struct tagTHREADINFO *)a1, v385) )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                    }
                    if ( v291[0] == 595 )
                    {
                      v297 = (void *)-1LL;
                    }
                  }
                  goto LABEL_354;
                }
                EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, (unsigned __int16)v386, v46);
                v430[0] = *(_OWORD *)NextSysMsg;
                v430[1] = *((_OWORD *)NextSysMsg + 1);
                v430[2] = *((_OWORD *)NextSysMsg + 2);
                v430[3] = *((_OWORD *)NextSysMsg + 3);
                v430[4] = *((_OWORD *)NextSysMsg + 4);
                v430[5] = *((_OWORD *)NextSysMsg + 5);
                v430[6] = *((_OWORD *)NextSysMsg + 6);
                v430[7] = *((_OWORD *)NextSysMsg + 7);
                v430[8] = *((_OWORD *)NextSysMsg + 8);
                v430[9] = *((_OWORD *)NextSysMsg + 9);
                v430[10] = *((_OWORD *)NextSysMsg + 10);
                v430[11] = *((_OWORD *)NextSysMsg + 11);
                v250 = xxxRetrievePointerInputMessage(
                         a1,
                         *(__int64 *)v315,
                         v117,
                         a5,
                         1,
                         0,
                         (int *)&v291[1],
                         NextSysMsg,
                         (__int64 *)&ThreadDesktopWindow,
                         v291,
                         &v298,
                         (unsigned __int64 *)&v297,
                         &v300,
                         v313);
                InputTraceLogging::Pointer::RetrieveMessage((__int64)v430, 0, v250, v251);
                EtwTraceEndPointerMessageRetrieve((__int64)v430, (unsigned __int16)v386, DWORD2(v385));
                v252 = ThreadDesktopWindow;
                if ( ThreadDesktopWindow )
                {
                  Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
                }
                v253 = v250 - 1;
                if ( !v253 )
                {
                  goto LABEL_745;
                }
                v254 = v253 - 1;
                if ( !v254 )
                {
                  if ( v300 )
                  {
                    v256 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                    v314 = v256;
                    Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v359, v256);
                    lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                      (__int64)v334,
                      v256,
                      (__int64)ThreadDesktopWindow);
                  }
                  goto LABEL_820;
                }
                v255 = v254 - 1;
                if ( v255 )
                {
                  *v313 = 0LL;
                  if ( v255 == 1 )
                  {
                    goto LABEL_36;
                  }
                }
                else
                {
                  xxxDefPointerProc((__int64)v252, DWORD2(v385), v386, *((__int64 *)&v386 + 1));
                  *v313 = 0LL;
                }
                goto LABEL_281;
              }
              v142 = DWORD2(v385) - 744;
              v141 = DWORD2(v385) == 744;
            }
            if ( v141 )
            {
              goto LABEL_777;
            }
            v143 = v142 - 1;
            if ( !v143 )
            {
              goto LABEL_777;
            }
            v144 = v143 - 1;
            if ( !v144 || (unsigned int)(v144 - 1) < 2 )
            {
              goto LABEL_777;
            }
            goto LABEL_494;
          }
          if ( DWORD2(v385) == 586 )
          {
            goto LABEL_420;
          }
          if ( DWORD2(v385) <= 0x11B )
          {
            break;
          }
          switch ( DWORD2(v385) )
          {
            case 0x20A:
            case 0x20E:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
                && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
              {
                goto LABEL_820;
              }
              if ( (unsigned int)IsInsideMenuLoop(a1) )
              {
                goto LABEL_281;
              }
              if ( (DWORD1(v390) & 0x100000) != 0 )
              {
                v120 = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                ThreadDesktopWindow = v120;
              }
              else
              {
                if ( !ThreadDesktopWindow || (v121 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v119)) )
                {
                  v121 = 0;
                }
                if ( v121 )
                {
                  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow, v119) )
                  {
                    goto LABEL_281;
                  }
                }
                else
                {
                  ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v119);
                }
                Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v370, (__int64)ThreadDesktopWindow);
                v122 = (unsigned int)xxxDCEWindowHitTest(
                                       ThreadDesktopWindow,
                                       512,
                                       v386,
                                       *((__int64 *)&v386 + 1),
                                       (struct tagPOINT)v389,
                                       (__int64)&v301,
                                       4 * (unsigned int)v121 + 9);
                ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v122, 1);
                v123 = (struct tagWND *)HMValidateHandleNoSecure(v122, 1);
                InputTraceLogging::Mouse::SecondaryHitTest(
                  (const struct tagQMSG *)&v384,
                  (const struct tagPOINT *)&v389,
                  v123);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v370, v124);
                v120 = ThreadDesktopWindow;
              }
              if ( !v120 )
              {
                goto LABEL_281;
              }
              Win32HM_ExchangeThreadLock<1>((__int64)v120, (__int64)BugCheckParameter3);
              v125 = *((_QWORD *)ThreadDesktopWindow + 2);
              v300 = v125 != v326;
              if ( v125 != v328 )
              {
                v126 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v126 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_281;
                }
                if ( !v323 )
                {
                  v323 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v127 = v323;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v354, (struct _W32THREAD *)v126);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v334,
                    v127,
                    (__int64)ThreadDesktopWindow);
                }
              }
              v117 = v302;
              v128 = MiPCheckMsgFilter((__int64)NextSysMsg, v291[0], (unsigned int)v302, a5);
              v24 = v295;
              LOBYTE(v25) = v294;
              if ( v128 )
              {
                v129 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v315);
                LOBYTE(v25) = v294;
                if ( v129 )
                {
                  if ( v300 )
                  {
                    goto LABEL_820;
                  }
                  if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                  {
                    if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                    {
                      *(__int64 *)((char *)&v421.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                      v421.m256i_i32[5] = 0;
                      v421.m256i_i64[3] = 0LL;
                      if ( ShouldGenerateMipMessage(v131, v130, v132)
                        && (unsigned int)GeneratePointerMessageFromMouse(
                                           (struct tagQMSG *)v420,
                                           v291[0],
                                           NextSysMsg,
                                           v134,
                                           v133) )
                      {
                        v384 = v420[0];
                        v385 = v420[1];
                        v386 = v420[2];
                        v387 = v420[3];
                        v388 = v420[4];
                        v389 = v420[5];
                        v390 = v420[6];
                        v391 = v421;
                        v392 = v422;
                        v393 = v423;
                        v394 = v424;
                        v27 = 1;
                        v307 = 1;
                        if ( v291[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        }
                        goto LABEL_741;
                      }
                      if ( v291[1] )
                      {
                        *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        goto LABEL_464;
                      }
LABEL_466:
                      MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                      v298 = v386 | MouseKeyFlags;
                      v297 = (void *)*((_QWORD *)&v386 + 1);
                      pt.x = SWORD4(v386);
                      pt.y = SWORD5(v386);
                      PhysicalToLogicalDPIPointWithHitTest(&pt, &pt, 0LL, ThreadDesktopWindow);
                      v297 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                      *(POINT *)((char *)&v387 + 4) = pt;
                      v395[0] = (__int64)pt;
                      if ( ThreadDesktopWindow )
                      {
                        v395[1] = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v395[1] = 0LL;
                      }
                      LODWORD(v396) = 0;
                      *((_QWORD *)&v396 + 1) = *((_QWORD *)&v388 + 1);
                      LODWORD(v397) = v386;
                      if ( !v291[1] || (v308 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0LL, v291[0], (__int128 *)v395)) )
                      {
                        v139 = **(_QWORD **)(a1 + 512);
                        if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v139 + 16)) & 0x100) == 0
                          || (v308 = 1, !(unsigned int)xxxCallMouseHook(v291[0], (unsigned int *)v395, v291[1])) )
                        {
                          if ( (unsigned int)PsGetWin32KFilterSet(v139, v138) != 5
                            || (v140 = *((_QWORD *)PtiCurrent() + 66), v304 = 0,
                                                                       !(v304 = *(_QWORD *)(v140 + 248) != 0LL))
                            || !xxxClientCallLocalMouseHooks(v291[0], (__int64)v395, v291[1]) )
                          {
                            if ( !v308
                              || !v291[1]
                              || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
                            {
                              goto LABEL_354;
                            }
                            v102 = v291[0];
                            v101 = v395;
                            v103 = 6LL;
                            goto LABEL_353;
                          }
                        }
                      }
LABEL_281:
                      v85 = v293;
                      goto LABEL_282;
                    }
                    if ( !v291[1] )
                    {
                      goto LABEL_466;
                    }
                    if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                    {
                      if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                      {
                        v135 = *(_DWORD **)(a1 + 1552);
                        if ( v135 )
                        {
                          if ( (*v135 & 2) == 0 && (*v135 & 4) == 0 )
                          {
                            goto LABEL_676;
                          }
                        }
                      }
                      v136 = *(_DWORD **)(a1 + 1552);
                      if ( v136 )
                      {
                        *v136 &= ~2u;
                      }
                    }
                  }
LABEL_464:
                  if ( v291[1] )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                  }
                  goto LABEL_466;
                }
              }
              break;
            case 0x238:
              goto LABEL_132;
            case 0x240:
LABEL_127:
              if ( !ThreadDesktopWindow )
              {
                goto LABEL_281;
              }
              v47 = (char *)*((_QWORD *)ThreadDesktopWindow + 5);
              if ( v47[20] < 0 )
              {
                goto LABEL_281;
              }
              if ( v47[19] < 0 )
              {
                goto LABEL_281;
              }
              v48 = v47[31];
              if ( (v48 & 8) != 0 || (v48 & 0x10) == 0 )
              {
                goto LABEL_281;
              }
              goto LABEL_132;
            case 0x245:
            case 0x246:
            case 0x247:
            case 0x249:
              goto LABEL_420;
            default:
LABEL_494:
              pt.x = SWORD4(v386);
              pt.y = SWORD5(v386);
              v301 = 1;
              if ( (BYTE4(v390) & 0x20) == 0 && (DWORD1(v390) & 0x8000000) == 0
                || !ThreadDesktopWindow
                || (v35 = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8,
                    (((unsigned __int16)v35 ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow
                                                                                         + 2)
                                                                                       + 464LL)
                                                                           + 268LL) >> 8)) & 0x1FF) != 0) )
              {
                v145 = ThreadDesktopWindow;
                if ( !ThreadDesktopWindow || (v146 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v35)) )
                {
                  v146 = 0;
                }
                v317 = v146;
                v147 = *(_QWORD *)(a1 + 472);
                v148 = *(HWND **)(v147 + 128);
                if ( v148 )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(v147 + 128);
                  InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v384, *v148, (__int64)v145, v34);
                }
                else
                {
                  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v351);
                  if ( v146 )
                  {
                    v151 = ThreadDesktopWindow;
                  }
                  else
                  {
                    v151 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v150, v149)
                                                                                 + 19840)
                                                                     + 496LL)
                                                         + 8LL)
                                             + 24LL);
                    Win32HM_LockIntoThread<1>(a1, (__int64)v151, (__int64 *)v351);
                  }
                  if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
                  {
                    v336[0] = v153;
                    v336[1] = 0;
                    v337 = v386;
                    v338 = &v301;
                    v339 = v152;
                    v340 = 0;
                    v341 = 0;
                    v342 = 0;
                    v343 = (char *)&v389 + 8;
                    v344 = 0;
                    v345 = 0;
                    v346 = 0;
                    v347 = 0;
                    v348 = 0LL;
                    v154 = xxxDCEWindowHitTestIndirect(v151, (POINT)v389, 0, (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v336);
                    v155 = (int)v154;
                    if ( v154 && v344 )
                    {
                      *((_QWORD *)&v386 + 1) = *((_QWORD *)&v337 + 1);
                      DWORD1(v387) = SWORD4(v337);
                      DWORD2(v387) = SWORD5(v337);
                      pt = *(POINT *)((char *)&v387 + 4);
                    }
                  }
                  else
                  {
                    v155 = xxxWindowHitTest((__int64)v151, pt, &v301, v152);
                  }
                  v156 = (struct tagWND *)HMValidateHandleNoSecure(v155, 1);
                  InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v384, &pt, v156);
                  if ( !v146 )
                  {
                    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v351, v157);
                  }
                  ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v155, 1);
                  if ( !ThreadDesktopWindow )
                  {
                    v159 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL);
                    ThreadDesktopWindow = *(struct tagWND **)(v159 + 24);
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v159, v158)
                                                                                                  + 19840)
                                                                                      + 496LL)
                                                                          + 8LL)
                                                              + 24LL);
                    }
                  }
                  v160 = 0;
                  if ( (unsigned int)IsMiPActive(a1, 0LL) )
                  {
                    v161 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL);
                    if ( v161 )
                    {
                      v162 = (struct tagWND *)ValidateHwnd(v161);
                      if ( v162 )
                      {
                        v163 = *((_QWORD *)v162 + 2);
                        v164 = *(_QWORD *)(a1 + 472);
                        if ( *(_QWORD *)(v163 + 472) == v164 || *(_QWORD *)(v163 + 464) == *(_QWORD *)(a1 + 464) )
                        {
                          ThreadDesktopWindow = v162;
                          v301 = 1;
                          *(_DWORD *)(v164 + 172) = 0;
                          v160 = 1;
                        }
                      }
                    }
                  }
                  if ( !v160 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v326 + 472) + 172LL) = v301 != 1;
                  }
                  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v351);
                }
                if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 128LL) )
                {
                  v165 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL));
                  if ( (((unsigned __int16)(v167 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v165 + 464) + 268LL) >> 8)) & 0x1FF) != 0
                    || (unsigned int)IsOleDragDropCaptureWindow(v166) )
                  {
                    pt = (POINT)v389;
                    PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v389 + 2);
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                      || (v168 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v168 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v169 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v169 = 0;
                    }
                    if ( v168 || v169 )
                    {
                      v170 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                      WPP_RECORDER_AND_TRACE_SF_dddd(
                        WPP_GLOBAL_Control->Logger,
                        v168,
                        v169,
                        *(void **)(v170 + 56744),
                        5u,
                        0x14u,
                        0x23u,
                        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                    }
                    v297 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    *(POINT *)((char *)&v387 + 4) = pt;
                    NextSysMsg = v312;
                  }
                }
              }
              Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
              if ( (unsigned int)CheckCrossThreadInput(
                                   (struct tagTHREADINFO **)ThreadDesktopWindow,
                                   NextSysMsg,
                                   &v300,
                                   (int *)&v291[1],
                                   v313) )
              {
                goto LABEL_820;
              }
              if ( v300 )
              {
                v172 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v172 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_542;
                }
                if ( !v303 )
                {
                  v303 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v175 = v303;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, (struct _W32THREAD *)v172);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v334,
                    v175,
                    (__int64)ThreadDesktopWindow);
                }
              }
              else if ( (WORD2(v390) & 0x800) != 0
                     && !((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
                        ? CanDeliverUIPIRestrictedQMessage(
                            (const struct tagQMSG *)&v384,
                            *(const struct tagPROCESSINFO **)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL))
                        : (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                             (__int64)&v391,
                                             *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 296LL,
                                             0LL)) )
              {
                EtwTraceUIPIMsgError(
                  0LL,
                  *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL),
                  v291[0],
                  v386,
                  *((__int64 *)&v386 + 1));
LABEL_542:
                v173 = W32GetUserSessionState(v172, v171);
                zzzSetCursor(*(struct tagCURSOR **)(v173 + 23064), v174);
                goto LABEL_281;
              }
              v176 = pt;
              v177 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL);
              v178 = *(_DWORD *)(v177 + 172);
              if ( v178 && (v179 = (struct tagWND *)(unsigned int)(v178 - 2), (_DWORD)v179) )
              {
                if ( (_DWORD)v179 != 1 )
                {
                  goto LABEL_563;
                }
                v180 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v180 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v180 + 96) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v180 + 88);
                }
                v177 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL);
              }
              else
              {
                v179 = ThreadDesktopWindow;
                v182 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v182 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v182 + 112) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v182 + 104);
                }
                v177 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL);
              }
              pt.y -= v177;
LABEL_563:
              if ( !v300 && *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v177, v179) + 20360) )
              {
                v183 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 192LL) != (_QWORD)ThreadDesktopWindow;
                NCHit = FindNCHitEx(ThreadDesktopWindow, v301, pt);
                if ( v291[0] != 512 || v183 || *(_DWORD *)(*(_QWORD *)(a1 + 496) + 200LL) != NCHit )
                {
                  xxxTrackMouseMove(ThreadDesktopWindow, NCHit, v291[0], &v392);
                }
                if ( !v183 )
                {
                  v185 = *(_QWORD *)(a1 + 496);
                  if ( (*(_DWORD *)(v185 + 48) & 0x40) != 0
                    && (v291[0] != 512 || !PtInRect((const RECT *)(v185 + 204), v176)) )
                  {
                    ResetMouseHover((struct tagDESKTOP *)v185, v176);
                  }
                }
                NextSysMsg = v312;
              }
              v186 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v315);
              v24 = v295;
              LOBYTE(v25) = v294;
              if ( v186 )
              {
                v188 = 0;
                LODWORD(v319) = 0;
                if ( v291[0] == 513 )
                {
                  v53 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v384) == 0;
                  v189 = *(_QWORD *)(a1 + 472);
                  if ( v53 )
                  {
                    *(_DWORD *)(v189 + 500) &= ~0x800000u;
                  }
                  else
                  {
                    *(_DWORD *)(v189 + 500) |= 0x800000u;
                  }
                  v190 = IsMessageInputSourcePen((__int64)&v384);
                  v191 = *(_QWORD *)(v326 + 472);
                  if ( v190 )
                  {
                    *(_DWORD *)(v191 + 500) |= 0x1000000u;
                  }
                  else
                  {
                    *(_DWORD *)(v191 + 500) &= ~0x1000000u;
                  }
LABEL_591:
                  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
                    || *(_DWORD *)(*(_QWORD *)(a1 + 472) + 172LL) == 1
                    || (unsigned int)IsMenuStarted(a1) )
                  {
                    v188 = 1;
                    LODWORD(v319) = 1;
                    v192 = *(_QWORD *)(a1 + 472);
                    if ( (unsigned int)v387 <= *(_DWORD *)(v192 + 184)
                      && !*(_DWORD *)(W32GetUserSessionState(v192, v187) + 17296) )
                    {
                      v193 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                      v194 = *(_QWORD *)(a1 + 472);
                      if ( v193 == *(_QWORD *)(v194 + 192)
                        && v291[0] == *(_DWORD *)(v194 + 176)
                        && (v291[0] != 523 || WORD1(v386) == *(_WORD *)(v194 + 180)) )
                      {
                        v195 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v194, v187) + 21056) + 2040LL);
                        rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 200LL) - (((int)v195 - HIDWORD(v195)) >> 1);
                        v196 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left, HIDWORD(v195)) + 21056)
                                      + 2044LL);
                        rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL) - (((int)v196 - HIDWORD(v196)) >> 1);
                        v197 = W32GetUserSessionState((unsigned int)rc.top, HIDWORD(v196));
                        v198 = *(_QWORD *)(a1 + 472);
                        v199 = *(int *)(*(_QWORD *)(v197 + 21056) + 2040LL) >> 31;
                        rc.right = *(_DWORD *)(v198 + 200) + *(_DWORD *)(*(_QWORD *)(v197 + 21056) + 2040LL) / 2;
                        rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL)
                                  + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v198, v199) + 21056) + 2044LL) / 2;
                        if ( PtInRect(&rc, *(POINT *)((char *)&v387 + 4)) )
                        {
                          v291[0] += 2;
                          v188 = 2;
                          LODWORD(v319) = 2;
                        }
                      }
                    }
                  }
                  goto LABEL_605;
                }
                if ( v291[0] != 514 )
                {
                  if ( v291[0] == 516 )
                  {
                    goto LABEL_591;
                  }
                  if ( v291[0] != 517 )
                  {
                    if ( v291[0] == 519 )
                    {
                      goto LABEL_591;
                    }
                    if ( v291[0] != 520 )
                    {
                      if ( v291[0] != 523 )
                      {
                        if ( v291[0] != 524 )
                        {
                          goto LABEL_615;
                        }
                        goto LABEL_605;
                      }
                      goto LABEL_591;
                    }
                  }
                }
LABEL_605:
                v200 = *(_QWORD *)(a1 + 472);
                v201 = *(_DWORD *)(v200 + 500);
                if ( (v201 & 8) != 0 )
                {
                  *(_DWORD *)(v200 + 500) = v201 | 4;
                }
                if ( v291[0] - 514 <= 0xA )
                {
                  v202 = 1097;
                  if ( _bittest(&v202, v291[0] - 514) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) && (((_DWORD)v392 - 4) & 0xFFFFFFFB) == 0 )
                    {
                      if ( (_DWORD)v392 == 4 )
                      {
                        TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                      }
                      else
                      {
                        TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v392, v187);
                      }
                      *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = DWORD2(v394) + TouchTimeFromCPLValue;
                    }
                  }
                }
LABEL_615:
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) + 172LL) == 1 )
                {
                  v291[0] -= 352;
                  v298 = (unsigned int)v301;
                }
                v204 = MiPCheckMsgFilter((__int64)NextSysMsg, v291[0], (unsigned int)v302, a5);
                LOBYTE(v25) = v294;
                if ( v204 )
                {
                  if ( v300 )
                  {
                    goto LABEL_820;
                  }
                  if ( v291[0] - 512 > 0xE
                    || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x8000) == 0 )
                  {
                    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x100000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(a1 + 536), 0xFFEFFFFF);
                      xxxWindowEvent(0x800Bu, 0LL, -9, 0, 1);
                    }
                    v395[0] = *(_QWORD *)((char *)&v387 + 4);
                    if ( ThreadDesktopWindow )
                    {
                      v395[1] = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v395[1] = 0LL;
                    }
                    LODWORD(v396) = v301;
                    *((_QWORD *)&v396 + 1) = *((_QWORD *)&v388 + 1);
                    LODWORD(v397) = v386;
                    if ( v291[1] )
                    {
                      if ( v291[0] != 512 && v291[0] != 160 )
                      {
                        v308 = 1;
                        if ( (unsigned int)xxxCallCtfHook(7LL, 0LL, v291[0], (__int128 *)v395) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    v206 = **(_QWORD **)(a1 + 512);
                    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v206 + 16)) & 0x100) != 0 )
                    {
                      v308 = 1;
                      if ( (unsigned int)xxxCallMouseHook(v291[0], (unsigned int *)v395, v291[1]) )
                      {
                        goto LABEL_281;
                      }
                    }
                    if ( (unsigned int)PsGetWin32KFilterSet(v206, v205) == 5 )
                    {
                      v207 = *((_QWORD *)PtiCurrent() + 66);
                      v305 = 0;
                      v305 = *(_QWORD *)(v207 + 248) != 0LL;
                      if ( v305 )
                      {
                        if ( xxxClientCallLocalMouseHooks(v291[0], (__int64)v395, v291[1]) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    if ( (*(_DWORD *)(a1 + 1376) & 0x2000LL) == 0 && ((v301 + 2) & 0xFFFFFFFD) == 0 )
                    {
                      CompositeAppFrameWindowOrSelf = 0LL;
                      if ( v317 )
                      {
                        if ( (unsigned int)IsIndependentInputWindow(ThreadDesktopWindow) )
                        {
                          CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(CompositionInputWindowUIOwner);
                        }
                        TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
                        CompositeAppFrameWindowOrSelf = TopLevelWindow;
                        if ( TopLevelWindow )
                        {
                          CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                            TopLevelWindow,
                                                            v211);
                          Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
                            v369,
                            a1,
                            (__int64)CompositeAppFrameWindowOrSelf);
                          xxxSendTransformableMessageTimeout(CompositeAppFrameWindowOrSelf, 0x20u, 0, 0, 0LL, 1, 1);
                          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v369, v212);
                        }
                      }
                      if ( !CompositeAppFrameWindowOrSelf )
                      {
                        xxxSendTransformableMessageTimeout(ThreadDesktopWindow, 0x20u, 0, 0, 0LL, 1, 1);
                      }
                      if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 472) + 104LL) == NextSysMsg
                        && NextSysMsg
                        && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg)
                        && (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0
                        && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)
                        && (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                      {
                        v427 = 0xFFFFFFFFLL;
                        v428 = 0;
                        v429 = 0LL;
                        GeneratePointerMessageFromMouse(
                          (struct tagQMSG *)v425,
                          v291[0],
                          NextSysMsg,
                          ThreadDesktopWindow,
                          v291[1]);
                        SetMiPPromotion(*((struct tagTHREADINFO **)ThreadDesktopWindow + 2), v426);
                      }
                      goto LABEL_281;
                    }
                    if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 472) + 104LL) != NextSysMsg )
                    {
                      goto LABEL_820;
                    }
                    memset_0(&v378, 0, 0x60uLL);
                    v214 = v378;
                    v362 = v378;
                    v215 = v379;
                    v363 = v379;
                    v216 = v380;
                    v364 = v380;
                    v217 = v381;
                    v365 = v381;
                    v319 = v382;
                    v366 = v382;
                    v357 = v383;
                    v367 = v383;
                    v218 = 0;
                    v398 = v384;
                    v399 = v385;
                    v400 = v386;
                    v401 = v387;
                    v402 = v388;
                    v403 = v389;
                    v404 = v390;
                    v219 = &v405.m256i_i64[2];
                    v405 = v391;
                    v406 = v392;
                    v407 = v393;
                    v408 = v394;
                    if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                    {
                      DWORD2(v399) = v291[0];
                      *(_QWORD *)&v400 = v298;
                      if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                      {
                        *(__int64 *)((char *)&v416.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                        v416.m256i_i32[5] = 0;
                        v416.m256i_i64[3] = 0LL;
                        if ( ShouldGenerateMipMessage((struct tagTHREADINFO *)v219, v213, ThreadDesktopWindow) )
                        {
                          v220 = *(_QWORD *)(a1 + 1552);
                          if ( v220 && (*(_DWORD *)v220 & 1) != 0 )
                          {
                            v214 = *(_OWORD *)(v220 + 24);
                            v362 = v214;
                            v215 = *(_OWORD *)(v220 + 40);
                            v363 = v215;
                            v216 = *(_OWORD *)(v220 + 56);
                            v364 = v216;
                            v217 = *(_OWORD *)(v220 + 72);
                            v365 = v217;
                            v319 = *(_OWORD *)(v220 + 88);
                            v366 = v319;
                            v357 = *(_OWORD *)(v220 + 104);
                            v367 = v357;
                            v218 = 1;
                          }
                          if ( (unsigned int)GeneratePointerMessageFromMouse(
                                               (struct tagQMSG *)&v409,
                                               v291[0],
                                               NextSysMsg,
                                               ThreadDesktopWindow,
                                               v291[1]) )
                          {
                            v384 = v409;
                            v385 = v410;
                            v386 = v411;
                            v387 = v412;
                            v388 = v413;
                            v389 = v414;
                            v390 = v415;
                            v219 = &v391.m256i_i64[2];
                            v391 = v416;
                            v392 = v417;
                            v393 = v418;
                            v394 = v419;
                            v307 = 1;
                            v221 = DWORD2(v410);
                            if ( DWORD2(v410) == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                            {
                              if ( v219 )
                              {
                                v219 = *(__int64 **)ThreadDesktopWindow;
                              }
                              else
                              {
                                v219 = 0LL;
                              }
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = v219;
                            }
                            else if ( ((v221 - 579) & 0xFFFFFFFB) == 0 )
                            {
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = 0LL;
                            }
                          }
                        }
                        if ( v291[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                          goto LABEL_679;
                        }
LABEL_718:
                        v27 = v307;
                        goto LABEL_719;
                      }
                      if ( !v291[1] )
                      {
                        goto LABEL_718;
                      }
                      if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                      {
                        if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                        {
                          v222 = *(unsigned int **)(a1 + 1552);
                          if ( v222 )
                          {
                            v219 = (__int64 *)*v222;
                            if ( ((unsigned __int8)v219 & 2) == 0 && ((unsigned __int8)v219 & 4) == 0 )
                            {
                              goto LABEL_676;
                            }
                          }
                        }
                        v223 = *(_DWORD **)(a1 + 1552);
                        if ( v223 )
                        {
                          *v223 &= ~2u;
                        }
                      }
                    }
LABEL_679:
                    if ( !v291[1] )
                    {
                      goto LABEL_718;
                    }
                    v224 = W32GetUserSessionState(v219, v213);
                    if ( (DWORD2(v399) == 512 || DWORD2(v399) == 160)
                      && (ThreadDesktopWindow ? (v225 = *(_QWORD *)ThreadDesktopWindow) : (v225 = 0LL),
                          v225 != *(_QWORD *)(v224 + 17368)
                       && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
                    {
                      v226 = HMValidateHandleNoSecure(*(_QWORD *)(v224 + 17368), 1);
                      v227 = (struct tagWND *)v226;
                      if ( v226
                        && (unsigned int)IsMiPActive(*(_QWORD *)(v226 + 16), 0LL)
                        && (GetMiPWindowFlags(v227, v228) & 1) == 0 )
                      {
                        v229 = (struct tagQ **)*((_QWORD *)v227 + 2);
                        if ( v229 == (struct tagQ **)a1 )
                        {
                          v230 = *(_QWORD *)(a1 + 1552);
                          v231 = *(_OWORD *)(v230 + 24);
                          v232 = *(_OWORD *)(v230 + 40);
                          v233 = *(_OWORD *)(v230 + 56);
                          v234 = *(_OWORD *)(v230 + 72);
                          v235 = *(_OWORD *)(v230 + 88);
                          v236 = *(_OWORD *)(v230 + 104);
                          if ( v218 )
                          {
                            *(_OWORD *)(v230 + 24) = v214;
                            *(_OWORD *)(v230 + 40) = v215;
                            *(_OWORD *)(v230 + 56) = v216;
                            *(_OWORD *)(v230 + 72) = v217;
                            *(_OWORD *)(v230 + 88) = v319;
                            *(_OWORD *)(v230 + 104) = v357;
                            v230 = *(_QWORD *)(a1 + 1552);
                          }
                          v373 = *(_QWORD *)v227;
                          v374 = 586LL;
                          v375 = ((*(_DWORD *)(v230 + 36) & 0xFFFFE1F7) << 16) | 1LL;
                          v376 = 0LL;
                          v377 = 0LL;
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v368, (__int64)v227);
                          FindTimer((__int64)v227, 65523LL, 2u, 1, 0LL);
                          if ( IsMiPEnabledForWindow((__int64)v227) )
                          {
                            xxxSendTransformableMessageTimeout(v238, 0x24Au, 0, 0, 0LL, 1, 0);
                          }
                          if ( v218 )
                          {
                            v239 = *(_QWORD *)(a1 + 1552);
                            *(_OWORD *)(v239 + 24) = v231;
                            *(_OWORD *)(v239 + 40) = v232;
                            *(_OWORD *)(v239 + 56) = v233;
                            *(_OWORD *)(v239 + 72) = v234;
                            *(_OWORD *)(v239 + 88) = v235;
                            *(_OWORD *)(v239 + 104) = v236;
                          }
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v368, v237);
                          NextSysMsg = v312;
                        }
                        else
                        {
                          PostEventMessageEx((struct tagTHREADINFO *)v229, v229[59], 0x15u, v227, 0, 0LL, 0LL, 0LL);
                        }
                      }
                      v240 = v307;
                      if ( v307 )
                      {
                        if ( ThreadDesktopWindow )
                        {
                          v241 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v241 = 0LL;
                        }
                        *(_QWORD *)(v224 + 17368) = v241;
                      }
                      else
                      {
                        *(_QWORD *)(v224 + 17368) = 0LL;
                      }
                    }
                    else
                    {
                      v240 = v307;
                    }
                    if ( !(_DWORD)v240 )
                    {
                      v242 = v188 - 1;
                      if ( v242 )
                      {
                        if ( v242 == 1 )
                        {
                          *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = 0;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 176LL) = DWORD2(v385);
                        v243 = (unsigned __int64)v386 >> 16;
                        *(_WORD *)(*(_QWORD *)(a1 + 472) + 180LL) = WORD1(v386);
                        v244 = W32GetUserSessionState(v243, v240);
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = *(_DWORD *)(v244 + 15744) + v387;
                        if ( ThreadDesktopWindow )
                        {
                          v245 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v245 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 192LL) = v245;
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) = *(_QWORD *)((char *)&v387 + 4);
                      }
                    }
                    v246 = (const struct tagQMSG *)&v398;
                    v27 = v307;
                    if ( !v307 )
                    {
                      v246 = (const struct tagQMSG *)&v384;
                    }
                    if ( (unsigned int)xxxMouseActivate((struct tagTHREADINFO *)a1, ThreadDesktopWindow, v246, v301) == 1 )
                    {
                      v15 = 1;
                      goto LABEL_281;
                    }
LABEL_719:
                    v15 = 1;
                    if ( v291[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                      if ( v291[1] )
                      {
                        if ( v308 && ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
                        {
                          xxxCallHook(6LL, v291[0], (__int64)v395, 5);
                        }
                      }
                    }
                    v308 = 0;
                    v297 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    if ( v291[0] >= 0x200 )
                    {
                      v298 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                    }
                    if ( (v291[0] - 171 <= 2 || v291[0] - 523 <= 2) && !v27 )
                    {
                      v298 |= v386;
                    }
                    v247 = *(_QWORD *)(a1 + 656);
                    if ( v301 == 5
                      && v291[1]
                      && v247
                      && (*(_DWORD *)(v247 + 8) & 0x100) != 0
                      && *(_QWORD *)v247
                      && (**(_DWORD **)v247 & 1) != 0 )
                    {
                      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v332,
                        *(struct tagTHREADINFO ***)(a1 + 656));
                      if ( (unsigned int)xxxCallHandleMenuMessages(
                                           v247,
                                           (__int64 *)ThreadDesktopWindow,
                                           v291[0],
                                           v298,
                                           (__int64)v297) )
                      {
                        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v332);
                        goto LABEL_24;
                      }
                      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v332);
                    }
                    if ( !v27 )
                    {
                      goto LABEL_354;
                    }
                    v117 = v302;
LABEL_741:
                    v46 = DWORD2(v385);
                    goto LABEL_742;
                  }
                }
              }
              break;
          }
        }
        if ( DWORD2(v385) == 283 )
        {
          goto LABEL_127;
        }
        if ( DWORD2(v385) == 35 )
        {
          v298 = 0LL;
          v297 = (void *)*((_QWORD *)&v386 + 1);
          if ( !ThreadDesktopWindow || (v115 = *((_QWORD *)ThreadDesktopWindow + 2), v115 == a1) )
          {
            if ( !(unsigned int)MiPCheckMsgFilter((__int64)NextSysMsg, DWORD2(v385), (unsigned int)v302, a5) )
            {
              goto LABEL_820;
            }
LABEL_410:
            if ( v291[1] )
            {
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
            }
            goto LABEL_354;
          }
          if ( *(_QWORD *)(v115 + 472) == *(_QWORD *)(a1 + 472) )
          {
            v116 = v303;
            if ( !v303 )
            {
              v116 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
              Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, (struct _W32THREAD *)v115);
              lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v334, v116, (__int64)ThreadDesktopWindow);
            }
            goto LABEL_821;
          }
          goto LABEL_281;
        }
        if ( DWORD2(v385) != 254 )
        {
          break;
        }
LABEL_132:
        v297 = (void *)*((_QWORD *)&v386 + 1);
        v298 = v386;
        if ( !ThreadDesktopWindow )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)CheckCrossThreadInput(
                             (struct tagTHREADINFO **)ThreadDesktopWindow,
                             NextSysMsg,
                             &v300,
                             (int *)&v291[1],
                             v313) )
        {
          goto LABEL_820;
        }
        if ( v300 )
        {
          goto LABEL_281;
        }
        if ( !v302 && a5 == -1 )
        {
          goto LABEL_425;
        }
        if ( v302 <= a5 )
        {
          if ( v291[0] >= v302 )
          {
            v49 = 1;
            if ( v291[0] <= a5 )
            {
              goto LABEL_424;
            }
          }
LABEL_423:
          v49 = 0;
          goto LABEL_424;
        }
        if ( v291[0] >= a5 && v291[0] <= v302 )
        {
          goto LABEL_423;
        }
        v49 = 1;
LABEL_424:
        LOBYTE(v25) = v294;
        if ( v49 )
        {
LABEL_425:
          v118 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v315);
          LOBYTE(v25) = v294;
          if ( v118 )
          {
            goto LABEL_410;
          }
        }
      }
      if ( DWORD2(v385) == 255 )
      {
        break;
      }
      if ( DWORD2(v385) == 256 )
      {
        goto LABEL_142;
      }
      if ( DWORD2(v385) != 257 )
      {
        if ( DWORD2(v385) == 258 )
        {
          goto LABEL_199;
        }
        if ( DWORD2(v385) != 260 )
        {
          if ( DWORD2(v385) != 261 )
          {
            if ( DWORD2(v385) == 281 )
            {
              goto LABEL_127;
            }
            goto LABEL_494;
          }
          goto LABEL_175;
        }
LABEL_142:
        v316 = 1;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_820;
        }
        v298 = (unsigned __int8)v386;
        if ( !v291[1] || (WORD2(v390) & 0x8000) == 0 )
        {
          if ( v298 != 18 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 472) + 500LL) &= 0xFFFFFFF3;
          }
          v50 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10;
          if ( v298 == 44 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(a1 + 932) & 0x10) == 0 )
              {
                goto LABEL_153;
              }
            }
            else if ( (*(_DWORD *)(a1 + 932) & 0x20) == 0 )
            {
LABEL_153:
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
              if ( !v50 && (DWORD2(v386) & 0xFF0000) != 0x10000LL )
              {
                v51 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL) + 24LL);
                goto LABEL_158;
              }
              v52 = *(_QWORD *)(a1 + 472);
              v51 = *(__int64 **)(v52 + 144);
              v53 = v51 == 0LL;
              if ( v51 )
              {
                v51 = (__int64 *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                   *(const struct tagWND **)(v52 + 144),
                                   v19);
LABEL_158:
                v53 = v51 == 0LL;
              }
              if ( !v53 )
              {
                v54 = DWORD1(v392) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v371, a1, (__int64)v51);
                xxxSnapWindow(v51, v54);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v371, v55);
              }
              goto LABEL_24;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL, v35) + 17336)
            && (!*(_DWORD *)(W32GetUserSessionState(v57, v56) + 15732)
             || (*(_BYTE *)(W32GetUserSessionState(v59, v58) + 15728) & 2) == 0) )
          {
            v60 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL);
            v61 = v298 | 0x400;
            if ( (v60 & 0x10) == 0 )
            {
              v61 = v298;
            }
            v62 = v61;
            LODWORD(v62) = v61 | 0x200;
            if ( (v60 & 4) == 0 )
            {
              v62 = v61;
            }
            v63 = (unsigned int)v62;
            LODWORD(v63) = v62 | 0x100;
            if ( (v60 & 1) == 0 )
            {
              v63 = (unsigned int)v62;
            }
            v64 = (__int64 *)HotKeyToWindow(v63, v62);
            if ( v64 )
            {
              if ( *(_QWORD *)(a1 + 496) == *(_QWORD *)(v64[2] + 496) )
              {
                PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(a1 + 472) + 144LL), 0x112u, 0xF150uLL, *v64, 0);
LABEL_676:
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                goto LABEL_24;
              }
            }
          }
        }
        if ( v298 == 231 )
        {
          *(_WORD *)(a1 + 930) = WORD1(v386);
          *(_QWORD *)&v386 = 231LL;
        }
      }
LABEL_175:
      v65 = v386;
      v298 = (unsigned __int8)v386;
      if ( (unsigned __int8)v386 == 231LL )
      {
        v65 = 231LL;
      }
      *(_QWORD *)&v386 = v65;
      if ( !v291[1] || (WORD2(v390) & 0x8000) == 0 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v65, 231LL) + 15296) )
        {
          if ( (GetAppImeCompatFlags(0LL) & 0x800000) == 0 && BYTE10(v386) == 41 )
          {
            if ( v291[1] )
            {
              v66 = *(_QWORD *)(a1 + 472);
              if ( (*(_BYTE *)(v66 + 348) & 0x15) == 0
                && (*(_BYTE *)(v66 + 366) & 0x40) == 0
                && (*(_BYTE *)(v66 + 367) & 1) == 0 )
              {
                if ( (ThreadDesktopWindow = *(struct tagWND **)(v66 + 136), (v67 = ThreadDesktopWindow) == 0LL)
                  && (ThreadDesktopWindow = *(struct tagWND **)(v66 + 144), (v67 = ThreadDesktopWindow) == 0LL)
                  || *((_QWORD *)v67 + 2) == a1 )
                {
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
                  if ( !v316 && ThreadDesktopWindow )
                  {
                    *(_QWORD *)&v372[0] = *(_QWORD *)ThreadDesktopWindow;
                    *((_QWORD *)&v372[0] + 1) = 80LL;
                    memset(&v372[1], 0, 32);
                    xxxCallCtfHook(3LL, 0LL, 1LL, v372);
                  }
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
      if ( v298 == 121 )
      {
        v291[0] |= 4u;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 4) != 0 && v298 == 27 )
      {
        v291[0] |= 4u;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
      {
        *((_QWORD *)&v386 + 1) &= ~0x2000000uLL;
      }
LABEL_199:
      v298 = (unsigned __int8)v386;
      v68 = *(_QWORD *)(a1 + 472);
      v69 = *(struct tagWND **)(v68 + 136);
      ThreadDesktopWindow = v69;
      if ( !*(_QWORD *)(v68 + 136) )
      {
        v69 = *(struct tagWND **)(v68 + 144);
        ThreadDesktopWindow = v69;
        if ( !v69 )
        {
          goto LABEL_281;
        }
        if ( v291[0] - 256 <= 3 )
        {
          v291[0] += 4;
        }
      }
      Win32HM_ExchangeThreadLock<1>((__int64)v69, (__int64)BugCheckParameter3);
      v70 = *((_QWORD *)ThreadDesktopWindow + 2);
      v300 = v70 != v326;
      if ( v70 != v328 )
      {
        if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)IsInsideMenuLoop(a1) )
        {
          v72 = *(struct tagWND **)(**(_QWORD **)(a1 + 656) + 8LL);
        }
        else
        {
          v73 = *(_QWORD *)(a1 + 720);
          if ( v73 )
          {
            v72 = *(struct tagWND **)(v73 + 16);
          }
          else
          {
            v72 = 0LL;
          }
        }
        if ( v72 )
        {
          ThreadDesktopWindow = v72;
          v300 = *((_QWORD *)v72 + 2) != v71;
          Win32HM_ExchangeThreadLock<1>((__int64)v72, (__int64)BugCheckParameter3);
        }
        if ( !v323 )
        {
          v74 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
          v323 = v74;
          Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v354, v74);
          lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v334, v74, (__int64)ThreadDesktopWindow);
        }
      }
      if ( !v302 && a5 == -1 )
      {
        goto LABEL_224;
      }
      if ( v302 <= a5 )
      {
        if ( v291[0] >= v302 )
        {
          v75 = 1;
          if ( v291[0] <= a5 )
          {
            goto LABEL_223;
          }
        }
LABEL_222:
        v75 = 0;
        goto LABEL_223;
      }
      if ( v291[0] >= a5 && v291[0] <= v302 )
      {
        goto LABEL_222;
      }
      v75 = 1;
LABEL_223:
      v24 = v295;
      LOBYTE(v25) = v294;
      if ( v75 )
      {
LABEL_224:
        v76 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v315);
        v24 = v295;
        LOBYTE(v25) = v294;
        if ( v76 )
        {
          if ( v300 )
          {
            goto LABEL_820;
          }
          if ( v291[1] )
          {
            if ( (WORD2(v390) & 0x8000) != 0 )
            {
              goto LABEL_248;
            }
            if ( !(unsigned int)IsInsideMenuLoop(a1) )
            {
              if ( v298 == 93 && v291[0] == 257 )
              {
                if ( ThreadDesktopWindow )
                {
                  v77 = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v77 = 0LL;
                }
                PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v77, -1LL, 0);
              }
              if ( v298 == 112 && v291[0] == 256 )
              {
                _PostTransformableMessageExtended(ThreadDesktopWindow, 0x4Du, 0LL, 0LL, 0LL, 1);
              }
            }
          }
          if ( v298 == 16 )
          {
            v78 = DWORD2(v386) & 0x1000000;
            if ( !v316
              && (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 384LL) & (unsigned __int8)((unsigned int)v78 != 0LL ? 1 : 4)) != 0
              && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 464))
              && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
            {
              *(_QWORD *)&v386 = (v78 != 0) + 160LL;
              goto LABEL_676;
            }
          }
          v324 = (1 << (2 * (v298 & 3))) & *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v298 >> 2)
                                                              + *(_QWORD *)(a1 + 472)
                                                              + 344);
          if ( v324 )
          {
            if ( !v291[1] )
            {
              goto LABEL_254;
            }
            if ( NextSysMsg )
            {
              *((_QWORD *)NextSysMsg + 5) |= 0x40000000uLL;
            }
          }
LABEL_248:
          if ( !v291[1] )
          {
            goto LABEL_254;
          }
          if ( (WORD2(v390) & 0x8000) != 0 || !NextSysMsg || (*(_DWORD *)(a1 + 1376) & 0x10000000) == 0 )
          {
            xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
LABEL_254:
            v79 = v311;
            goto LABEL_255;
          }
          v79 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 0);
          v311 = v79;
LABEL_255:
          v297 = (void *)*((_QWORD *)&v386 + 1);
          v298 = v386;
          if ( v324 )
          {
            v297 = (void *)(*((_QWORD *)&v386 + 1) | 0x40000000LL);
          }
          if ( v291[0] == 257 || v291[0] == 261 )
          {
            v297 = (void *)((unsigned __int64)v297 | 0x80000000);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10) != 0 )
          {
            v297 = (void *)((unsigned __int64)v297 | 0x20000000);
          }
          if ( (unsigned int)IsMenuStarted(a1) )
          {
            v297 = (void *)((unsigned __int64)v297 | 0x10000000);
          }
          if ( (*(_DWORD *)(v80 + 500) & 0x4000) != 0 )
          {
            v297 = (void *)((unsigned __int64)v297 | 0x8000000);
          }
          if ( !v329 && !*(_QWORD *)(W32GetUserSessionState(v81, v80) + 13960) || (WORD2(v390) & 0x8000) != 0 )
          {
            goto LABEL_295;
          }
          if ( !v291[1] )
          {
            goto LABEL_300;
          }
          if ( (unsigned int)IsMenuStarted(a1)
            || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x2000000) != 0
            || !ThreadDesktopWindow )
          {
LABEL_295:
            if ( !v291[1] )
            {
LABEL_300:
              LOBYTE(v82) = v309;
              goto LABEL_301;
            }
            v82 = v309;
            if ( (WORD2(v390) & 0x8000) != 0 )
            {
              if ( (DWORD1(v390) & 0x4000000) != 0 )
              {
                v82 = 2;
              }
              v309 = v82;
              v310 = v82;
            }
          }
          else
          {
            LOWORD(v82) = v298;
            if ( v298 == 231 )
            {
              LOWORD(v82) = 231;
            }
            tagTHREADINFO::UpdateInputSource(a1, (__int64)&v392);
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
            if ( v79 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v79);
            }
            v83 = xxxImmProcessKey(*(struct tagQ **)(a1 + 472), ThreadDesktopWindow, v291[0], v82, (__int64)v297);
            LOBYTE(v82) = v83;
            v309 = v83;
            v310 = v83;
            if ( (v83 & 0x11) != 0 )
            {
              if ( v79 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                v311 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v84);
              goto LABEL_281;
            }
            if ( v79 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
            }
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v84);
          }
LABEL_301:
          if ( v291[1] )
          {
            v293 = 1;
            v88 = 0;
            if ( (WORD2(v390) & 0x8000) == 0 )
            {
              v89 = *(_QWORD *)(a1 + 472);
              v90 = *(_QWORD *)(v89 + 512);
              *(_QWORD *)(v89 + 512) = *((_QWORD *)&v388 + 1);
              v91 = v82 & 2;
              tagTHREADINFO::UpdateInputSource(a1, (__int64)&v392);
              *(_QWORD *)&v349 = 0LL;
              v350 = 0LL;
              *((_QWORD *)&v349 + 1) = v297;
              *(_QWORD *)&v319 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
              if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
              {
                LODWORD(v319) = Feature_WebThreatDefenseToggle__private_featureState | 1;
                wil_details_FeatureReporting_ReportUsageToService(
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
                  Feature_WebThreatDefenseToggle__private_featureState | 1,
                  3,
                  1LL);
                wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                  v319,
                  3,
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
              }
              v92 = *(_QWORD *)(a1 + 1392);
              v93 = *(_QWORD *)(a1 + 464);
              v94 = *(unsigned int *)(v93 + 276);
              if ( (v94 & 4) != 0 )
              {
                if ( (_DWORD)v92 != 1 || (LODWORD(v92) = 1, (v92 & 0x500000000LL) == 0) )
                {
                  LODWORD(v92) = 0;
                }
                if ( (_DWORD)v92
                  && *(_QWORD *)(a1 + 496) != *(_QWORD *)(W32GetUserSessionState(v93, v94) + 50488)
                  && CheckImEnabled() )
                {
                  LOWORD(v350) = 1;
                }
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v356);
              if ( v311 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(v356, v311);
              }
              v88 = xxxCallCtfHook(2LL, v91, v298, &v349);
              if ( (BYTE2(v350) & 1) != 0 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30) == 0x10 )
                {
                  WORD1(v350) |= 0x10u;
                }
                ProcessTranslatedChar((__int64)&v349);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = v90;
              v95 = v311;
              if ( v311 )
              {
                if ( (unsigned int)(v88 - 2) <= 1
                  && (*(_DWORD *)(a1 + 1376) & 0x20000000) == 0
                  && AllocQEntryEx(*(_QWORD *)(a1 + 472) + 40LL, (_DWORD *)v311, 2) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v96 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v96 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v96 || v15 )
                  {
                    v97 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                    v98 = v311;
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v96,
                      v15,
                      *(void **)(v97 + 56744),
                      5u,
                      v290,
                      0x24u,
                      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                  }
                  else
                  {
                    v98 = v311;
                  }
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(v356, 0LL, 0);
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = v98;
                  v15 = 1;
                  if ( v88 == 2 )
                  {
                    v24 = 1;
                  }
                  else
                  {
                    v24 = v295;
                    if ( v88 == 3 )
                    {
                      v24 = 2;
                    }
                  }
                  v295 = v24;
                  DeferSysPeekMsg(a1, v24);
                  v311 = 0LL;
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v356, v99);
                  goto LABEL_37;
                }
                v311 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v356, v95);
              NextSysMsg = v312;
            }
            if ( v88 )
            {
              v85 = 1;
              goto LABEL_282;
            }
          }
          if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 8) == 0 )
          {
            v85 = v293;
LABEL_349:
            if ( !v85 || !v291[1] || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
            {
              goto LABEL_354;
            }
            v101 = v297;
            v102 = v298;
            v103 = 7LL;
LABEL_353:
            xxxCallHook(v103, v102, (__int64)v101, 5);
            goto LABEL_354;
          }
          v85 = 1;
          v293 = 1;
          if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
          {
            v100 = xxxCallKeyboardHook(v298, (__int64)v297, v291[1]);
          }
          else
          {
            v100 = xxxCallHook(v291[1] == 0 ? 3 : 0, v298, (__int64)v297, 2);
          }
          if ( !v100 )
          {
            goto LABEL_349;
          }
LABEL_282:
          xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
          if ( v308 )
          {
            v86 = *(_QWORD *)(a1 + 512);
            v19 = (unsigned int)(*(_DWORD *)(a1 + 728) | *(_DWORD *)(*(_QWORD *)v86 + 16LL));
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(*(_QWORD *)v86 + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(6LL, v291[0], (__int64)v395, 5);
            }
            v308 = 0;
          }
          if ( v85 )
          {
            v87 = *(_QWORD *)(a1 + 512);
            v19 = (unsigned int)(*(_DWORD *)(a1 + 728) | *(_DWORD *)(*(_QWORD *)v87 + 16LL));
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(*(_QWORD *)v87 + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(7LL, v298, (__int64)v297, 5);
            }
            v293 = 0;
          }
          v24 = v295;
          LOBYTE(v25) = v294;
          if ( v291[1] )
          {
            goto LABEL_24;
          }
        }
      }
    }
    v297 = (void *)*((_QWORD *)&v386 + 1);
    v298 = v386;
    if ( DeleteHidDataIfAlreadyHandledByGRIB((struct tagTHREADINFO *)a1, *((__int64 *)&v386 + 1)) )
    {
      goto LABEL_281;
    }
    ThreadDesktopWindow = 0LL;
    v106 = 0LL;
    if ( v297 )
    {
      v107 = HMValidateHandleNoSecure((int)v297, 18);
      v106 = v107;
      if ( v107 )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v107 + 24);
      }
    }
    if ( !ThreadDesktopWindow )
    {
      v108 = *(_QWORD *)(a1 + 472);
      ThreadDesktopWindow = *(struct tagWND **)(v108 + 136);
      if ( !ThreadDesktopWindow )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v108 + 144);
        if ( !ThreadDesktopWindow )
        {
          InputTraceLogging::RawInput::SSQResult((__int64)v297, 0, v105);
          goto LABEL_281;
        }
      }
    }
    if ( v106 && *(_QWORD *)(v106 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
    {
      v325 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10783);
    }
    Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
    if ( (unsigned int)CheckCrossThreadInput(
                         (struct tagTHREADINFO **)ThreadDesktopWindow,
                         NextSysMsg,
                         &v300,
                         (int *)&v291[1],
                         v313) )
    {
      v110 = 0;
LABEL_375:
      InputTraceLogging::RawInput::SSQResult((__int64)v297, v110, v109);
      goto LABEL_820;
    }
    if ( !v300 )
    {
      goto LABEL_387;
    }
    if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
    {
      goto LABEL_281;
    }
    if ( (unsigned int)IsInsideMenuLoop(a1) )
    {
      v111 = *(HWND **)(**(_QWORD **)(a1 + 656) + 8LL);
    }
    else
    {
      v112 = *(_QWORD *)(a1 + 720);
      if ( v112 )
      {
        v111 = *(HWND **)(v112 + 16);
      }
      else
      {
        v111 = 0LL;
      }
    }
    if ( v111 )
    {
      InputTraceLogging::RawInput::IgnoreModalLoop(v297, *v111);
    }
    if ( !v320 )
    {
      v113 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
      v320 = v113;
      Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v360, v113);
      lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v334, v113, (__int64)ThreadDesktopWindow);
    }
LABEL_387:
    if ( v302 || a5 != -1 )
    {
      if ( v302 <= a5 )
      {
        if ( v291[0] < v302 )
        {
          goto LABEL_395;
        }
        v114 = 1;
        if ( v291[0] > a5 )
        {
          goto LABEL_395;
        }
      }
      else
      {
        if ( v291[0] < a5 || v291[0] > v302 )
        {
          v114 = 1;
          goto LABEL_396;
        }
LABEL_395:
        v114 = 0;
      }
LABEL_396:
      if ( !v114 )
      {
        goto LABEL_403;
      }
    }
    if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v315) )
    {
LABEL_403:
      InputTraceLogging::RawInput::SSQResult((__int64)v297, 2, v109);
      continue;
    }
    break;
  }
  if ( v300 )
  {
    v110 = 3;
    goto LABEL_375;
  }
  if ( v291[1] )
  {
    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v384, 1);
  }
  InputTraceLogging::RawInput::SSQResult((__int64)v297, 4, v109);
LABEL_354:
  if ( *(_QWORD *)(a1 + 804) != *(_QWORD *)((char *)&v387 + 4) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 536), 0x100000u);
  }
  if ( NextSysMsg && ((BYTE4(v390) & 0x20) != 0 || (DWORD1(v390) & 0x8000000) != 0) )
  {
    if ( *((_DWORD *)NextSysMsg + 6) == 512 )
    {
      if ( ThreadDesktopWindow )
      {
        v104 = *(_QWORD *)ThreadDesktopWindow;
      }
      else
      {
        v104 = 0LL;
      }
      *((_QWORD *)NextSysMsg + 2) = v104;
      *((_DWORD *)NextSysMsg + 25) |= 0x200u;
    }
    *((_QWORD *)NextSysMsg + 8) = v297;
  }
  *(_QWORD *)(a1 + 804) = *(_QWORD *)((char *)&v387 + 4);
  *(_DWORD *)(a1 + 812) = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL);
  *(_QWORD *)(a1 + 816) = v389;
  *(_DWORD *)(a1 + 616) = v387;
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = *((_QWORD *)&v388 + 1);
  if ( v291[0] == 514 || v291[0] == 162 )
  {
    *(_QWORD *)(a1 + 824) = v389;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 1LL;
  *(_QWORD *)(a1 + 624) = 1LL;
  tagTHREADINFO::UpdateLastInputData(a1, (__int64)&v384);
  **(_DWORD **)(a1 + 488) &= ~8u;
  **(_QWORD **)(a1 + 528) &= 0x7FFFFFFFuLL;
  v263 = v309;
  v264 = v330;
  if ( v291[1] )
  {
    v265 = *(_QWORD **)(a1 + 528);
    if ( (BYTE4(v390) & 1) != 0 )
    {
      *v265 |= 0x1000uLL;
    }
    else
    {
      *v265 &= ~0x1000uLL;
    }
  }
  TransferWakeBit(a1, v291[0]);
  ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
  v266 = v291[1];
  if ( v291[1] )
  {
    if ( v307 )
    {
      v267 = *(_DWORD **)(a1 + 1552);
      if ( v267 )
      {
        if ( (*v267 & 1) != 0 && (*v267 & 4) != 0 )
        {
          SetMiPWakeBit((struct tagTHREADINFO *)a1);
          v266 = v291[1];
        }
      }
    }
  }
  if ( ThreadDesktopWindow )
  {
    v268 = *(HWND *)ThreadDesktopWindow;
  }
  else
  {
    v268 = 0LL;
  }
  v264->hwnd = v268;
  v264->message = v291[0];
  v269 = v298;
  if ( (v263 & 2) != 0 )
  {
    v269 = 229LL;
  }
  v264->wParam = v269;
  v264->lParam = (LPARAM)v297;
  v264->time = v387;
  v264->pt = *(POINT *)((char *)&v387 + 4);
  InputTraceLogging::Delivery::ScanSysQueue(
    (const struct tagQMSG *)&v384,
    v264,
    (const struct tagTHREADINFO *)a1,
    v266 != 0);
  if ( v291[1] )
  {
    EtwTraceInputProcessDelay(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 520LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  EtwTraceRetrieveInputMessage((__int64)v264);
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v306, v270);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v352);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, v271);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v272);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v273);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v274);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v275);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v354, v276);
  return 1LL;
}
