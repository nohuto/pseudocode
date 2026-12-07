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
  _BOOL8 v25; // r8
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
  __int64 v77; // rdx
  unsigned __int64 v78; // r8
  __int64 v79; // rbx
  ULONG_PTR v80; // r12
  __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // ebx
  int v84; // eax
  __int64 v85; // rdx
  int v86; // r13d
  __int64 v87; // rax
  __int64 v88; // rax
  int v89; // r13d
  __int64 v90; // rcx
  __int64 v91; // rdi
  unsigned int v92; // ebx
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rdx
  ULONG_PTR v96; // rdx
  char v97; // r12
  __int64 v98; // rax
  ULONG_PTR v99; // rbx
  __int64 v100; // rdx
  int v101; // eax
  void *v102; // r8
  unsigned __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // r8
  int v111; // edx
  HWND *v112; // rdx
  __int64 v113; // rdx
  struct _W32THREAD *v114; // r13
  int v115; // eax
  __int64 v116; // rcx
  struct _W32THREAD *v117; // r13
  unsigned int v118; // r12d
  int v119; // eax
  __int64 v120; // rdx
  struct tagWND *v121; // rcx
  unsigned __int8 v122; // bl
  int v123; // ebx
  struct tagWND *v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rcx
  struct _W32THREAD *v128; // r13
  int v129; // eax
  int v130; // eax
  const struct tagQMSG *v131; // rdx
  struct tagTHREADINFO *v132; // rcx
  struct tagWND *v133; // r10
  int v134; // r9d
  struct tagWND *v135; // r10
  _DWORD *v136; // rax
  _DWORD *v137; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rcx
  bool v142; // zf
  int v143; // eax
  int v144; // eax
  int v145; // eax
  struct tagWND *v146; // r8
  int v147; // r13d
  __int64 v148; // rax
  HWND *v149; // rdx
  __int64 v150; // rdx
  __int64 v151; // rcx
  struct tagWND *v152; // rbx
  unsigned int v153; // r9d
  int v154; // r10d
  HWND v155; // rax
  int v156; // ebx
  struct tagWND *v157; // rax
  __int64 v158; // rdx
  __int64 v159; // rdx
  __int64 v160; // rcx
  int v161; // ebx
  __int64 v162; // rcx
  struct tagWND *v163; // rax
  __int64 v164; // rdx
  __int64 v165; // r8
  __int64 v166; // rax
  struct tagWND *v167; // r8
  unsigned int v168; // edx
  char v169; // di
  char v170; // bl
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rdx
  struct _W32THREAD *v176; // rbx
  POINT v177; // rbx
  __int64 v178; // rcx
  int v179; // edx
  struct tagWND *v180; // rdx
  __int64 v181; // rcx
  __int64 v183; // rcx
  BOOL v184; // edi
  unsigned int NCHit; // edx
  __int64 v186; // r8
  int v187; // eax
  __int64 v188; // rdx
  int v189; // r13d
  __int64 v190; // rax
  char v191; // al
  __int64 v192; // rcx
  __int64 v193; // rcx
  __int64 v194; // rax
  __int64 v195; // rcx
  __int64 v196; // kr20_8
  __int64 v197; // kr28_8
  __int64 v198; // rax
  __int64 v199; // rcx
  unsigned int v200; // edx
  __int64 v201; // rcx
  int v202; // eax
  int v203; // ecx
  int TouchTimeFromCPLValue; // eax
  int v205; // eax
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  const struct tagWND *CompositionInputWindowUIOwner; // rcx
  const struct tagWND *TopLevelWindow; // rax
  __int64 v212; // rdx
  __int64 v213; // rdx
  const struct tagQMSG *v214; // rdx
  __int128 v215; // xmm12
  __int128 v216; // xmm13
  __int128 v217; // xmm14
  __int128 v218; // xmm15
  int v219; // r12d
  __int64 *v220; // rcx
  __int64 v221; // rcx
  int v222; // r9d
  unsigned int *v223; // rax
  _DWORD *v224; // rax
  __int64 v225; // r15
  __int64 v226; // rax
  __int64 v227; // rax
  struct tagWND *v228; // rbx
  __int64 v229; // rdx
  struct tagQ **v230; // rcx
  __int64 v231; // rcx
  __int128 v232; // xmm6
  __int128 v233; // xmm7
  __int128 v234; // xmm8
  __int128 v235; // xmm9
  __int128 v236; // xmm10
  __int128 v237; // xmm11
  __int64 v238; // rdx
  struct tagWND *v239; // rcx
  __int64 v240; // rax
  __int64 v241; // rdx
  __int64 v242; // rax
  int v243; // r13d
  unsigned __int64 v244; // rcx
  __int64 v245; // rax
  __int64 v246; // rcx
  const struct tagQMSG *v247; // r8
  __int64 v248; // rbx
  struct tagTHREADINFO *v249; // rcx
  __int64 v250; // rcx
  int v251; // ebx
  __int64 v252; // r9
  struct tagWND *v253; // rcx
  int v254; // ebx
  int v255; // ebx
  int v256; // ebx
  struct _W32THREAD *v257; // rbx
  __int64 v258; // r8
  __int64 v259; // rdx
  __int64 MiPWindowFlags; // rax
  int v261; // edx
  int v262; // eax
  int InteractiveControlInputMessage; // eax
  char v264; // bl
  struct tagMSG *v265; // r12
  _QWORD *v266; // rax
  unsigned int v267; // ecx
  _DWORD *v268; // rax
  HWND v269; // rax
  unsigned __int64 v270; // rax
  __int64 v271; // rdx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rdx
  __int64 v275; // rdx
  __int64 v276; // rdx
  __int64 v277; // rdx
  char v278; // r15
  char v279; // r12
  __int64 v280; // rax
  __int64 v281; // r15
  __int64 v282; // rdi
  __int64 v283; // rbx
  __int64 v284; // rdx
  __int64 v285; // rdx
  __int64 v286; // rdx
  __int64 v287; // rdx
  __int64 v288; // rdx
  __int64 v289; // rdx
  __int64 v290; // rdx
  unsigned __int64 v291; // [rsp+28h] [rbp-A50h]
  unsigned int v292[2]; // [rsp+70h] [rbp-A08h] BYREF
  struct tagWND *ThreadDesktopWindow; // [rsp+78h] [rbp-A00h] BYREF
  int v294; // [rsp+80h] [rbp-9F8h]
  BOOL v295; // [rsp+84h] [rbp-9F4h]
  unsigned int v296; // [rsp+88h] [rbp-9F0h]
  bool v297; // [rsp+8Ch] [rbp-9ECh]
  void *v298; // [rsp+90h] [rbp-9E8h] BYREF
  unsigned __int64 v299; // [rsp+98h] [rbp-9E0h] BYREF
  POINT pt; // [rsp+A0h] [rbp-9D8h] BYREF
  int v301; // [rsp+A8h] [rbp-9D0h] BYREF
  int v302; // [rsp+ACh] [rbp-9CCh] BYREF
  int v303; // [rsp+B0h] [rbp-9C8h]
  struct _W32THREAD *v304; // [rsp+B8h] [rbp-9C0h]
  bool v305; // [rsp+C0h] [rbp-9B8h]
  bool v306; // [rsp+C1h] [rbp-9B7h]
  _BYTE v307[2]; // [rsp+C2h] [rbp-9B6h] BYREF
  unsigned int v308; // [rsp+C4h] [rbp-9B4h]
  int v309; // [rsp+C8h] [rbp-9B0h]
  int v310; // [rsp+CCh] [rbp-9ACh]
  int v311; // [rsp+D0h] [rbp-9A8h]
  ULONG_PTR v312; // [rsp+D8h] [rbp-9A0h]
  struct tagQMSG *v313; // [rsp+E0h] [rbp-998h]
  struct tagQMSG **v314; // [rsp+E8h] [rbp-990h]
  struct _W32THREAD *v315; // [rsp+F0h] [rbp-988h]
  int v316[2]; // [rsp+F8h] [rbp-980h]
  int v317; // [rsp+100h] [rbp-978h]
  int v318; // [rsp+104h] [rbp-974h]
  __int64 v319; // [rsp+108h] [rbp-970h]
  __int128 v320; // [rsp+110h] [rbp-968h]
  struct _W32THREAD *v321; // [rsp+120h] [rbp-958h]
  int v322; // [rsp+128h] [rbp-950h]
  struct tagTHREADINFO *v323; // [rsp+130h] [rbp-948h]
  struct _W32THREAD *v324; // [rsp+138h] [rbp-940h]
  int v325; // [rsp+140h] [rbp-938h]
  int v326; // [rsp+144h] [rbp-934h]
  __int64 v327; // [rsp+148h] [rbp-930h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+150h] [rbp-928h] BYREF
  __int64 v329; // [rsp+168h] [rbp-910h]
  int v330; // [rsp+170h] [rbp-908h]
  struct tagMSG *v331; // [rsp+190h] [rbp-8E8h]
  __int64 v332[3]; // [rsp+198h] [rbp-8E0h] BYREF
  char v333[8]; // [rsp+1B0h] [rbp-8C8h] BYREF
  __int64 *v334; // [rsp+1B8h] [rbp-8C0h] BYREF
  _QWORD v335[4]; // [rsp+1C0h] [rbp-8B8h] BYREF
  RECT rc; // [rsp+1E0h] [rbp-898h] BYREF
  _DWORD v337[2]; // [rsp+1F0h] [rbp-888h] BYREF
  __int128 v338; // [rsp+1F8h] [rbp-880h]
  int *v339; // [rsp+208h] [rbp-870h]
  unsigned int v340; // [rsp+210h] [rbp-868h]
  char v341; // [rsp+214h] [rbp-864h]
  __int16 v342; // [rsp+215h] [rbp-863h]
  char v343; // [rsp+217h] [rbp-861h]
  char *v344; // [rsp+218h] [rbp-860h]
  char v345; // [rsp+220h] [rbp-858h]
  int v346; // [rsp+221h] [rbp-857h]
  __int16 v347; // [rsp+225h] [rbp-853h]
  char v348; // [rsp+227h] [rbp-851h]
  __int64 v349; // [rsp+228h] [rbp-850h]
  __int128 v350; // [rsp+230h] [rbp-848h] BYREF
  __int128 v351; // [rsp+240h] [rbp-838h]
  ULONG_PTR v352[2]; // [rsp+260h] [rbp-818h] BYREF
  ULONG_PTR v353[2]; // [rsp+270h] [rbp-808h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+280h] [rbp-7F8h] BYREF
  _BYTE v355[24]; // [rsp+298h] [rbp-7E0h] BYREF
  _BYTE v356[24]; // [rsp+2B0h] [rbp-7C8h] BYREF
  ULONG_PTR v357[3]; // [rsp+2C8h] [rbp-7B0h] BYREF
  __int128 v358; // [rsp+2E0h] [rbp-798h]
  _BYTE v359[24]; // [rsp+2F0h] [rbp-788h] BYREF
  _BYTE v360[24]; // [rsp+308h] [rbp-770h] BYREF
  _BYTE v361[24]; // [rsp+320h] [rbp-758h] BYREF
  _BYTE v362[24]; // [rsp+338h] [rbp-740h] BYREF
  __int128 v363; // [rsp+350h] [rbp-728h] BYREF
  __int128 v364; // [rsp+360h] [rbp-718h]
  __int128 v365; // [rsp+370h] [rbp-708h]
  __int128 v366; // [rsp+380h] [rbp-6F8h]
  __int128 v367; // [rsp+390h] [rbp-6E8h]
  __int128 v368; // [rsp+3A0h] [rbp-6D8h]
  ULONG_PTR v369[2]; // [rsp+3C8h] [rbp-6B0h] BYREF
  ULONG_PTR v370[2]; // [rsp+3D8h] [rbp-6A0h] BYREF
  ULONG_PTR v371[2]; // [rsp+3E8h] [rbp-690h] BYREF
  ULONG_PTR v372[3]; // [rsp+3F8h] [rbp-680h] BYREF
  __int128 v373[3]; // [rsp+410h] [rbp-668h] BYREF
  __int64 v374; // [rsp+440h] [rbp-638h]
  __int64 v375; // [rsp+448h] [rbp-630h]
  __int64 v376; // [rsp+450h] [rbp-628h]
  __int128 v377; // [rsp+458h] [rbp-620h]
  __int64 v378; // [rsp+468h] [rbp-610h]
  __int128 v379; // [rsp+478h] [rbp-600h] BYREF
  __int128 v380; // [rsp+488h] [rbp-5F0h]
  __int128 v381; // [rsp+498h] [rbp-5E0h]
  __int128 v382; // [rsp+4A8h] [rbp-5D0h]
  __int128 v383; // [rsp+4B8h] [rbp-5C0h]
  __int128 v384; // [rsp+4C8h] [rbp-5B0h]
  __int128 v385; // [rsp+4E0h] [rbp-598h] BYREF
  __int128 v386; // [rsp+4F0h] [rbp-588h]
  __int128 v387; // [rsp+500h] [rbp-578h]
  __int128 v388; // [rsp+510h] [rbp-568h]
  __int128 v389; // [rsp+520h] [rbp-558h]
  __int128 v390; // [rsp+530h] [rbp-548h] BYREF
  __int128 v391; // [rsp+540h] [rbp-538h]
  __m256i v392; // [rsp+550h] [rbp-528h] BYREF
  __int128 v393; // [rsp+570h] [rbp-508h] BYREF
  __int128 v394; // [rsp+580h] [rbp-4F8h]
  __int128 v395; // [rsp+590h] [rbp-4E8h]
  __int64 v396[2]; // [rsp+5A0h] [rbp-4D8h] BYREF
  __int128 v397; // [rsp+5B0h] [rbp-4C8h]
  __int64 v398; // [rsp+5C0h] [rbp-4B8h]
  __int128 v399; // [rsp+5D0h] [rbp-4A8h] BYREF
  __int128 v400; // [rsp+5E0h] [rbp-498h]
  __int128 v401; // [rsp+5F0h] [rbp-488h]
  __int128 v402; // [rsp+600h] [rbp-478h]
  __int128 v403; // [rsp+610h] [rbp-468h]
  __int128 v404; // [rsp+620h] [rbp-458h]
  __int128 v405; // [rsp+630h] [rbp-448h]
  __m256i v406; // [rsp+640h] [rbp-438h] BYREF
  __int128 v407; // [rsp+660h] [rbp-418h]
  __int128 v408; // [rsp+670h] [rbp-408h]
  __int128 v409; // [rsp+680h] [rbp-3F8h]
  __int128 v410; // [rsp+690h] [rbp-3E8h] BYREF
  __int128 v411; // [rsp+6A0h] [rbp-3D8h]
  __int128 v412; // [rsp+6B0h] [rbp-3C8h]
  __int128 v413; // [rsp+6C0h] [rbp-3B8h]
  __int128 v414; // [rsp+6D0h] [rbp-3A8h]
  __int128 v415; // [rsp+6E0h] [rbp-398h]
  __int128 v416; // [rsp+6F0h] [rbp-388h]
  __m256i v417; // [rsp+700h] [rbp-378h]
  __int128 v418; // [rsp+720h] [rbp-358h]
  __int128 v419; // [rsp+730h] [rbp-348h]
  __int128 v420; // [rsp+740h] [rbp-338h]
  _OWORD v421[7]; // [rsp+750h] [rbp-328h] BYREF
  __m256i v422; // [rsp+7C0h] [rbp-2B8h]
  __int128 v423; // [rsp+7E0h] [rbp-298h]
  __int128 v424; // [rsp+7F0h] [rbp-288h]
  __int128 v425; // [rsp+800h] [rbp-278h]
  char v426[24]; // [rsp+810h] [rbp-268h] BYREF
  int v427; // [rsp+828h] [rbp-250h]
  __int64 v428; // [rsp+88Ch] [rbp-1ECh]
  int v429; // [rsp+894h] [rbp-1E4h]
  __int64 v430; // [rsp+898h] [rbp-1E0h]
  _OWORD v431[12]; // [rsp+8D0h] [rbp-1A8h] BYREF

  v303 = a4;
  *(_QWORD *)v316 = a3;
  v331 = a2;
  v329 = a1;
  v332[1] = a1;
  v323 = (struct tagTHREADINFO *)a1;
  v327 = a1;
  BugCheckParameter3[2] = (ULONG_PTR)a2;
  v332[2] = a3;
  v322 = a4;
  v314 = a8;
  *(__int64 *)((char *)&v392.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v392.m256i_i32[5] = 0;
  v392.m256i_i64[3] = 0LL;
  *(__int64 *)((char *)&v406.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v406.m256i_i32[5] = 0;
  v406.m256i_i64[3] = 0LL;
  v292[0] = 0;
  v299 = 0LL;
  v298 = 0LL;
  pt = 0LL;
  v301 = 0;
  v302 = 0;
  *(_OWORD *)v396 = 0LL;
  v397 = 0LL;
  v398 = 0LL;
  v325 = 0;
  v9 = 1;
  v292[1] = a6 & 1;
  v318 = 0;
  memset_0(&v363, 0, 0x60uLL);
  v296 = 0;
  v295 = 0;
  v297 = 0;
  v312 = 0LL;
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
  v317 = 0;
  v309 = 0;
  v294 = 0;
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
        v291,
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
    if ( v292[1] )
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
  v304 = 0LL;
  v324 = 0LL;
  v319 = 0LL;
  v321 = 0LL;
  v315 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, 0LL);
  v332[0] = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, 0LL);
  v334 = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v353, a1, 0LL);
  v335[0] = v332;
  v335[1] = v359;
  v335[2] = &v334;
  v335[3] = v353;
  ThreadDesktopWindow = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v18);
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
  v24 = v296;
LABEL_37:
  while ( 2 )
  {
    LOBYTE(v25) = v295;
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
                      v330 = (**(_DWORD **)(a1 + 528) >> 9) & 1;
                      v26 = *(_QWORD *)(a1 + 472);
                      if ( *(_QWORD *)(v26 + 104) )
                      {
                        if ( !v25 )
                        {
                          v295 = ((v24 - 1) & 0xFFFFFFFD) == 0;
                          v297 = ((v24 - 1) & 0xFFFFFFFD) == 0;
                        }
                      }
                      else
                      {
                        v296 = 0;
                        v295 = 0;
                        v297 = 0;
                      }
                      v27 = 0;
                      v308 = 0;
                      v299 = 0LL;
                      v310 = 0;
                      v311 = 0;
                      NextSysMsg = xxxGetNextSysMsg(
                                     (struct tagTHREADINFO *)a1,
                                     *(struct tagQMSG **)(v26 + 104),
                                     (struct tagQMSG *)&v385);
                      v313 = NextSysMsg;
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
                        NextSysMsg = v313;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v29,
                          v15,
                          *(void **)(v31 + 56744),
                          5u,
                          v291,
                          0x20u,
                          (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = NextSysMsg;
                      if ( !NextSysMsg )
                      {
                        v24 = v296;
                        goto LABEL_74;
                      }
                      v32 = DWORD1(v391);
                      if ( (BYTE4(v391) & 0x20) == 0 )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_1263511866__private_IsEnabledDeviceUsageNoInline() )
                      {
                        v15 = 1;
                        v24 = v296;
                        LODWORD(v25) = v295;
                        if ( (WORD2(v391) & 0x100) != 0 )
                        {
                          continue;
                        }
                      }
                      v33 = v314;
                      *v314 = NextSysMsg;
                      *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                      v292[1] = 0;
                      v32 = DWORD1(v391);
                      if ( (DWORD1(v391) & 0x8000000) != 0 )
                      {
                        *((_DWORD *)*v33 + 25) |= 0x8000000u;
                        v32 = DWORD1(v391);
                      }
                      break;
                    }
                    if ( (v32 & 0x2000) == 0 )
                    {
                      break;
                    }
                    v24 = v296;
                    v15 = 1;
                    if ( *((_QWORD *)&v391 + 1) == a1 )
                    {
                      v24 = 1;
                    }
                    v296 = v24;
                    LOBYTE(v25) = 1;
                    v295 = v25;
                    v297 = 1;
                  }
                  LOBYTE(v25) = v295;
                  if ( (v32 & 0x10000) == 0 )
                  {
                    break;
                  }
                  v15 = 1;
                  v24 = v296;
                  if ( *((_QWORD *)&v391 + 1) == a1 )
                  {
                    v24 = 3;
                    v296 = 3;
                    goto LABEL_37;
                  }
                }
                if ( (_DWORD)v391 == 4 && v295 )
                {
                  DeferSysPeekMsg(a1, 3LL);
                  goto LABEL_35;
                }
                v24 = v296;
                if ( (v32 & 0x4000) == 0 )
                {
                  break;
                }
                v15 = 1;
                if ( *((_QWORD *)&v391 + 1) == a1 )
                {
                  v24 = 2;
                  v296 = 2;
                }
              }
              if ( (unsigned int)ShouldDeferMessage(v296, (__int64)&v385) )
              {
                v24 = 3;
                DeferSysPeekMsg(a1, 3LL);
                v296 = 3;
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
              ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v386, 1);
              Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)BugCheckParameter3);
              v35 = (unsigned int)v391;
              if ( !(_DWORD)v391 )
              {
                break;
              }
              if ( (_DWORD)v391 == 4 )
              {
                LOBYTE(v25) = v295;
                if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) != *(_QWORD *)(*(_QWORD *)(a1 + 472) + 40LL) )
                {
                  continue;
                }
              }
              if ( (_DWORD)v391 != 9 || DWORD2(v386) != 96 )
              {
                goto LABEL_88;
              }
              for ( i = *((_QWORD *)&v385 + 1); i && IsHiddenByInputService(i); i = *(_QWORD *)(i + 8) )
              {
                ;
              }
              LOBYTE(v25) = v295;
              if ( !i )
              {
LABEL_88:
                if ( *((_QWORD *)&v391 + 1) && *((_QWORD *)&v391 + 1) != a1 )
                {
                  v37 = *(_QWORD *)(a1 + 472);
                  if ( *(_QWORD *)(*((_QWORD *)&v391 + 1) + 472LL) != v37 )
                  {
                    CleanEventMessage(*(struct tagQMSG **)(v37 + 104));
                    DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                    goto LABEL_24;
                  }
                  v38 = (struct _W32THREAD *)*((_QWORD *)&v391 + 1);
                  v319 = *((_QWORD *)&v391 + 1);
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v362, *((struct _W32THREAD **)&v391 + 1));
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v38, 0LL);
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
                  v117 = v304;
LABEL_821:
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 0LL;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v278 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v278 = 0;
                  }
                  v279 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v278 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v280 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v278,
                      v279,
                      *(void **)(v280 + 56744),
                      4u,
                      v291,
                      0x25u,
                      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) = 0LL;
                  **(_DWORD **)(a1 + 488) &= ~1u;
                  v281 = v319;
                  v282 = (__int64)v321;
                  v283 = (__int64)v315;
                  if ( v324 )
                  {
                    SetWakeBit((__int64)v324, 16385LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
                  }
                  else if ( !v117 && !v319 && !v321 && !v315 )
                  {
                    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v324 + 1);
LABEL_846:
                    CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v284);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v353);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v285);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v286);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v287);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v288);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, v289);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v290);
                    return 0LL;
                  }
                  if ( v117 )
                  {
                    SetWakeBit((__int64)v117, 16390LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
                  }
                  if ( v282 )
                  {
                    SetWakeBit(v282, 17408LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
                  }
                  if ( v283 )
                  {
                    SetWakeBit(v283, 20480LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
                  }
                  if ( v281 )
                  {
                    SetWakeBit(v281, 8256LL);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
                  }
                  v284 = v332[0];
                  if ( v332[0] )
                  {
                    LogInputQueueWakeTransfer(a1, v332[0], v334);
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
                xxxProcessEventMessage(a1, (__int64)&v385);
                v15 = 1;
                goto LABEL_24;
              }
            }
            v25 = v295;
          }
          while ( a7 == 0x2000 );
          v46 = DWORD2(v386);
          v292[0] = DWORD2(v386);
          if ( DWORD2(v386) > 0x24A )
          {
            if ( DWORD2(v386) > 0x2ED )
            {
              if ( DWORD2(v386) == 750 || DWORD2(v386) == 751 || DWORD2(v386) == 752 )
              {
LABEL_777:
                if ( !v303 && a5 == -1 )
                {
                  goto LABEL_787;
                }
                if ( v303 <= a5 )
                {
                  if ( DWORD2(v386) >= v303 )
                  {
                    v262 = 1;
                    if ( DWORD2(v386) <= a5 )
                    {
                      goto LABEL_786;
                    }
                  }
                }
                else if ( DWORD2(v386) < a5 || DWORD2(v386) > v303 )
                {
                  v262 = 1;
LABEL_786:
                  if ( !v262 )
                  {
                    goto LABEL_820;
                  }
LABEL_787:
                  if ( !(unsigned int)IsInsideMenuLoop(a1, (unsigned int)v391, v295) )
                  {
                    if ( v292[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                    }
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                    }
                    v298 = (void *)*((_QWORD *)&v387 + 1);
                    v299 = v387;
                    InteractiveControlInputMessage = xxxRetrieveInteractiveControlInputMessage(
                                                       (unsigned __int16)v387,
                                                       WORD1(v387));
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
                v262 = 0;
                goto LABEL_786;
              }
              v143 = DWORD2(v386) - 753;
              v142 = DWORD2(v386) == 753;
            }
            else
            {
              if ( DWORD2(v386) == 749 )
              {
                goto LABEL_777;
              }
              if ( DWORD2(v386) == 593 || DWORD2(v386) == 594 || DWORD2(v386) == 595 )
              {
LABEL_420:
                v118 = v303;
LABEL_742:
                if ( (((_DWORD)v393 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v393 != 50 )
                {
                  v292[0] = v46;
                  v298 = (void *)*((_QWORD *)&v387 + 1);
                  v299 = v387;
LABEL_745:
                  if ( v292[1] )
                  {
                    if ( (unsigned int)IsMiPActive(a1, 0LL) && v27 )
                    {
                      if ( ThreadDesktopWindow )
                      {
                        v250 = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v250 = 0LL;
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 1552) + 48LL) = v250;
                      v258 = *(_QWORD *)(a1 + 1552);
                      v259 = *(unsigned int *)(v258 + 36);
                      if ( (v259 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                      {
                        LODWORD(v259) = v259 & 0xFFBFFFFF;
                        *(_DWORD *)(v258 + 36) = v259;
                      }
                      MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow, v259);
                      SetMiPWindowFlags(ThreadDesktopWindow, MiPWindowFlags & 0xFFFFFFFFFFFFFFFEuLL);
                      if ( ((DWORD2(v386) - 578) & 0xFFFFFFFB) != 0 )
                      {
                        if ( ((DWORD2(v386) - 579) & 0xFFFFFFFB) == 0 )
                        {
                          **(_DWORD **)(a1 + 1552) &= ~8u;
                        }
                      }
                      else
                      {
                        v261 = 0;
                        if ( DWORD2(v386) == 578 )
                        {
                          v261 = 8;
                        }
                        **(_DWORD **)(a1 + 1552) = v261 | **(_DWORD **)(a1 + 1552) & 0xFFFFFFF7;
                      }
                    }
                    else
                    {
                      xxxSkipSysMsgEx(v249, (struct tagQMSG *)&v385, 1);
                    }
                  }
                  if ( (unsigned int)IsPointerMessageTouchpad((struct tagTHREADINFO *)a1, *((__int64 *)&v387 + 1), v27) )
                  {
                    if ( !v292[1] && !ShouldReceiveTouchpadMessages((const struct tagTHREADINFO *)a1, v386) )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                    }
                    if ( v292[0] == 595 )
                    {
                      v298 = (void *)-1LL;
                    }
                  }
                  goto LABEL_354;
                }
                EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, (unsigned __int16)v387, v46);
                v431[0] = *(_OWORD *)NextSysMsg;
                v431[1] = *((_OWORD *)NextSysMsg + 1);
                v431[2] = *((_OWORD *)NextSysMsg + 2);
                v431[3] = *((_OWORD *)NextSysMsg + 3);
                v431[4] = *((_OWORD *)NextSysMsg + 4);
                v431[5] = *((_OWORD *)NextSysMsg + 5);
                v431[6] = *((_OWORD *)NextSysMsg + 6);
                v431[7] = *((_OWORD *)NextSysMsg + 7);
                v431[8] = *((_OWORD *)NextSysMsg + 8);
                v431[9] = *((_OWORD *)NextSysMsg + 9);
                v431[10] = *((_OWORD *)NextSysMsg + 10);
                v431[11] = *((_OWORD *)NextSysMsg + 11);
                v251 = xxxRetrievePointerInputMessage(
                         a1,
                         *(__int64 *)v316,
                         v118,
                         a5,
                         1,
                         0,
                         (int *)&v292[1],
                         NextSysMsg,
                         (__int64 *)&ThreadDesktopWindow,
                         v292,
                         &v299,
                         (unsigned __int64 *)&v298,
                         &v301,
                         v314);
                InputTraceLogging::Pointer::RetrieveMessage((__int64)v431, 0, v251, v252);
                EtwTraceEndPointerMessageRetrieve((__int64)v431, (unsigned __int16)v387, DWORD2(v386));
                v253 = ThreadDesktopWindow;
                if ( ThreadDesktopWindow )
                {
                  Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
                }
                v254 = v251 - 1;
                if ( !v254 )
                {
                  goto LABEL_745;
                }
                v255 = v254 - 1;
                if ( !v255 )
                {
                  if ( v301 )
                  {
                    v257 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                    v315 = v257;
                    Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v360, v257);
                    lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                      (__int64)v335,
                      v257,
                      (__int64)ThreadDesktopWindow);
                  }
                  goto LABEL_820;
                }
                v256 = v255 - 1;
                if ( v256 )
                {
                  *v314 = 0LL;
                  if ( v256 == 1 )
                  {
                    goto LABEL_36;
                  }
                }
                else
                {
                  xxxDefPointerProc((__int64)v253, DWORD2(v386), v387, *((__int64 *)&v387 + 1));
                  *v314 = 0LL;
                }
                goto LABEL_281;
              }
              v143 = DWORD2(v386) - 744;
              v142 = DWORD2(v386) == 744;
            }
            if ( v142 )
            {
              goto LABEL_777;
            }
            v144 = v143 - 1;
            if ( !v144 )
            {
              goto LABEL_777;
            }
            v145 = v144 - 1;
            if ( !v145 || (unsigned int)(v145 - 1) < 2 )
            {
              goto LABEL_777;
            }
            goto LABEL_494;
          }
          if ( DWORD2(v386) == 586 )
          {
            goto LABEL_420;
          }
          if ( DWORD2(v386) <= 0x11B )
          {
            break;
          }
          switch ( DWORD2(v386) )
          {
            case 0x20A:
            case 0x20E:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
                && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
              {
                goto LABEL_820;
              }
              if ( (unsigned int)IsInsideMenuLoop(a1, v35, v25) )
              {
                goto LABEL_281;
              }
              if ( (DWORD1(v391) & 0x100000) != 0 )
              {
                v121 = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                ThreadDesktopWindow = v121;
              }
              else
              {
                if ( !ThreadDesktopWindow || (v122 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v120)) )
                {
                  v122 = 0;
                }
                if ( v122 )
                {
                  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow, v120) )
                  {
                    goto LABEL_281;
                  }
                }
                else
                {
                  ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v120);
                }
                Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v371, (__int64)ThreadDesktopWindow);
                v123 = (unsigned int)xxxDCEWindowHitTest(
                                       ThreadDesktopWindow,
                                       512,
                                       v387,
                                       *((__int64 *)&v387 + 1),
                                       (struct tagPOINT)v390,
                                       (__int64)&v302,
                                       4 * (unsigned int)v122 + 9);
                ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v123, 1);
                v124 = (struct tagWND *)HMValidateHandleNoSecure(v123, 1);
                InputTraceLogging::Mouse::SecondaryHitTest(
                  (const struct tagQMSG *)&v385,
                  (const struct tagPOINT *)&v390,
                  v124);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v371, v125);
                v121 = ThreadDesktopWindow;
              }
              if ( !v121 )
              {
                goto LABEL_281;
              }
              Win32HM_ExchangeThreadLock<1>((__int64)v121, (__int64)BugCheckParameter3);
              v126 = *((_QWORD *)ThreadDesktopWindow + 2);
              v301 = v126 != v327;
              if ( v126 != v329 )
              {
                v127 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v127 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_281;
                }
                if ( !v324 )
                {
                  v324 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v128 = v324;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, (struct _W32THREAD *)v127);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v335,
                    v128,
                    (__int64)ThreadDesktopWindow);
                }
              }
              v118 = v303;
              v129 = MiPCheckMsgFilter((__int64)NextSysMsg, v292[0], (unsigned int)v303, a5);
              v24 = v296;
              LOBYTE(v25) = v295;
              if ( v129 )
              {
                v130 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
                LOBYTE(v25) = v295;
                if ( v130 )
                {
                  if ( v301 )
                  {
                    goto LABEL_820;
                  }
                  if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                  {
                    if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                    {
                      *(__int64 *)((char *)&v422.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                      v422.m256i_i32[5] = 0;
                      v422.m256i_i64[3] = 0LL;
                      if ( ShouldGenerateMipMessage(v132, v131, v133)
                        && (unsigned int)GeneratePointerMessageFromMouse(
                                           (struct tagQMSG *)v421,
                                           v292[0],
                                           NextSysMsg,
                                           v135,
                                           v134) )
                      {
                        v385 = v421[0];
                        v386 = v421[1];
                        v387 = v421[2];
                        v388 = v421[3];
                        v389 = v421[4];
                        v390 = v421[5];
                        v391 = v421[6];
                        v392 = v422;
                        v393 = v423;
                        v394 = v424;
                        v395 = v425;
                        v27 = 1;
                        v308 = 1;
                        if ( v292[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        }
                        goto LABEL_741;
                      }
                      if ( v292[1] )
                      {
                        *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        goto LABEL_464;
                      }
LABEL_466:
                      MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                      v299 = v387 | MouseKeyFlags;
                      v298 = (void *)*((_QWORD *)&v387 + 1);
                      pt.x = SWORD4(v387);
                      pt.y = SWORD5(v387);
                      PhysicalToLogicalDPIPointWithHitTest(&pt, &pt, 0LL, ThreadDesktopWindow);
                      v298 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                      *(POINT *)((char *)&v388 + 4) = pt;
                      v396[0] = (__int64)pt;
                      if ( ThreadDesktopWindow )
                      {
                        v396[1] = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v396[1] = 0LL;
                      }
                      LODWORD(v397) = 0;
                      *((_QWORD *)&v397 + 1) = *((_QWORD *)&v389 + 1);
                      LODWORD(v398) = v387;
                      if ( !v292[1] || (v309 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0LL, v292[0], (__int128 *)v396)) )
                      {
                        v140 = **(_QWORD **)(a1 + 512);
                        if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v140 + 16)) & 0x100) == 0
                          || (v309 = 1, !(unsigned int)xxxCallMouseHook(v292[0], (unsigned int *)v396, v292[1])) )
                        {
                          if ( (unsigned int)PsGetWin32KFilterSet(v140, v139) != 5
                            || (v141 = *((_QWORD *)PtiCurrent() + 66), v305 = 0,
                                                                       !(v305 = *(_QWORD *)(v141 + 248) != 0LL))
                            || !xxxClientCallLocalMouseHooks(v292[0], (__int64)v396, v292[1]) )
                          {
                            if ( !v309
                              || !v292[1]
                              || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
                            {
                              goto LABEL_354;
                            }
                            v103 = v292[0];
                            v102 = v396;
                            v104 = 6LL;
                            goto LABEL_353;
                          }
                        }
                      }
LABEL_281:
                      v86 = v294;
                      goto LABEL_282;
                    }
                    if ( !v292[1] )
                    {
                      goto LABEL_466;
                    }
                    if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                    {
                      if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                      {
                        v136 = *(_DWORD **)(a1 + 1552);
                        if ( v136 )
                        {
                          if ( (*v136 & 2) == 0 && (*v136 & 4) == 0 )
                          {
                            goto LABEL_676;
                          }
                        }
                      }
                      v137 = *(_DWORD **)(a1 + 1552);
                      if ( v137 )
                      {
                        *v137 &= ~2u;
                      }
                    }
                  }
LABEL_464:
                  if ( v292[1] )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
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
              pt.x = SWORD4(v387);
              pt.y = SWORD5(v387);
              v302 = 1;
              if ( (BYTE4(v391) & 0x20) == 0 && (DWORD1(v391) & 0x8000000) == 0
                || !ThreadDesktopWindow
                || (v35 = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8,
                    (((unsigned __int16)v35 ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow
                                                                                         + 2)
                                                                                       + 464LL)
                                                                           + 268LL) >> 8)) & 0x1FF) != 0) )
              {
                v146 = ThreadDesktopWindow;
                if ( !ThreadDesktopWindow || (v147 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow, v35)) )
                {
                  v147 = 0;
                }
                v318 = v147;
                v148 = *(_QWORD *)(a1 + 472);
                v149 = *(HWND **)(v148 + 128);
                if ( v149 )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(v148 + 128);
                  InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v385, *v149, (__int64)v146, v34);
                }
                else
                {
                  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v352);
                  if ( v147 )
                  {
                    v152 = ThreadDesktopWindow;
                  }
                  else
                  {
                    v152 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v151, v150)
                                                                                 + 19840)
                                                                     + 496LL)
                                                         + 8LL)
                                             + 24LL);
                    Win32HM_LockIntoThread<1>(a1, (__int64)v152, (__int64 *)v352);
                  }
                  if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
                  {
                    v337[0] = v154;
                    v337[1] = 0;
                    v338 = v387;
                    v339 = &v302;
                    v340 = v153;
                    v341 = 0;
                    v342 = 0;
                    v343 = 0;
                    v344 = (char *)&v390 + 8;
                    v345 = 0;
                    v346 = 0;
                    v347 = 0;
                    v348 = 0;
                    v349 = 0LL;
                    v155 = xxxDCEWindowHitTestIndirect(v152, (POINT)v390, 0, (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v337);
                    v156 = (int)v155;
                    if ( v155 && v345 )
                    {
                      *((_QWORD *)&v387 + 1) = *((_QWORD *)&v338 + 1);
                      DWORD1(v388) = SWORD4(v338);
                      DWORD2(v388) = SWORD5(v338);
                      pt = *(POINT *)((char *)&v388 + 4);
                    }
                  }
                  else
                  {
                    v156 = xxxWindowHitTest((__int64)v152, pt, &v302, v153);
                  }
                  v157 = (struct tagWND *)HMValidateHandleNoSecure(v156, 1);
                  InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v385, &pt, v157);
                  if ( !v147 )
                  {
                    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v352, v158);
                  }
                  ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v156, 1);
                  if ( !ThreadDesktopWindow )
                  {
                    v160 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL);
                    ThreadDesktopWindow = *(struct tagWND **)(v160 + 24);
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v160, v159)
                                                                                                  + 19840)
                                                                                      + 496LL)
                                                                          + 8LL)
                                                              + 24LL);
                    }
                  }
                  v161 = 0;
                  if ( (unsigned int)IsMiPActive(a1, 0LL) )
                  {
                    v162 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL);
                    if ( v162 )
                    {
                      v163 = (struct tagWND *)ValidateHwnd(v162);
                      if ( v163 )
                      {
                        v164 = *((_QWORD *)v163 + 2);
                        v165 = *(_QWORD *)(a1 + 472);
                        if ( *(_QWORD *)(v164 + 472) == v165 || *(_QWORD *)(v164 + 464) == *(_QWORD *)(a1 + 464) )
                        {
                          ThreadDesktopWindow = v163;
                          v302 = 1;
                          *(_DWORD *)(v165 + 172) = 0;
                          v161 = 1;
                        }
                      }
                    }
                  }
                  if ( !v161 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v327 + 472) + 172LL) = v302 != 1;
                  }
                  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v352);
                }
                if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 128LL) )
                {
                  v166 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL));
                  if ( (((unsigned __int16)(v168 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v166 + 464) + 268LL) >> 8)) & 0x1FF) != 0
                    || (unsigned int)IsOleDragDropCaptureWindow(v167) )
                  {
                    pt = (POINT)v390;
                    PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v390 + 2);
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                      || (v169 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v169 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v170 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v170 = 0;
                    }
                    if ( v169 || v170 )
                    {
                      v171 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                      WPP_RECORDER_AND_TRACE_SF_dddd(
                        WPP_GLOBAL_Control->Logger,
                        v169,
                        v170,
                        *(void **)(v171 + 56744),
                        5u,
                        0x14u,
                        0x23u,
                        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                    }
                    v298 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    *(POINT *)((char *)&v388 + 4) = pt;
                    NextSysMsg = v313;
                  }
                }
              }
              Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
              if ( (unsigned int)CheckCrossThreadInput(
                                   (struct tagTHREADINFO **)ThreadDesktopWindow,
                                   NextSysMsg,
                                   &v301,
                                   (int *)&v292[1],
                                   v314) )
              {
                goto LABEL_820;
              }
              if ( v301 )
              {
                v173 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v173 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_542;
                }
                if ( !v304 )
                {
                  v304 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v176 = v304;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v356, (struct _W32THREAD *)v173);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v335,
                    v176,
                    (__int64)ThreadDesktopWindow);
                }
              }
              else if ( (WORD2(v391) & 0x800) != 0
                     && !((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
                        ? CanDeliverUIPIRestrictedQMessage(
                            (const struct tagQMSG *)&v385,
                            *(const struct tagPROCESSINFO **)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL))
                        : (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                             (__int64)&v392,
                                             *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 296LL,
                                             0LL)) )
              {
                EtwTraceUIPIMsgError(
                  0LL,
                  *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL),
                  v292[0],
                  v387,
                  *((__int64 *)&v387 + 1));
LABEL_542:
                v174 = W32GetUserSessionState(v173, v172);
                zzzSetCursor(*(struct tagCURSOR **)(v174 + 23064), v175);
                goto LABEL_281;
              }
              v177 = pt;
              v178 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL);
              v179 = *(_DWORD *)(v178 + 172);
              if ( v179 && (v180 = (struct tagWND *)(unsigned int)(v179 - 2), (_DWORD)v180) )
              {
                if ( (_DWORD)v180 != 1 )
                {
                  goto LABEL_563;
                }
                v181 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v181 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v181 + 96) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v181 + 88);
                }
                v178 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL);
              }
              else
              {
                v180 = ThreadDesktopWindow;
                v183 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v183 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v183 + 112) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v183 + 104);
                }
                v178 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL);
              }
              pt.y -= v178;
LABEL_563:
              if ( !v301 && *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v178, v180) + 20360) )
              {
                v184 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 192LL) != (_QWORD)ThreadDesktopWindow;
                NCHit = FindNCHitEx(ThreadDesktopWindow, v302, pt);
                if ( v292[0] != 512 || v184 || *(_DWORD *)(*(_QWORD *)(a1 + 496) + 200LL) != NCHit )
                {
                  xxxTrackMouseMove(ThreadDesktopWindow, NCHit, v292[0], &v393);
                }
                if ( !v184 )
                {
                  v186 = *(_QWORD *)(a1 + 496);
                  if ( (*(_DWORD *)(v186 + 48) & 0x40) != 0
                    && (v292[0] != 512 || !PtInRect((const RECT *)(v186 + 204), v177)) )
                  {
                    ResetMouseHover((struct tagDESKTOP *)v186, v177);
                  }
                }
                NextSysMsg = v313;
              }
              v187 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
              v24 = v296;
              LOBYTE(v25) = v295;
              if ( v187 )
              {
                v189 = 0;
                LODWORD(v320) = 0;
                if ( v292[0] == 513 )
                {
                  v53 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v385) == 0;
                  v190 = *(_QWORD *)(a1 + 472);
                  if ( v53 )
                  {
                    *(_DWORD *)(v190 + 500) &= ~0x800000u;
                  }
                  else
                  {
                    *(_DWORD *)(v190 + 500) |= 0x800000u;
                  }
                  v191 = IsMessageInputSourcePen((__int64)&v385);
                  v192 = *(_QWORD *)(v327 + 472);
                  if ( v191 )
                  {
                    *(_DWORD *)(v192 + 500) |= 0x1000000u;
                  }
                  else
                  {
                    *(_DWORD *)(v192 + 500) &= ~0x1000000u;
                  }
LABEL_591:
                  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
                    || *(_DWORD *)(*(_QWORD *)(a1 + 472) + 172LL) == 1
                    || (unsigned int)IsMenuStarted(a1) )
                  {
                    v189 = 1;
                    LODWORD(v320) = 1;
                    v193 = *(_QWORD *)(a1 + 472);
                    if ( (unsigned int)v388 <= *(_DWORD *)(v193 + 184)
                      && !*(_DWORD *)(W32GetUserSessionState(v193, v188) + 17296) )
                    {
                      v194 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                      v195 = *(_QWORD *)(a1 + 472);
                      if ( v194 == *(_QWORD *)(v195 + 192)
                        && v292[0] == *(_DWORD *)(v195 + 176)
                        && (v292[0] != 523 || WORD1(v387) == *(_WORD *)(v195 + 180)) )
                      {
                        v196 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v195, v188) + 21056) + 2040LL);
                        rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 200LL) - (((int)v196 - HIDWORD(v196)) >> 1);
                        v197 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left, HIDWORD(v196)) + 21056)
                                      + 2044LL);
                        rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL) - (((int)v197 - HIDWORD(v197)) >> 1);
                        v198 = W32GetUserSessionState((unsigned int)rc.top, HIDWORD(v197));
                        v199 = *(_QWORD *)(a1 + 472);
                        v200 = *(int *)(*(_QWORD *)(v198 + 21056) + 2040LL) >> 31;
                        rc.right = *(_DWORD *)(v199 + 200) + *(_DWORD *)(*(_QWORD *)(v198 + 21056) + 2040LL) / 2;
                        rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL)
                                  + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v199, v200) + 21056) + 2044LL) / 2;
                        if ( PtInRect(&rc, *(POINT *)((char *)&v388 + 4)) )
                        {
                          v292[0] += 2;
                          v189 = 2;
                          LODWORD(v320) = 2;
                        }
                      }
                    }
                  }
                  goto LABEL_605;
                }
                if ( v292[0] != 514 )
                {
                  if ( v292[0] == 516 )
                  {
                    goto LABEL_591;
                  }
                  if ( v292[0] != 517 )
                  {
                    if ( v292[0] == 519 )
                    {
                      goto LABEL_591;
                    }
                    if ( v292[0] != 520 )
                    {
                      if ( v292[0] != 523 )
                      {
                        if ( v292[0] != 524 )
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
                v201 = *(_QWORD *)(a1 + 472);
                v202 = *(_DWORD *)(v201 + 500);
                if ( (v202 & 8) != 0 )
                {
                  *(_DWORD *)(v201 + 500) = v202 | 4;
                }
                if ( v292[0] - 514 <= 0xA )
                {
                  v203 = 1097;
                  if ( _bittest(&v203, v292[0] - 514) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) && (((_DWORD)v393 - 4) & 0xFFFFFFFB) == 0 )
                    {
                      if ( (_DWORD)v393 == 4 )
                      {
                        TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                      }
                      else
                      {
                        TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v393, v188);
                      }
                      *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = DWORD2(v395) + TouchTimeFromCPLValue;
                    }
                  }
                }
LABEL_615:
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) + 172LL) == 1 )
                {
                  v292[0] -= 352;
                  v299 = (unsigned int)v302;
                }
                v205 = MiPCheckMsgFilter((__int64)NextSysMsg, v292[0], (unsigned int)v303, a5);
                LOBYTE(v25) = v295;
                if ( v205 )
                {
                  if ( v301 )
                  {
                    goto LABEL_820;
                  }
                  if ( v292[0] - 512 > 0xE
                    || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x8000) == 0 )
                  {
                    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x100000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(a1 + 536), 0xFFEFFFFF);
                      xxxWindowEvent(0x800Bu, 0LL, -9, 0, 1);
                    }
                    v396[0] = *(_QWORD *)((char *)&v388 + 4);
                    if ( ThreadDesktopWindow )
                    {
                      v396[1] = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v396[1] = 0LL;
                    }
                    LODWORD(v397) = v302;
                    *((_QWORD *)&v397 + 1) = *((_QWORD *)&v389 + 1);
                    LODWORD(v398) = v387;
                    if ( v292[1] )
                    {
                      if ( v292[0] != 512 && v292[0] != 160 )
                      {
                        v309 = 1;
                        if ( (unsigned int)xxxCallCtfHook(7LL, 0LL, v292[0], (__int128 *)v396) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    v207 = **(_QWORD **)(a1 + 512);
                    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v207 + 16)) & 0x100) != 0 )
                    {
                      v309 = 1;
                      if ( (unsigned int)xxxCallMouseHook(v292[0], (unsigned int *)v396, v292[1]) )
                      {
                        goto LABEL_281;
                      }
                    }
                    if ( (unsigned int)PsGetWin32KFilterSet(v207, v206) == 5 )
                    {
                      v208 = *((_QWORD *)PtiCurrent() + 66);
                      v306 = 0;
                      v306 = *(_QWORD *)(v208 + 248) != 0LL;
                      if ( v306 )
                      {
                        if ( xxxClientCallLocalMouseHooks(v292[0], (__int64)v396, v292[1]) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    if ( (*(_DWORD *)(a1 + 1376) & 0x2000LL) == 0 && ((v302 + 2) & 0xFFFFFFFD) == 0 )
                    {
                      CompositeAppFrameWindowOrSelf = 0LL;
                      if ( v318 )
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
                                                            v212);
                          Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
                            v370,
                            a1,
                            (__int64)CompositeAppFrameWindowOrSelf);
                          xxxSendTransformableMessageTimeout(CompositeAppFrameWindowOrSelf, 0x20u, 0, 0, 0LL, 1, 1);
                          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v370, v213);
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
                        v428 = 0xFFFFFFFFLL;
                        v429 = 0;
                        v430 = 0LL;
                        GeneratePointerMessageFromMouse(
                          (struct tagQMSG *)v426,
                          v292[0],
                          NextSysMsg,
                          ThreadDesktopWindow,
                          v292[1]);
                        SetMiPPromotion(*((struct tagTHREADINFO **)ThreadDesktopWindow + 2), v427);
                      }
                      goto LABEL_281;
                    }
                    if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 472) + 104LL) != NextSysMsg )
                    {
                      goto LABEL_820;
                    }
                    memset_0(&v379, 0, 0x60uLL);
                    v215 = v379;
                    v363 = v379;
                    v216 = v380;
                    v364 = v380;
                    v217 = v381;
                    v365 = v381;
                    v218 = v382;
                    v366 = v382;
                    v320 = v383;
                    v367 = v383;
                    v358 = v384;
                    v368 = v384;
                    v219 = 0;
                    v399 = v385;
                    v400 = v386;
                    v401 = v387;
                    v402 = v388;
                    v403 = v389;
                    v404 = v390;
                    v405 = v391;
                    v220 = &v406.m256i_i64[2];
                    v406 = v392;
                    v407 = v393;
                    v408 = v394;
                    v409 = v395;
                    if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                    {
                      DWORD2(v400) = v292[0];
                      *(_QWORD *)&v401 = v299;
                      if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                      {
                        *(__int64 *)((char *)&v417.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                        v417.m256i_i32[5] = 0;
                        v417.m256i_i64[3] = 0LL;
                        if ( ShouldGenerateMipMessage((struct tagTHREADINFO *)v220, v214, ThreadDesktopWindow) )
                        {
                          v221 = *(_QWORD *)(a1 + 1552);
                          if ( v221 && (*(_DWORD *)v221 & 1) != 0 )
                          {
                            v215 = *(_OWORD *)(v221 + 24);
                            v363 = v215;
                            v216 = *(_OWORD *)(v221 + 40);
                            v364 = v216;
                            v217 = *(_OWORD *)(v221 + 56);
                            v365 = v217;
                            v218 = *(_OWORD *)(v221 + 72);
                            v366 = v218;
                            v320 = *(_OWORD *)(v221 + 88);
                            v367 = v320;
                            v358 = *(_OWORD *)(v221 + 104);
                            v368 = v358;
                            v219 = 1;
                          }
                          if ( (unsigned int)GeneratePointerMessageFromMouse(
                                               (struct tagQMSG *)&v410,
                                               v292[0],
                                               NextSysMsg,
                                               ThreadDesktopWindow,
                                               v292[1]) )
                          {
                            v385 = v410;
                            v386 = v411;
                            v387 = v412;
                            v388 = v413;
                            v389 = v414;
                            v390 = v415;
                            v391 = v416;
                            v220 = &v392.m256i_i64[2];
                            v392 = v417;
                            v393 = v418;
                            v394 = v419;
                            v395 = v420;
                            v308 = 1;
                            v222 = DWORD2(v411);
                            if ( DWORD2(v411) == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                            {
                              if ( v220 )
                              {
                                v220 = *(__int64 **)ThreadDesktopWindow;
                              }
                              else
                              {
                                v220 = 0LL;
                              }
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = v220;
                            }
                            else if ( ((v222 - 579) & 0xFFFFFFFB) == 0 )
                            {
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = 0LL;
                            }
                          }
                        }
                        if ( v292[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                          goto LABEL_679;
                        }
LABEL_718:
                        v27 = v308;
                        goto LABEL_719;
                      }
                      if ( !v292[1] )
                      {
                        goto LABEL_718;
                      }
                      if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                      {
                        if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                        {
                          v223 = *(unsigned int **)(a1 + 1552);
                          if ( v223 )
                          {
                            v220 = (__int64 *)*v223;
                            if ( ((unsigned __int8)v220 & 2) == 0 && ((unsigned __int8)v220 & 4) == 0 )
                            {
                              goto LABEL_676;
                            }
                          }
                        }
                        v224 = *(_DWORD **)(a1 + 1552);
                        if ( v224 )
                        {
                          *v224 &= ~2u;
                        }
                      }
                    }
LABEL_679:
                    if ( !v292[1] )
                    {
                      goto LABEL_718;
                    }
                    v225 = W32GetUserSessionState(v220, v214);
                    if ( (DWORD2(v400) == 512 || DWORD2(v400) == 160)
                      && (ThreadDesktopWindow ? (v226 = *(_QWORD *)ThreadDesktopWindow) : (v226 = 0LL),
                          v226 != *(_QWORD *)(v225 + 17368)
                       && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
                    {
                      v227 = HMValidateHandleNoSecure(*(_QWORD *)(v225 + 17368), 1);
                      v228 = (struct tagWND *)v227;
                      if ( v227
                        && (unsigned int)IsMiPActive(*(_QWORD *)(v227 + 16), 0LL)
                        && (GetMiPWindowFlags(v228, v229) & 1) == 0 )
                      {
                        v230 = (struct tagQ **)*((_QWORD *)v228 + 2);
                        if ( v230 == (struct tagQ **)a1 )
                        {
                          v231 = *(_QWORD *)(a1 + 1552);
                          v232 = *(_OWORD *)(v231 + 24);
                          v233 = *(_OWORD *)(v231 + 40);
                          v234 = *(_OWORD *)(v231 + 56);
                          v235 = *(_OWORD *)(v231 + 72);
                          v236 = *(_OWORD *)(v231 + 88);
                          v237 = *(_OWORD *)(v231 + 104);
                          if ( v219 )
                          {
                            *(_OWORD *)(v231 + 24) = v215;
                            *(_OWORD *)(v231 + 40) = v216;
                            *(_OWORD *)(v231 + 56) = v217;
                            *(_OWORD *)(v231 + 72) = v218;
                            *(_OWORD *)(v231 + 88) = v320;
                            *(_OWORD *)(v231 + 104) = v358;
                            v231 = *(_QWORD *)(a1 + 1552);
                          }
                          v374 = *(_QWORD *)v228;
                          v375 = 586LL;
                          v376 = ((*(_DWORD *)(v231 + 36) & 0xFFFFE1F7) << 16) | 1LL;
                          v377 = 0LL;
                          v378 = 0LL;
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v369, (__int64)v228);
                          FindTimer((__int64)v228, 65523LL, 2u, 1, 0LL);
                          if ( IsMiPEnabledForWindow((__int64)v228) )
                          {
                            xxxSendTransformableMessageTimeout(v239, 0x24Au, 0, 0, 0LL, 1, 0);
                          }
                          if ( v219 )
                          {
                            v240 = *(_QWORD *)(a1 + 1552);
                            *(_OWORD *)(v240 + 24) = v232;
                            *(_OWORD *)(v240 + 40) = v233;
                            *(_OWORD *)(v240 + 56) = v234;
                            *(_OWORD *)(v240 + 72) = v235;
                            *(_OWORD *)(v240 + 88) = v236;
                            *(_OWORD *)(v240 + 104) = v237;
                          }
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v369, v238);
                          NextSysMsg = v313;
                        }
                        else
                        {
                          PostEventMessageEx((struct tagTHREADINFO *)v230, v230[59], 0x15u, v228, 0, 0LL, 0LL, 0LL);
                        }
                      }
                      v241 = v308;
                      if ( v308 )
                      {
                        if ( ThreadDesktopWindow )
                        {
                          v242 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v242 = 0LL;
                        }
                        *(_QWORD *)(v225 + 17368) = v242;
                      }
                      else
                      {
                        *(_QWORD *)(v225 + 17368) = 0LL;
                      }
                    }
                    else
                    {
                      v241 = v308;
                    }
                    if ( !(_DWORD)v241 )
                    {
                      v243 = v189 - 1;
                      if ( v243 )
                      {
                        if ( v243 == 1 )
                        {
                          *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = 0;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 176LL) = DWORD2(v386);
                        v244 = (unsigned __int64)v387 >> 16;
                        *(_WORD *)(*(_QWORD *)(a1 + 472) + 180LL) = WORD1(v387);
                        v245 = W32GetUserSessionState(v244, v241);
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = *(_DWORD *)(v245 + 15744) + v388;
                        if ( ThreadDesktopWindow )
                        {
                          v246 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v246 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 192LL) = v246;
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) = *(_QWORD *)((char *)&v388 + 4);
                      }
                    }
                    v247 = (const struct tagQMSG *)&v399;
                    v27 = v308;
                    if ( !v308 )
                    {
                      v247 = (const struct tagQMSG *)&v385;
                    }
                    if ( (unsigned int)xxxMouseActivate((struct tagTHREADINFO *)a1, ThreadDesktopWindow, v247, v302) == 1 )
                    {
                      v15 = 1;
                      goto LABEL_281;
                    }
LABEL_719:
                    v15 = 1;
                    if ( v292[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                      if ( v292[1] )
                      {
                        if ( v309 && ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
                        {
                          xxxCallHook(6LL, v292[0], (__int64)v396, 5);
                        }
                      }
                    }
                    v309 = 0;
                    v298 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    if ( v292[0] >= 0x200 )
                    {
                      v299 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                    }
                    if ( (v292[0] - 171 <= 2 || v292[0] - 523 <= 2) && !v27 )
                    {
                      v299 |= v387;
                    }
                    v248 = *(_QWORD *)(a1 + 656);
                    if ( v302 == 5
                      && v292[1]
                      && v248
                      && (*(_DWORD *)(v248 + 8) & 0x100) != 0
                      && *(_QWORD *)v248
                      && (**(_DWORD **)v248 & 1) != 0 )
                    {
                      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v333,
                        *(struct tagTHREADINFO ***)(a1 + 656));
                      if ( (unsigned int)xxxCallHandleMenuMessages(
                                           v248,
                                           (__int64 *)ThreadDesktopWindow,
                                           v292[0],
                                           v299,
                                           (__int64)v298) )
                      {
                        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v333);
                        goto LABEL_24;
                      }
                      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v333);
                    }
                    if ( !v27 )
                    {
                      goto LABEL_354;
                    }
                    v118 = v303;
LABEL_741:
                    v46 = DWORD2(v386);
                    goto LABEL_742;
                  }
                }
              }
              break;
          }
        }
        if ( DWORD2(v386) == 283 )
        {
          goto LABEL_127;
        }
        if ( DWORD2(v386) == 35 )
        {
          v299 = 0LL;
          v298 = (void *)*((_QWORD *)&v387 + 1);
          if ( !ThreadDesktopWindow || (v116 = *((_QWORD *)ThreadDesktopWindow + 2), v116 == a1) )
          {
            if ( !(unsigned int)MiPCheckMsgFilter((__int64)NextSysMsg, DWORD2(v386), (unsigned int)v303, a5) )
            {
              goto LABEL_820;
            }
LABEL_410:
            if ( v292[1] )
            {
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
            }
            goto LABEL_354;
          }
          if ( *(_QWORD *)(v116 + 472) == *(_QWORD *)(a1 + 472) )
          {
            v117 = v304;
            if ( !v304 )
            {
              v117 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
              Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v356, (struct _W32THREAD *)v116);
              lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v117, (__int64)ThreadDesktopWindow);
            }
            goto LABEL_821;
          }
          goto LABEL_281;
        }
        if ( DWORD2(v386) != 254 )
        {
          break;
        }
LABEL_132:
        v298 = (void *)*((_QWORD *)&v387 + 1);
        v299 = v387;
        if ( !ThreadDesktopWindow )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)CheckCrossThreadInput(
                             (struct tagTHREADINFO **)ThreadDesktopWindow,
                             NextSysMsg,
                             &v301,
                             (int *)&v292[1],
                             v314) )
        {
          goto LABEL_820;
        }
        if ( v301 )
        {
          goto LABEL_281;
        }
        if ( !v303 && a5 == -1 )
        {
          goto LABEL_425;
        }
        if ( v303 <= a5 )
        {
          if ( v292[0] >= v303 )
          {
            v49 = 1;
            if ( v292[0] <= a5 )
            {
              goto LABEL_424;
            }
          }
LABEL_423:
          v49 = 0;
          goto LABEL_424;
        }
        if ( v292[0] >= a5 && v292[0] <= v303 )
        {
          goto LABEL_423;
        }
        v49 = 1;
LABEL_424:
        LOBYTE(v25) = v295;
        if ( v49 )
        {
LABEL_425:
          v119 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
          LOBYTE(v25) = v295;
          if ( v119 )
          {
            goto LABEL_410;
          }
        }
      }
      if ( DWORD2(v386) == 255 )
      {
        break;
      }
      if ( DWORD2(v386) == 256 )
      {
        goto LABEL_142;
      }
      if ( DWORD2(v386) != 257 )
      {
        if ( DWORD2(v386) == 258 )
        {
          goto LABEL_199;
        }
        if ( DWORD2(v386) != 260 )
        {
          if ( DWORD2(v386) != 261 )
          {
            if ( DWORD2(v386) == 281 )
            {
              goto LABEL_127;
            }
            goto LABEL_494;
          }
          goto LABEL_175;
        }
LABEL_142:
        v317 = 1;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_820;
        }
        v299 = (unsigned __int8)v387;
        if ( !v292[1] || (WORD2(v391) & 0x8000) == 0 )
        {
          if ( v299 != 18 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 472) + 500LL) &= 0xFFFFFFF3;
          }
          v50 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10;
          if ( v299 == 44 )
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
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
              if ( !v50 && (DWORD2(v387) & 0xFF0000) != 0x10000LL )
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
                v54 = DWORD1(v393) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v372, a1, (__int64)v51);
                xxxSnapWindow(v51, v54);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v372, v55);
              }
              goto LABEL_24;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL, v35) + 17336)
            && (!*(_DWORD *)(W32GetUserSessionState(v57, v56) + 15732)
             || (*(_BYTE *)(W32GetUserSessionState(v59, v58) + 15728) & 2) == 0) )
          {
            v60 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL);
            v61 = v299 | 0x400;
            if ( (v60 & 0x10) == 0 )
            {
              v61 = v299;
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
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                goto LABEL_24;
              }
            }
          }
        }
        if ( v299 == 231 )
        {
          *(_WORD *)(a1 + 930) = WORD1(v387);
          *(_QWORD *)&v387 = 231LL;
        }
      }
LABEL_175:
      v65 = v387;
      v299 = (unsigned __int8)v387;
      if ( (unsigned __int8)v387 == 231LL )
      {
        v65 = 231LL;
      }
      *(_QWORD *)&v387 = v65;
      if ( !v292[1] || (WORD2(v391) & 0x8000) == 0 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v65, 231LL) + 15296) )
        {
          if ( (GetAppImeCompatFlags(0LL) & 0x800000) == 0 && BYTE10(v387) == 41 )
          {
            if ( v292[1] )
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
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                  if ( !v317 && ThreadDesktopWindow )
                  {
                    *(_QWORD *)&v373[0] = *(_QWORD *)ThreadDesktopWindow;
                    *((_QWORD *)&v373[0] + 1) = 80LL;
                    memset(&v373[1], 0, 32);
                    xxxCallCtfHook(3LL, 0LL, 1LL, v373);
                  }
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
      if ( v299 == 121 )
      {
        v292[0] |= 4u;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 4) != 0 && v299 == 27 )
      {
        v292[0] |= 4u;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
      {
        *((_QWORD *)&v387 + 1) &= ~0x2000000uLL;
      }
LABEL_199:
      v299 = (unsigned __int8)v387;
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
        if ( v292[0] - 256 <= 3 )
        {
          v292[0] += 4;
        }
      }
      Win32HM_ExchangeThreadLock<1>((__int64)v69, (__int64)BugCheckParameter3);
      v70 = *((_QWORD *)ThreadDesktopWindow + 2);
      v301 = v70 != v327;
      if ( v70 != v329 )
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
          v301 = *((_QWORD *)v72 + 2) != v71;
          Win32HM_ExchangeThreadLock<1>((__int64)v72, (__int64)BugCheckParameter3);
        }
        if ( !v324 )
        {
          v74 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
          v324 = v74;
          Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, v74);
          lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v74, (__int64)ThreadDesktopWindow);
        }
      }
      if ( !v303 && a5 == -1 )
      {
        goto LABEL_224;
      }
      if ( v303 <= a5 )
      {
        if ( v292[0] >= v303 )
        {
          v75 = 1;
          if ( v292[0] <= a5 )
          {
            goto LABEL_223;
          }
        }
LABEL_222:
        v75 = 0;
        goto LABEL_223;
      }
      if ( v292[0] >= a5 && v292[0] <= v303 )
      {
        goto LABEL_222;
      }
      v75 = 1;
LABEL_223:
      v24 = v296;
      LOBYTE(v25) = v295;
      if ( v75 )
      {
LABEL_224:
        v76 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
        v24 = v296;
        LOBYTE(v25) = v295;
        if ( v76 )
        {
          if ( v301 )
          {
            goto LABEL_820;
          }
          if ( v292[1] )
          {
            if ( (WORD2(v391) & 0x8000) != 0 )
            {
              goto LABEL_248;
            }
            if ( !(unsigned int)IsInsideMenuLoop(a1, v77, v295) )
            {
              if ( v299 == 93 && v292[0] == 257 )
              {
                if ( ThreadDesktopWindow )
                {
                  v78 = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v78 = 0LL;
                }
                PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v78, -1LL, 0);
              }
              if ( v299 == 112 && v292[0] == 256 )
              {
                _PostTransformableMessageExtended(ThreadDesktopWindow, 0x4Du, 0LL, 0LL, 0LL, 1);
              }
            }
          }
          if ( v299 == 16 )
          {
            v79 = DWORD2(v387) & 0x1000000;
            if ( !v317
              && (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 384LL) & (unsigned __int8)((unsigned int)v79 != 0LL ? 1 : 4)) != 0
              && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 464))
              && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
            {
              *(_QWORD *)&v387 = (v79 != 0) + 160LL;
              goto LABEL_676;
            }
          }
          v325 = (1 << (2 * (v299 & 3))) & *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v299 >> 2)
                                                              + *(_QWORD *)(a1 + 472)
                                                              + 344);
          if ( v325 )
          {
            if ( !v292[1] )
            {
              goto LABEL_254;
            }
            if ( NextSysMsg )
            {
              *((_QWORD *)NextSysMsg + 5) |= 0x40000000uLL;
            }
          }
LABEL_248:
          if ( !v292[1] )
          {
            goto LABEL_254;
          }
          if ( (WORD2(v391) & 0x8000) != 0 || !NextSysMsg || (*(_DWORD *)(a1 + 1376) & 0x10000000) == 0 )
          {
            xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
LABEL_254:
            v80 = v312;
            goto LABEL_255;
          }
          v80 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 0);
          v312 = v80;
LABEL_255:
          v298 = (void *)*((_QWORD *)&v387 + 1);
          v299 = v387;
          if ( v325 )
          {
            v298 = (void *)(*((_QWORD *)&v387 + 1) | 0x40000000LL);
          }
          if ( v292[0] == 257 || v292[0] == 261 )
          {
            v298 = (void *)((unsigned __int64)v298 | 0x80000000);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10) != 0 )
          {
            v298 = (void *)((unsigned __int64)v298 | 0x20000000);
          }
          if ( (unsigned int)IsMenuStarted(a1) )
          {
            v298 = (void *)((unsigned __int64)v298 | 0x10000000);
          }
          if ( (*(_DWORD *)(v81 + 500) & 0x4000) != 0 )
          {
            v298 = (void *)((unsigned __int64)v298 | 0x8000000);
          }
          if ( !v330 && !*(_QWORD *)(W32GetUserSessionState(v82, v81) + 13960) || (WORD2(v391) & 0x8000) != 0 )
          {
            goto LABEL_295;
          }
          if ( !v292[1] )
          {
            goto LABEL_300;
          }
          if ( (unsigned int)IsMenuStarted(a1)
            || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x2000000) != 0
            || !ThreadDesktopWindow )
          {
LABEL_295:
            if ( !v292[1] )
            {
LABEL_300:
              LOBYTE(v83) = v310;
              goto LABEL_301;
            }
            v83 = v310;
            if ( (WORD2(v391) & 0x8000) != 0 )
            {
              if ( (DWORD1(v391) & 0x4000000) != 0 )
              {
                v83 = 2;
              }
              v310 = v83;
              v311 = v83;
            }
          }
          else
          {
            LOWORD(v83) = v299;
            if ( v299 == 231 )
            {
              LOWORD(v83) = 231;
            }
            tagTHREADINFO::UpdateInputSource(a1, (__int64)&v393);
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
            if ( v80 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v80);
            }
            v84 = xxxImmProcessKey(*(struct tagQ **)(a1 + 472), ThreadDesktopWindow, v292[0], v83, (__int64)v298);
            LOBYTE(v83) = v84;
            v310 = v84;
            v311 = v84;
            if ( (v84 & 0x11) != 0 )
            {
              if ( v80 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                v312 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v85);
              goto LABEL_281;
            }
            if ( v80 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
            }
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v85);
          }
LABEL_301:
          if ( v292[1] )
          {
            v294 = 1;
            v89 = 0;
            if ( (WORD2(v391) & 0x8000) == 0 )
            {
              v90 = *(_QWORD *)(a1 + 472);
              v91 = *(_QWORD *)(v90 + 512);
              *(_QWORD *)(v90 + 512) = *((_QWORD *)&v389 + 1);
              v92 = v83 & 2;
              tagTHREADINFO::UpdateInputSource(a1, (__int64)&v393);
              *(_QWORD *)&v350 = 0LL;
              v351 = 0LL;
              *((_QWORD *)&v350 + 1) = v298;
              *(_QWORD *)&v320 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
              if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
              {
                LODWORD(v320) = Feature_WebThreatDefenseToggle__private_featureState | 1;
                wil_details_FeatureReporting_ReportUsageToService(
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
                  Feature_WebThreatDefenseToggle__private_featureState | 1,
                  3,
                  1LL);
                wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                  v320,
                  3,
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
              }
              v93 = *(_QWORD *)(a1 + 1392);
              v94 = *(_QWORD *)(a1 + 464);
              v95 = *(unsigned int *)(v94 + 276);
              if ( (v95 & 4) != 0 )
              {
                if ( (_DWORD)v93 != 1 || (LODWORD(v93) = 1, (v93 & 0x500000000LL) == 0) )
                {
                  LODWORD(v93) = 0;
                }
                if ( (_DWORD)v93
                  && *(_QWORD *)(a1 + 496) != *(_QWORD *)(W32GetUserSessionState(v94, v95) + 50488)
                  && CheckImEnabled() )
                {
                  LOWORD(v351) = 1;
                }
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v357);
              if ( v312 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(v357, v312);
              }
              v89 = xxxCallCtfHook(2LL, v92, v299, &v350);
              if ( (BYTE2(v351) & 1) != 0 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30) == 0x10 )
                {
                  WORD1(v351) |= 0x10u;
                }
                ProcessTranslatedChar((__int64)&v350);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = v91;
              v96 = v312;
              if ( v312 )
              {
                if ( (unsigned int)(v89 - 2) <= 1
                  && (*(_DWORD *)(a1 + 1376) & 0x20000000) == 0
                  && AllocQEntryEx(*(_QWORD *)(a1 + 472) + 40LL, (_DWORD *)v312, 2) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v97 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v97 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v97 || v15 )
                  {
                    v98 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
                    v99 = v312;
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v97,
                      v15,
                      *(void **)(v98 + 56744),
                      5u,
                      v291,
                      0x24u,
                      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                  }
                  else
                  {
                    v99 = v312;
                  }
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(v357, 0LL, 0);
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = v99;
                  v15 = 1;
                  if ( v89 == 2 )
                  {
                    v24 = 1;
                  }
                  else
                  {
                    v24 = v296;
                    if ( v89 == 3 )
                    {
                      v24 = 2;
                    }
                  }
                  v296 = v24;
                  DeferSysPeekMsg(a1, v24);
                  v312 = 0LL;
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v357, v100);
                  goto LABEL_37;
                }
                v312 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v357, v96);
              NextSysMsg = v313;
            }
            if ( v89 )
            {
              v86 = 1;
              goto LABEL_282;
            }
          }
          if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 8) == 0 )
          {
            v86 = v294;
LABEL_349:
            if ( !v86 || !v292[1] || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
            {
              goto LABEL_354;
            }
            v102 = v298;
            v103 = v299;
            v104 = 7LL;
LABEL_353:
            xxxCallHook(v104, v103, (__int64)v102, 5);
            goto LABEL_354;
          }
          v86 = 1;
          v294 = 1;
          if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
          {
            v101 = xxxCallKeyboardHook(v299, (__int64)v298, v292[1]);
          }
          else
          {
            v101 = xxxCallHook(v292[1] == 0 ? 3 : 0, v299, (__int64)v298, 2);
          }
          if ( !v101 )
          {
            goto LABEL_349;
          }
LABEL_282:
          xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
          if ( v309 )
          {
            v87 = *(_QWORD *)(a1 + 512);
            v19 = (unsigned int)(*(_DWORD *)(a1 + 728) | *(_DWORD *)(*(_QWORD *)v87 + 16LL));
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(*(_QWORD *)v87 + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(6LL, v292[0], (__int64)v396, 5);
            }
            v309 = 0;
          }
          if ( v86 )
          {
            v88 = *(_QWORD *)(a1 + 512);
            v19 = (unsigned int)(*(_DWORD *)(a1 + 728) | *(_DWORD *)(*(_QWORD *)v88 + 16LL));
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(*(_QWORD *)v88 + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(7LL, v299, (__int64)v298, 5);
            }
            v294 = 0;
          }
          v24 = v296;
          LOBYTE(v25) = v295;
          if ( v292[1] )
          {
            goto LABEL_24;
          }
        }
      }
    }
    v298 = (void *)*((_QWORD *)&v387 + 1);
    v299 = v387;
    if ( DeleteHidDataIfAlreadyHandledByGRIB((struct tagTHREADINFO *)a1, *((__int64 *)&v387 + 1)) )
    {
      goto LABEL_281;
    }
    ThreadDesktopWindow = 0LL;
    v107 = 0LL;
    if ( v298 )
    {
      v108 = HMValidateHandleNoSecure((int)v298, 18);
      v107 = v108;
      if ( v108 )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v108 + 24);
      }
    }
    if ( !ThreadDesktopWindow )
    {
      v109 = *(_QWORD *)(a1 + 472);
      ThreadDesktopWindow = *(struct tagWND **)(v109 + 136);
      if ( !ThreadDesktopWindow )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v109 + 144);
        if ( !ThreadDesktopWindow )
        {
          InputTraceLogging::RawInput::SSQResult((__int64)v298, 0, v106);
          goto LABEL_281;
        }
      }
    }
    if ( v107 && *(_QWORD *)(v107 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
    {
      v326 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10783);
    }
    Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)BugCheckParameter3);
    if ( (unsigned int)CheckCrossThreadInput(
                         (struct tagTHREADINFO **)ThreadDesktopWindow,
                         NextSysMsg,
                         &v301,
                         (int *)&v292[1],
                         v314) )
    {
      v111 = 0;
LABEL_375:
      InputTraceLogging::RawInput::SSQResult((__int64)v298, v111, v110);
      goto LABEL_820;
    }
    if ( !v301 )
    {
      goto LABEL_387;
    }
    if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
    {
      goto LABEL_281;
    }
    if ( (unsigned int)IsInsideMenuLoop(a1) )
    {
      v112 = *(HWND **)(**(_QWORD **)(a1 + 656) + 8LL);
    }
    else
    {
      v113 = *(_QWORD *)(a1 + 720);
      if ( v113 )
      {
        v112 = *(HWND **)(v113 + 16);
      }
      else
      {
        v112 = 0LL;
      }
    }
    if ( v112 )
    {
      InputTraceLogging::RawInput::IgnoreModalLoop(v298, *v112);
    }
    if ( !v321 )
    {
      v114 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
      v321 = v114;
      Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v361, v114);
      lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v114, (__int64)ThreadDesktopWindow);
    }
LABEL_387:
    if ( v303 || a5 != -1 )
    {
      if ( v303 <= a5 )
      {
        if ( v292[0] < v303 )
        {
          goto LABEL_395;
        }
        v115 = 1;
        if ( v292[0] > a5 )
        {
          goto LABEL_395;
        }
      }
      else
      {
        if ( v292[0] < a5 || v292[0] > v303 )
        {
          v115 = 1;
          goto LABEL_396;
        }
LABEL_395:
        v115 = 0;
      }
LABEL_396:
      if ( !v115 )
      {
        goto LABEL_403;
      }
    }
    if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316) )
    {
LABEL_403:
      InputTraceLogging::RawInput::SSQResult((__int64)v298, 2, v110);
      continue;
    }
    break;
  }
  if ( v301 )
  {
    v111 = 3;
    goto LABEL_375;
  }
  if ( v292[1] )
  {
    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
  }
  InputTraceLogging::RawInput::SSQResult((__int64)v298, 4, v110);
LABEL_354:
  if ( *(_QWORD *)(a1 + 804) != *(_QWORD *)((char *)&v388 + 4) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 536), 0x100000u);
  }
  if ( NextSysMsg && ((BYTE4(v391) & 0x20) != 0 || (DWORD1(v391) & 0x8000000) != 0) )
  {
    if ( *((_DWORD *)NextSysMsg + 6) == 512 )
    {
      if ( ThreadDesktopWindow )
      {
        v105 = *(_QWORD *)ThreadDesktopWindow;
      }
      else
      {
        v105 = 0LL;
      }
      *((_QWORD *)NextSysMsg + 2) = v105;
      *((_DWORD *)NextSysMsg + 25) |= 0x200u;
    }
    *((_QWORD *)NextSysMsg + 8) = v298;
  }
  *(_QWORD *)(a1 + 804) = *(_QWORD *)((char *)&v388 + 4);
  *(_DWORD *)(a1 + 812) = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL);
  *(_QWORD *)(a1 + 816) = v390;
  *(_DWORD *)(a1 + 616) = v388;
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = *((_QWORD *)&v389 + 1);
  if ( v292[0] == 514 || v292[0] == 162 )
  {
    *(_QWORD *)(a1 + 824) = v390;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 1LL;
  *(_QWORD *)(a1 + 624) = 1LL;
  tagTHREADINFO::UpdateLastInputData(a1, (__int64)&v385);
  **(_DWORD **)(a1 + 488) &= ~8u;
  **(_QWORD **)(a1 + 528) &= 0x7FFFFFFFuLL;
  v264 = v310;
  v265 = v331;
  if ( v292[1] )
  {
    v266 = *(_QWORD **)(a1 + 528);
    if ( (BYTE4(v391) & 1) != 0 )
    {
      *v266 |= 0x1000uLL;
    }
    else
    {
      *v266 &= ~0x1000uLL;
    }
  }
  TransferWakeBit(a1, v292[0]);
  ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
  v267 = v292[1];
  if ( v292[1] )
  {
    if ( v308 )
    {
      v268 = *(_DWORD **)(a1 + 1552);
      if ( v268 )
      {
        if ( (*v268 & 1) != 0 && (*v268 & 4) != 0 )
        {
          SetMiPWakeBit((struct tagTHREADINFO *)a1);
          v267 = v292[1];
        }
      }
    }
  }
  if ( ThreadDesktopWindow )
  {
    v269 = *(HWND *)ThreadDesktopWindow;
  }
  else
  {
    v269 = 0LL;
  }
  v265->hwnd = v269;
  v265->message = v292[0];
  v270 = v299;
  if ( (v264 & 2) != 0 )
  {
    v270 = 229LL;
  }
  v265->wParam = v270;
  v265->lParam = (LPARAM)v298;
  v265->time = v388;
  v265->pt = *(POINT *)((char *)&v388 + 4);
  InputTraceLogging::Delivery::ScanSysQueue(
    (const struct tagQMSG *)&v385,
    v265,
    (const struct tagTHREADINFO *)a1,
    v267 != 0);
  if ( v292[1] )
  {
    EtwTraceInputProcessDelay(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 520LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  EtwTraceRetrieveInputMessage((__int64)v265);
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v271);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v353);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v272);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v273);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v274);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v275);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, v276);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v277);
  return 1LL;
}
