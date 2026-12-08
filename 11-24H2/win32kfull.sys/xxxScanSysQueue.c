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
        int a7,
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
  char v19; // r12
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // ebx
  _BOOL8 v24; // r8
  __int64 v25; // rdx
  int v26; // r13d
  struct tagQMSG *NextSysMsg; // rdi
  char v28; // r12
  unsigned int *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  struct tagQMSG **v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 i; // rcx
  __int64 v36; // rcx
  struct _W32THREAD *v37; // rbx
  char v38; // r12
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rax
  char v42; // r12
  __int64 v43; // rax
  unsigned int v44; // r10d
  char *v45; // rax
  char v46; // cl
  int v47; // eax
  int v48; // ebx
  struct tagWND *v49; // rdi
  __int64 v50; // rax
  bool v51; // zf
  BOOL v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  char v56; // r8
  unsigned int v57; // ecx
  unsigned int v58; // edx
  __int64 v59; // rcx
  __int64 *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  struct tagWND *v64; // rdx
  __int64 v65; // rax
  struct tagWND *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r8
  struct tagWND *v69; // rcx
  __int64 v70; // rcx
  struct _W32THREAD *v71; // rbx
  int v72; // eax
  int v73; // eax
  unsigned __int64 v74; // r8
  __int64 v75; // rbx
  ULONG_PTR v76; // r12
  __int64 v77; // rdx
  __int64 v78; // rcx
  int v79; // ebx
  int v80; // eax
  __int64 v81; // rdx
  int v82; // r13d
  int v83; // r13d
  __int64 v84; // rcx
  __int64 v85; // rdi
  int v86; // ebx
  __int64 v87; // rax
  __int64 v88; // rcx
  ULONG_PTR v89; // rdx
  char v90; // r12
  __int64 v91; // rax
  ULONG_PTR v92; // rbx
  __int64 v93; // rdx
  int v94; // eax
  void *v95; // r8
  unsigned __int64 v96; // rdx
  int v97; // ecx
  __int64 v98; // rax
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // r8
  int v104; // edx
  HWND *v105; // rdx
  __int64 v106; // rdx
  struct _W32THREAD *v107; // r13
  int v108; // eax
  __int64 v109; // rcx
  struct _W32THREAD *v110; // r13
  unsigned int v111; // r12d
  int v112; // eax
  __int64 v113; // rdx
  struct tagWND *v114; // rcx
  unsigned __int8 v115; // bl
  HWND v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rdx
  struct tagWND *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rcx
  struct _W32THREAD *v123; // r13
  int v124; // eax
  int v125; // eax
  const struct tagQMSG *v126; // rdx
  struct tagTHREADINFO *v127; // rcx
  struct tagWND *v128; // r10
  int v129; // r9d
  struct tagWND *v130; // r10
  _DWORD *v131; // rax
  _DWORD *v132; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 v134; // rdx
  __int64 v135; // r8
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  bool v140; // zf
  int v141; // eax
  int v142; // eax
  int v143; // eax
  struct tagWND *v144; // r8
  int v145; // r13d
  __int64 v146; // rax
  HWND *v147; // rdx
  __int64 v148; // rcx
  struct tagWND *v149; // rbx
  unsigned int v150; // r9d
  int v151; // r10d
  __int64 v152; // rdx
  __int64 v153; // rbx
  struct tagWND *v154; // rax
  __int64 v155; // rdx
  __int64 v156; // rcx
  int v157; // ebx
  __int64 v158; // rdx
  __int64 v159; // rcx
  struct tagWND *v160; // rax
  __int64 v161; // r8
  __int64 v162; // rax
  struct tagWND *v163; // r8
  unsigned int v164; // edx
  char v165; // di
  char v166; // bl
  __int64 v167; // rax
  __int64 v168; // rcx
  __int64 v169; // rax
  __int64 v170; // rdx
  struct _W32THREAD *v171; // rbx
  POINT v172; // rbx
  __int64 v173; // rcx
  int v174; // edx
  int v175; // edx
  __int64 v176; // rcx
  __int64 v178; // rcx
  BOOL v179; // edi
  __int64 NCHit; // rdx
  __int64 v181; // r8
  int v182; // eax
  int v183; // r13d
  __int64 v184; // rax
  char v185; // al
  __int64 v186; // rcx
  __int64 v187; // rcx
  __int64 v188; // rax
  __int64 v189; // rcx
  __int64 v190; // kr20_8
  __int64 v191; // kr28_8
  __int64 v192; // rax
  __int64 v193; // rcx
  __int64 v194; // kr30_8
  __int64 v195; // rcx
  int v196; // eax
  int v197; // ecx
  int TouchTimeFromCPLValue; // eax
  int v199; // eax
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rcx
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  const struct tagWND *CompositionInputWindowUIOwner; // rcx
  const struct tagWND *TopLevelWindow; // rax
  __int64 v208; // rdx
  __int128 v209; // xmm12
  __int128 v210; // xmm13
  __int128 v211; // xmm14
  __int128 v212; // xmm15
  int v213; // r12d
  __int64 *v214; // rcx
  const struct tagQMSG *v215; // rdx
  __int64 v216; // rcx
  int v217; // r9d
  unsigned int *v218; // rax
  _DWORD *v219; // rax
  __int64 v220; // r15
  __int64 v221; // rax
  __int64 v222; // rdx
  __int64 v223; // rax
  struct tagWND *v224; // rbx
  struct tagQ **v225; // rcx
  __int64 v226; // rcx
  __int128 v227; // xmm6
  __int128 v228; // xmm7
  __int128 v229; // xmm8
  __int128 v230; // xmm9
  __int128 v231; // xmm10
  __int128 v232; // xmm11
  __int64 v233; // rdx
  struct tagWND *v234; // rcx
  __int64 v235; // rax
  int v236; // edx
  __int64 v237; // rax
  int v238; // r13d
  unsigned __int64 v239; // rcx
  __int64 v240; // rax
  __int64 v241; // rcx
  const struct tagQMSG *v242; // r8
  __int64 v243; // rbx
  __int64 v244; // rdx
  struct tagTHREADINFO *v245; // rcx
  __int64 v246; // rcx
  int v247; // ebx
  __int64 v248; // r9
  struct tagWND *v249; // rcx
  int v250; // ebx
  int v251; // ebx
  int v252; // ebx
  struct _W32THREAD *v253; // rbx
  __int64 v254; // r8
  int v255; // edx
  __int64 MiPWindowFlags; // rax
  int v257; // edx
  int v258; // eax
  int InteractiveControlInputMessage; // eax
  char v260; // bl
  struct tagMSG *v261; // r12
  _QWORD *v262; // rax
  unsigned int v263; // ecx
  _DWORD *v264; // rax
  HWND v265; // rax
  unsigned __int64 v266; // rax
  __int64 v267; // rdx
  __int64 v268; // rdx
  __int64 v269; // rdx
  __int64 v270; // rdx
  __int64 v271; // rdx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rdx
  __int64 v275; // rdx
  char v276; // r15
  char v277; // r12
  __int64 v278; // rax
  __int64 v279; // r15
  __int64 v280; // rdi
  __int64 v281; // rbx
  __int64 v282; // rdx
  __int64 v283; // rdx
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
  int v308; // [rsp+C4h] [rbp-9B4h]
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
  ULONG_PTR v328[3]; // [rsp+150h] [rbp-928h] BYREF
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
  ULONG_PTR BugCheckParameter3[2]; // [rsp+3E8h] [rbp-690h] BYREF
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
  v328[2] = (ULONG_PTR)a2;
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
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v13,
        *(void **)(UserSessionState + 56744),
        4u,
        v291,
        0x1Eu,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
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
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v328, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v18);
LABEL_24:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v15 = 0;
  }
  if ( v19 || v15 )
  {
    v20 = *(_QWORD *)(a1 + 472);
    v21 = *(_QWORD *)(v20 + 104);
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v19,
      v15,
      *(void **)(v22 + 56744),
      5u,
      0x12u,
      0x1Fu,
      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
      v20,
      v21);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
LABEL_35:
  v15 = 1;
LABEL_36:
  v23 = v296;
LABEL_37:
  while ( 2 )
  {
    LOBYTE(v24) = v295;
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
                      v25 = *(_QWORD *)(a1 + 472);
                      if ( *(_QWORD *)(v25 + 104) )
                      {
                        if ( !v24 )
                        {
                          v295 = ((v23 - 1) & 0xFFFFFFFD) == 0;
                          v297 = ((v23 - 1) & 0xFFFFFFFD) == 0;
                        }
                      }
                      else
                      {
                        v296 = 0;
                        v295 = 0;
                        v297 = 0;
                      }
                      v26 = 0;
                      v308 = 0;
                      v299 = 0LL;
                      v310 = 0;
                      v311 = 0;
                      NextSysMsg = xxxGetNextSysMsg(
                                     (struct tagTHREADINFO *)a1,
                                     *(struct tagQMSG **)(v25 + 104),
                                     (struct tagQMSG *)&v385);
                      v313 = NextSysMsg;
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                        || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v28 = 0;
                      }
                      v29 = &WPP_RECORDER_INITIALIZED;
                      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v15 = 0;
                      }
                      if ( v28 || v15 )
                      {
                        v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
                        NextSysMsg = v313;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v28,
                          v15,
                          *(void **)(v30 + 56744),
                          5u,
                          v291,
                          0x20u,
                          (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = NextSysMsg;
                      if ( !NextSysMsg )
                      {
                        v23 = v296;
                        goto LABEL_74;
                      }
                      v31 = DWORD1(v391);
                      if ( (BYTE4(v391) & 0x20) == 0 )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_1263511866__private_IsEnabledDeviceUsageNoInline() )
                      {
                        v15 = 1;
                        v23 = v296;
                        LODWORD(v24) = v295;
                        if ( (WORD2(v391) & 0x100) != 0 )
                        {
                          continue;
                        }
                      }
                      v32 = v314;
                      *v314 = NextSysMsg;
                      *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                      v292[1] = 0;
                      v31 = DWORD1(v391);
                      if ( (DWORD1(v391) & 0x8000000) != 0 )
                      {
                        *((_DWORD *)*v32 + 25) |= 0x8000000u;
                        v31 = DWORD1(v391);
                      }
                      break;
                    }
                    if ( (v31 & 0x2000) == 0 )
                    {
                      break;
                    }
                    v23 = v296;
                    v15 = 1;
                    if ( *((_QWORD *)&v391 + 1) == a1 )
                    {
                      v23 = 1;
                    }
                    v296 = v23;
                    LOBYTE(v24) = 1;
                    v295 = v24;
                    v297 = 1;
                  }
                  LOBYTE(v24) = v295;
                  if ( (v31 & 0x10000) == 0 )
                  {
                    break;
                  }
                  v15 = 1;
                  v23 = v296;
                  if ( *((_QWORD *)&v391 + 1) == a1 )
                  {
                    v23 = 3;
                    v296 = 3;
                    goto LABEL_37;
                  }
                }
                if ( (_DWORD)v391 == 4 && v295 )
                {
                  DeferSysPeekMsg(a1, 3LL);
                  goto LABEL_35;
                }
                v23 = v296;
                if ( (v31 & 0x4000) == 0 )
                {
                  break;
                }
                v15 = 1;
                if ( *((_QWORD *)&v391 + 1) == a1 )
                {
                  v23 = 2;
                  v296 = 2;
                }
              }
              if ( (unsigned int)ShouldDeferMessage(v296, (__int64)&v385) )
              {
                v23 = 3;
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
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v328, (__int64)v29);
              v15 = 1;
              LOBYTE(v33) = 1;
              ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v386, v33);
              Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)v328);
              if ( !(_DWORD)v391 )
              {
                break;
              }
              if ( (_DWORD)v391 == 4 )
              {
                LOBYTE(v24) = v295;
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
              LOBYTE(v24) = v295;
              if ( !i )
              {
LABEL_88:
                if ( *((_QWORD *)&v391 + 1) && *((_QWORD *)&v391 + 1) != a1 )
                {
                  v36 = *(_QWORD *)(a1 + 472);
                  if ( *(_QWORD *)(*((_QWORD *)&v391 + 1) + 472LL) != v36 )
                  {
                    CleanEventMessage(*(struct tagQMSG **)(v36 + 104));
                    DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                    goto LABEL_24;
                  }
                  v37 = (struct _W32THREAD *)*((_QWORD *)&v391 + 1);
                  v319 = *((_QWORD *)&v391 + 1);
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v362, *((struct _W32THREAD **)&v391 + 1));
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v37, 0LL);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v38 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v38 || v15 )
                  {
                    v39 = *(_QWORD *)(a1 + 472);
                    v40 = *(_QWORD *)(v39 + 104);
                    v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      v38,
                      v15,
                      *(void **)(v41 + 56744),
                      5u,
                      0x12u,
                      0x21u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
                      v39,
                      v40);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
LABEL_820:
                  v110 = v304;
LABEL_821:
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 0LL;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v276 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v276 = 0;
                  }
                  v277 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v276 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v278 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v276,
                      v277,
                      *(void **)(v278 + 56744),
                      4u,
                      v291,
                      0x25u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) = 0LL;
                  **(_DWORD **)(a1 + 488) &= ~1u;
                  v279 = v319;
                  v280 = (__int64)v321;
                  v281 = (__int64)v315;
                  if ( v324 )
                  {
                    SetWakeBit((__int64)v324, 0x4001u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
                  }
                  else if ( !v110 && !v319 && !v321 && !v315 )
                  {
                    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v324 + 1);
LABEL_846:
                    CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v282);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v328, v283);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v353, v284);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v285);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v286);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v287);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v288);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, v289);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v290);
                    return 0LL;
                  }
                  if ( v110 )
                  {
                    SetWakeBit((__int64)v110, 0x4006u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
                  }
                  if ( v280 )
                  {
                    SetWakeBit(v280, 0x4400u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
                  }
                  if ( v281 )
                  {
                    SetWakeBit(v281, 0x5000u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
                  }
                  if ( v279 )
                  {
                    SetWakeBit(v279, 0x2040u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
                  }
                  v282 = v332[0];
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
                  || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v42 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v15 = 0;
                }
                if ( v42 || v15 )
                {
                  v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v42,
                    v15,
                    *(void **)(v43 + 56744),
                    5u,
                    0x12u,
                    0x22u,
                    (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                }
                *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
                xxxProcessEventMessage(a1, (__int64)&v385);
                v15 = 1;
                goto LABEL_24;
              }
            }
            LOBYTE(v24) = v295;
          }
          while ( a7 == 0x2000 );
          v44 = DWORD2(v386);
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
                    v258 = 1;
                    if ( DWORD2(v386) <= a5 )
                    {
                      goto LABEL_786;
                    }
                  }
                }
                else if ( DWORD2(v386) < a5 || DWORD2(v386) > v303 )
                {
                  v258 = 1;
LABEL_786:
                  if ( !v258 )
                  {
                    goto LABEL_820;
                  }
LABEL_787:
                  if ( !(unsigned int)IsInsideMenuLoop(a1) )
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
                v258 = 0;
                goto LABEL_786;
              }
              v141 = DWORD2(v386) - 753;
              v140 = DWORD2(v386) == 753;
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
                v111 = v303;
LABEL_742:
                if ( (((_DWORD)v393 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v393 != 50 )
                {
                  v292[0] = v44;
                  v298 = (void *)*((_QWORD *)&v387 + 1);
                  v299 = v387;
LABEL_745:
                  if ( v292[1] )
                  {
                    if ( (unsigned int)IsMiPActive(a1, 0LL) && v26 )
                    {
                      if ( ThreadDesktopWindow )
                      {
                        v246 = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v246 = 0LL;
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 1552) + 48LL) = v246;
                      v254 = *(_QWORD *)(a1 + 1552);
                      v255 = *(_DWORD *)(v254 + 36);
                      if ( (v255 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                      {
                        *(_DWORD *)(v254 + 36) = v255 & 0xFFBFFFFF;
                      }
                      MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow);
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
                        v257 = 0;
                        if ( DWORD2(v386) == 578 )
                        {
                          v257 = 8;
                        }
                        **(_DWORD **)(a1 + 1552) = v257 | **(_DWORD **)(a1 + 1552) & 0xFFFFFFF7;
                      }
                    }
                    else
                    {
                      xxxSkipSysMsgEx(v245, (struct tagQMSG *)&v385, 1);
                    }
                  }
                  if ( (unsigned int)IsPointerMessageTouchpad((struct tagTHREADINFO *)a1, *((__int64 *)&v387 + 1), v26) )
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
                EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, (unsigned __int16)v387, v44);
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
                v247 = xxxRetrievePointerInputMessage(
                         a1,
                         *(__int64 *)v316,
                         v111,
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
                InputTraceLogging::Pointer::RetrieveMessage((__int64)v431, 0, v247, v248);
                EtwTraceEndPointerMessageRetrieve((__int64)v431, (unsigned __int16)v387, DWORD2(v386));
                v249 = ThreadDesktopWindow;
                if ( ThreadDesktopWindow )
                {
                  Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v328);
                }
                v250 = v247 - 1;
                if ( !v250 )
                {
                  goto LABEL_745;
                }
                v251 = v250 - 1;
                if ( !v251 )
                {
                  if ( v301 )
                  {
                    v253 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                    v315 = v253;
                    Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v360, v253);
                    lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                      (__int64)v335,
                      v253,
                      (__int64)ThreadDesktopWindow);
                  }
                  goto LABEL_820;
                }
                v252 = v251 - 1;
                if ( v252 )
                {
                  *v314 = 0LL;
                  if ( v252 == 1 )
                  {
                    goto LABEL_36;
                  }
                }
                else
                {
                  xxxDefPointerProc((__int64)v249, DWORD2(v386), v387, *((__int64 *)&v387 + 1));
                  *v314 = 0LL;
                }
                goto LABEL_281;
              }
              v141 = DWORD2(v386) - 744;
              v140 = DWORD2(v386) == 744;
            }
            if ( v140 )
            {
              goto LABEL_777;
            }
            v142 = v141 - 1;
            if ( !v142 )
            {
              goto LABEL_777;
            }
            v143 = v142 - 1;
            if ( !v143 || (unsigned int)(v143 - 1) < 2 )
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
              if ( (unsigned int)IsInsideMenuLoop(a1) )
              {
                goto LABEL_281;
              }
              if ( (DWORD1(v391) & 0x100000) != 0 )
              {
                v114 = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                ThreadDesktopWindow = v114;
              }
              else
              {
                if ( !ThreadDesktopWindow || (v115 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow)) )
                {
                  v115 = 0;
                }
                if ( v115 )
                {
                  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow) )
                  {
                    goto LABEL_281;
                  }
                }
                else
                {
                  ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v113);
                }
                Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
                  BugCheckParameter3,
                  (__int64)ThreadDesktopWindow);
                v116 = xxxDCEWindowHitTest(
                         ThreadDesktopWindow,
                         512,
                         v387,
                         *((__int64 *)&v387 + 1),
                         (struct tagPOINT)v390,
                         (__int64)&v302,
                         4 * (unsigned int)v115 + 9);
                LOBYTE(v117) = 1;
                ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure((__int64)v116, v117);
                LOBYTE(v118) = 1;
                v119 = (struct tagWND *)HMValidateHandleNoSecure((__int64)v116, v118);
                InputTraceLogging::Mouse::SecondaryHitTest(
                  (const struct tagQMSG *)&v385,
                  (const struct tagPOINT *)&v390,
                  v119);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v120);
                v114 = ThreadDesktopWindow;
              }
              if ( !v114 )
              {
                goto LABEL_281;
              }
              Win32HM_ExchangeThreadLock<1>((__int64)v114, (__int64)v328);
              v121 = *((_QWORD *)ThreadDesktopWindow + 2);
              v301 = v121 != v327;
              if ( v121 != v329 )
              {
                v122 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v122 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_281;
                }
                if ( !v324 )
                {
                  v324 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v123 = v324;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, (struct _W32THREAD *)v122);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v335,
                    v123,
                    (__int64)ThreadDesktopWindow);
                }
              }
              v111 = v303;
              v124 = MiPCheckMsgFilter((__int64)NextSysMsg, v292[0], (unsigned int)v303, a5);
              v23 = v296;
              LOBYTE(v24) = v295;
              if ( v124 )
              {
                v125 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
                LOBYTE(v24) = v295;
                if ( v125 )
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
                      if ( ShouldGenerateMipMessage(v127, v126, v128)
                        && (unsigned int)GeneratePointerMessageFromMouse(
                                           (struct tagQMSG *)v421,
                                           v292[0],
                                           NextSysMsg,
                                           v130,
                                           v129) )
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
                        v26 = 1;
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
                      if ( !v292[1] || (v309 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0, v292[0], (__int128 *)v396)) )
                      {
                        v136 = **(_QWORD **)(a1 + 512);
                        if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v136 + 16)) & 0x100) == 0
                          || (v309 = 1, !(unsigned int)xxxCallMouseHook(v292[0], (__int64)v396, v292[1])) )
                        {
                          if ( (unsigned int)PsGetWin32KFilterSet(v136, v134, v135) != 5
                            || (v139 = *((_QWORD *)PtiCurrent(v138, v137) + 66),
                                v305 = 0,
                                !(v305 = *(_QWORD *)(v139 + 248) != 0LL))
                            || !xxxClientCallLocalMouseHooks(v292[0], (__int64)v396, v292[1]) )
                          {
                            if ( !v309
                              || !v292[1]
                              || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
                            {
                              goto LABEL_354;
                            }
                            v96 = v292[0];
                            v95 = v396;
                            v97 = 6;
                            goto LABEL_353;
                          }
                        }
                      }
LABEL_281:
                      v82 = v294;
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
                        v131 = *(_DWORD **)(a1 + 1552);
                        if ( v131 )
                        {
                          if ( (*v131 & 2) == 0 && (*v131 & 4) == 0 )
                          {
                            goto LABEL_676;
                          }
                        }
                      }
                      v132 = *(_DWORD **)(a1 + 1552);
                      if ( v132 )
                      {
                        *v132 &= ~2u;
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
              v45 = (char *)*((_QWORD *)ThreadDesktopWindow + 5);
              if ( v45[20] < 0 )
              {
                goto LABEL_281;
              }
              if ( v45[19] < 0 )
              {
                goto LABEL_281;
              }
              v46 = v45[31];
              if ( (v46 & 8) != 0 || (v46 & 0x10) == 0 )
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
                || (((unsigned __int16)(*(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 268LL) >> 8)) & 0x1FF) != 0 )
              {
                v144 = ThreadDesktopWindow;
                if ( !ThreadDesktopWindow || (v145 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow)) )
                {
                  v145 = 0;
                }
                v318 = v145;
                v146 = *(_QWORD *)(a1 + 472);
                v147 = *(HWND **)(v146 + 128);
                if ( v147 )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(v146 + 128);
                  InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v385, *v147, (__int64)v144, v34);
                }
                else
                {
                  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v352);
                  if ( v145 )
                  {
                    v149 = ThreadDesktopWindow;
                  }
                  else
                  {
                    v149 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v148) + 19840)
                                                                     + 496LL)
                                                         + 8LL)
                                             + 24LL);
                    Win32HM_LockIntoThread<1>(a1, (__int64)v149, (__int64 *)v352);
                  }
                  if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
                  {
                    v337[0] = v151;
                    v337[1] = 0;
                    v338 = v387;
                    v339 = &v302;
                    v340 = v150;
                    v341 = 0;
                    v342 = 0;
                    v343 = 0;
                    v344 = (char *)&v390 + 8;
                    v345 = 0;
                    v346 = 0;
                    v347 = 0;
                    v348 = 0;
                    v349 = 0LL;
                    v153 = (__int64)xxxDCEWindowHitTestIndirect(
                                      v149,
                                      (POINT)v390,
                                      0,
                                      (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v337);
                    if ( v153 && v345 )
                    {
                      *((_QWORD *)&v387 + 1) = *((_QWORD *)&v338 + 1);
                      DWORD1(v388) = SWORD4(v338);
                      DWORD2(v388) = SWORD5(v338);
                      pt = *(POINT *)((char *)&v388 + 4);
                    }
                  }
                  else
                  {
                    v153 = xxxWindowHitTest((__int64)v149, *(_QWORD *)&pt, &v302, v150);
                  }
                  LOBYTE(v152) = 1;
                  v154 = (struct tagWND *)HMValidateHandleNoSecure(v153, v152);
                  InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v385, &pt, v154);
                  if ( !v145 )
                  {
                    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v352, v155);
                  }
                  LOBYTE(v155) = 1;
                  ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v153, v155);
                  if ( !ThreadDesktopWindow )
                  {
                    v156 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL);
                    ThreadDesktopWindow = *(struct tagWND **)(v156 + 24);
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v156)
                                                                                                  + 19840)
                                                                                      + 496LL)
                                                                          + 8LL)
                                                              + 24LL);
                    }
                  }
                  v157 = 0;
                  if ( (unsigned int)IsMiPActive(a1, 0LL) )
                  {
                    v159 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL);
                    if ( v159 )
                    {
                      v160 = (struct tagWND *)ValidateHwnd(v159);
                      if ( v160 )
                      {
                        v158 = *((_QWORD *)v160 + 2);
                        v161 = *(_QWORD *)(a1 + 472);
                        if ( *(_QWORD *)(v158 + 472) == v161 || *(_QWORD *)(v158 + 464) == *(_QWORD *)(a1 + 464) )
                        {
                          ThreadDesktopWindow = v160;
                          v302 = 1;
                          *(_DWORD *)(v161 + 172) = 0;
                          v157 = 1;
                        }
                      }
                    }
                  }
                  if ( !v157 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v327 + 472) + 172LL) = v302 != 1;
                  }
                  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v352, v158);
                }
                if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 128LL) )
                {
                  v162 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL));
                  if ( (((unsigned __int16)(v164 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v162 + 464) + 268LL) >> 8)) & 0x1FF) != 0
                    || (unsigned int)IsOleDragDropCaptureWindow(v163) )
                  {
                    pt = (POINT)v390;
                    PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v390 + 2);
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                      || (v165 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v165 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v166 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v166 = 0;
                    }
                    if ( v165 || v166 )
                    {
                      v167 = W32GetUserSessionState(WPP_GLOBAL_Control);
                      WPP_RECORDER_AND_TRACE_SF_dddd(
                        WPP_GLOBAL_Control->Logger,
                        v165,
                        v166,
                        *(void **)(v167 + 56744),
                        5u,
                        0x14u,
                        0x23u,
                        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                    }
                    v298 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    *(POINT *)((char *)&v388 + 4) = pt;
                    NextSysMsg = v313;
                  }
                }
              }
              Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v328);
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
                v168 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v168 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_542;
                }
                if ( !v304 )
                {
                  v304 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v171 = v304;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v356, (struct _W32THREAD *)v168);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v335,
                    v171,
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
                v169 = W32GetUserSessionState(v168);
                zzzSetCursor(*(struct tagCURSOR **)(v169 + 23064), v170);
                goto LABEL_281;
              }
              v172 = pt;
              v173 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL);
              v174 = *(_DWORD *)(v173 + 172);
              if ( v174 && (v175 = v174 - 2) != 0 )
              {
                if ( v175 != 1 )
                {
                  goto LABEL_563;
                }
                v176 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v176 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v176 + 96) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v176 + 88);
                }
                v173 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL);
              }
              else
              {
                v178 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v178 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v178 + 112) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v178 + 104);
                }
                v173 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL);
              }
              pt.y -= v173;
LABEL_563:
              if ( !v301 && *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v173) + 20360) )
              {
                v179 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 192LL) != (_QWORD)ThreadDesktopWindow;
                NCHit = (unsigned int)FindNCHitEx(ThreadDesktopWindow, v302, pt);
                if ( v292[0] != 512 || v179 || *(_DWORD *)(*(_QWORD *)(a1 + 496) + 200LL) != (_DWORD)NCHit )
                {
                  xxxTrackMouseMove(ThreadDesktopWindow, NCHit, v292[0], &v393);
                }
                if ( !v179 )
                {
                  v181 = *(_QWORD *)(a1 + 496);
                  if ( (*(_DWORD *)(v181 + 48) & 0x40) != 0
                    && (v292[0] != 512 || !PtInRect((const RECT *)(v181 + 204), v172)) )
                  {
                    ResetMouseHover((struct tagDESKTOP *)v181, v172);
                  }
                }
                NextSysMsg = v313;
              }
              v182 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
              v23 = v296;
              LOBYTE(v24) = v295;
              if ( v182 )
              {
                v183 = 0;
                LODWORD(v320) = 0;
                if ( v292[0] == 513 )
                {
                  v51 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v385) == 0;
                  v184 = *(_QWORD *)(a1 + 472);
                  if ( v51 )
                  {
                    *(_DWORD *)(v184 + 500) &= ~0x800000u;
                  }
                  else
                  {
                    *(_DWORD *)(v184 + 500) |= 0x800000u;
                  }
                  v185 = IsMessageInputSourcePen((__int64)&v385);
                  v186 = *(_QWORD *)(v327 + 472);
                  if ( v185 )
                  {
                    *(_DWORD *)(v186 + 500) |= 0x1000000u;
                  }
                  else
                  {
                    *(_DWORD *)(v186 + 500) &= ~0x1000000u;
                  }
LABEL_591:
                  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
                    || *(_DWORD *)(*(_QWORD *)(a1 + 472) + 172LL) == 1
                    || (unsigned int)IsMenuStarted(a1) )
                  {
                    v183 = 1;
                    LODWORD(v320) = 1;
                    v187 = *(_QWORD *)(a1 + 472);
                    if ( (unsigned int)v388 <= *(_DWORD *)(v187 + 184)
                      && !*(_DWORD *)(W32GetUserSessionState(v187) + 17296) )
                    {
                      v188 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                      v189 = *(_QWORD *)(a1 + 472);
                      if ( v188 == *(_QWORD *)(v189 + 192)
                        && v292[0] == *(_DWORD *)(v189 + 176)
                        && (v292[0] != 523 || WORD1(v387) == *(_WORD *)(v189 + 180)) )
                      {
                        v190 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v189) + 21056) + 2040LL);
                        rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 200LL) - (((int)v190 - HIDWORD(v190)) >> 1);
                        v191 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left) + 21056) + 2044LL);
                        rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL) - (((int)v191 - HIDWORD(v191)) >> 1);
                        v192 = W32GetUserSessionState((unsigned int)rc.top);
                        v193 = *(_QWORD *)(a1 + 472);
                        v194 = *(int *)(*(_QWORD *)(v192 + 21056) + 2040LL);
                        rc.right = *(_DWORD *)(v193 + 200) + (((int)v194 - HIDWORD(v194)) >> 1);
                        rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL)
                                  + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v193) + 21056) + 2044LL) / 2;
                        if ( PtInRect(&rc, *(POINT *)((char *)&v388 + 4)) )
                        {
                          v292[0] += 2;
                          v183 = 2;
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
                v195 = *(_QWORD *)(a1 + 472);
                v196 = *(_DWORD *)(v195 + 500);
                if ( (v196 & 8) != 0 )
                {
                  *(_DWORD *)(v195 + 500) = v196 | 4;
                }
                if ( v292[0] - 514 <= 0xA )
                {
                  v197 = 1097;
                  if ( _bittest(&v197, v292[0] - 514) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) && (((_DWORD)v393 - 4) & 0xFFFFFFFB) == 0 )
                    {
                      if ( (_DWORD)v393 == 4 )
                      {
                        TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                      }
                      else
                      {
                        TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v393);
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
                v199 = MiPCheckMsgFilter((__int64)NextSysMsg, v292[0], (unsigned int)v303, a5);
                v24 = v295;
                if ( v199 )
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
                        if ( (unsigned int)xxxCallCtfHook(7LL, 0, v292[0], (__int128 *)v396) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    v201 = **(_QWORD **)(a1 + 512);
                    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v201 + 16)) & 0x100) != 0 )
                    {
                      v309 = 1;
                      if ( (unsigned int)xxxCallMouseHook(v292[0], (__int64)v396, v292[1]) )
                      {
                        goto LABEL_281;
                      }
                    }
                    if ( (unsigned int)PsGetWin32KFilterSet(v201, v200, v24) == 5 )
                    {
                      v204 = *((_QWORD *)PtiCurrent(v203, v202) + 66);
                      v306 = 0;
                      v306 = *(_QWORD *)(v204 + 248) != 0LL;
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
                          CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow);
                          Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
                            v370,
                            a1,
                            (__int64)CompositeAppFrameWindowOrSelf);
                          xxxSendTransformableMessageTimeout(CompositeAppFrameWindowOrSelf, 0x20u, 0, 0, 0LL, 1, 1);
                          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v370, v208);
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
                    v209 = v379;
                    v363 = v379;
                    v210 = v380;
                    v364 = v380;
                    v211 = v381;
                    v365 = v381;
                    v212 = v382;
                    v366 = v382;
                    v320 = v383;
                    v367 = v383;
                    v358 = v384;
                    v368 = v384;
                    v213 = 0;
                    v399 = v385;
                    v400 = v386;
                    v401 = v387;
                    v402 = v388;
                    v403 = v389;
                    v404 = v390;
                    v405 = v391;
                    v214 = &v406.m256i_i64[2];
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
                        if ( ShouldGenerateMipMessage((struct tagTHREADINFO *)v214, v215, ThreadDesktopWindow) )
                        {
                          v216 = *(_QWORD *)(a1 + 1552);
                          if ( v216 && (*(_DWORD *)v216 & 1) != 0 )
                          {
                            v209 = *(_OWORD *)(v216 + 24);
                            v363 = v209;
                            v210 = *(_OWORD *)(v216 + 40);
                            v364 = v210;
                            v211 = *(_OWORD *)(v216 + 56);
                            v365 = v211;
                            v212 = *(_OWORD *)(v216 + 72);
                            v366 = v212;
                            v320 = *(_OWORD *)(v216 + 88);
                            v367 = v320;
                            v358 = *(_OWORD *)(v216 + 104);
                            v368 = v358;
                            v213 = 1;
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
                            v214 = &v392.m256i_i64[2];
                            v392 = v417;
                            v393 = v418;
                            v394 = v419;
                            v395 = v420;
                            v308 = 1;
                            v217 = DWORD2(v411);
                            if ( DWORD2(v411) == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                            {
                              if ( v214 )
                              {
                                v214 = *(__int64 **)ThreadDesktopWindow;
                              }
                              else
                              {
                                v214 = 0LL;
                              }
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = v214;
                            }
                            else if ( ((v217 - 579) & 0xFFFFFFFB) == 0 )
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
                        v26 = v308;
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
                          v218 = *(unsigned int **)(a1 + 1552);
                          if ( v218 )
                          {
                            v214 = (__int64 *)*v218;
                            if ( ((unsigned __int8)v214 & 2) == 0 && ((unsigned __int8)v214 & 4) == 0 )
                            {
                              goto LABEL_676;
                            }
                          }
                        }
                        v219 = *(_DWORD **)(a1 + 1552);
                        if ( v219 )
                        {
                          *v219 &= ~2u;
                        }
                      }
                    }
LABEL_679:
                    if ( !v292[1] )
                    {
                      goto LABEL_718;
                    }
                    v220 = W32GetUserSessionState(v214);
                    if ( (DWORD2(v400) == 512 || DWORD2(v400) == 160)
                      && (ThreadDesktopWindow ? (v221 = *(_QWORD *)ThreadDesktopWindow) : (v221 = 0LL),
                          v221 != *(_QWORD *)(v220 + 17368)
                       && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
                    {
                      LOBYTE(v222) = 1;
                      v223 = HMValidateHandleNoSecure(*(_QWORD *)(v220 + 17368), v222);
                      v224 = (struct tagWND *)v223;
                      if ( v223
                        && (unsigned int)IsMiPActive(*(_QWORD *)(v223 + 16), 0LL)
                        && (GetMiPWindowFlags(v224) & 1) == 0 )
                      {
                        v225 = (struct tagQ **)*((_QWORD *)v224 + 2);
                        if ( v225 == (struct tagQ **)a1 )
                        {
                          v226 = *(_QWORD *)(a1 + 1552);
                          v227 = *(_OWORD *)(v226 + 24);
                          v228 = *(_OWORD *)(v226 + 40);
                          v229 = *(_OWORD *)(v226 + 56);
                          v230 = *(_OWORD *)(v226 + 72);
                          v231 = *(_OWORD *)(v226 + 88);
                          v232 = *(_OWORD *)(v226 + 104);
                          if ( v213 )
                          {
                            *(_OWORD *)(v226 + 24) = v209;
                            *(_OWORD *)(v226 + 40) = v210;
                            *(_OWORD *)(v226 + 56) = v211;
                            *(_OWORD *)(v226 + 72) = v212;
                            *(_OWORD *)(v226 + 88) = v320;
                            *(_OWORD *)(v226 + 104) = v358;
                            v226 = *(_QWORD *)(a1 + 1552);
                          }
                          v374 = *(_QWORD *)v224;
                          v375 = 586LL;
                          v376 = ((*(_DWORD *)(v226 + 36) & 0xFFFFE1F7) << 16) | 1LL;
                          v377 = 0LL;
                          v378 = 0LL;
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v369, (__int64)v224);
                          FindTimer((__int64)v224, 65523LL, 2u, 1, 0LL);
                          if ( IsMiPEnabledForWindow((__int64)v224) )
                          {
                            xxxSendTransformableMessageTimeout(v234, 0x24Au, 0, 0, 0LL, 1, 0);
                          }
                          if ( v213 )
                          {
                            v235 = *(_QWORD *)(a1 + 1552);
                            *(_OWORD *)(v235 + 24) = v227;
                            *(_OWORD *)(v235 + 40) = v228;
                            *(_OWORD *)(v235 + 56) = v229;
                            *(_OWORD *)(v235 + 72) = v230;
                            *(_OWORD *)(v235 + 88) = v231;
                            *(_OWORD *)(v235 + 104) = v232;
                          }
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v369, v233);
                          NextSysMsg = v313;
                        }
                        else
                        {
                          PostEventMessageEx((struct tagTHREADINFO *)v225, v225[59], 0x15u, v224, 0, 0LL, 0LL, 0LL);
                        }
                      }
                      v236 = v308;
                      if ( v308 )
                      {
                        if ( ThreadDesktopWindow )
                        {
                          v237 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v237 = 0LL;
                        }
                        *(_QWORD *)(v220 + 17368) = v237;
                      }
                      else
                      {
                        *(_QWORD *)(v220 + 17368) = 0LL;
                      }
                    }
                    else
                    {
                      v236 = v308;
                    }
                    if ( !v236 )
                    {
                      v238 = v183 - 1;
                      if ( v238 )
                      {
                        if ( v238 == 1 )
                        {
                          *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = 0;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 176LL) = DWORD2(v386);
                        v239 = (unsigned __int64)v387 >> 16;
                        *(_WORD *)(*(_QWORD *)(a1 + 472) + 180LL) = WORD1(v387);
                        v240 = W32GetUserSessionState(v239);
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = *(_DWORD *)(v240 + 15744) + v388;
                        if ( ThreadDesktopWindow )
                        {
                          v241 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v241 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 192LL) = v241;
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) = *(_QWORD *)((char *)&v388 + 4);
                      }
                    }
                    v242 = (const struct tagQMSG *)&v399;
                    v26 = v308;
                    if ( !v308 )
                    {
                      v242 = (const struct tagQMSG *)&v385;
                    }
                    if ( (unsigned int)xxxMouseActivate((struct tagTHREADINFO *)a1, ThreadDesktopWindow, v242, v302) == 1 )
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
                          xxxCallHook(6, v292[0], (__int64)v396, 5);
                        }
                      }
                    }
                    v309 = 0;
                    v298 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    if ( v292[0] >= 0x200 )
                    {
                      v299 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                    }
                    if ( (v292[0] - 171 <= 2 || v292[0] - 523 <= 2) && !v26 )
                    {
                      v299 |= v387;
                    }
                    v243 = *(_QWORD *)(a1 + 656);
                    if ( v302 == 5
                      && v292[1]
                      && v243
                      && (*(_DWORD *)(v243 + 8) & 0x100) != 0
                      && *(_QWORD *)v243
                      && (**(_DWORD **)v243 & 1) != 0 )
                    {
                      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v333,
                        *(struct tagTHREADINFO ***)(a1 + 656));
                      if ( (unsigned int)xxxCallHandleMenuMessages(
                                           v243,
                                           (__int64 *)ThreadDesktopWindow,
                                           v292[0],
                                           v299,
                                           (__int64)v298) )
                      {
                        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
                          (MenuStateOwnerLockxxxUnlock *)v333,
                          v244);
                        goto LABEL_24;
                      }
                      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v333,
                        v244);
                    }
                    if ( !v26 )
                    {
                      goto LABEL_354;
                    }
                    v111 = v303;
LABEL_741:
                    v44 = DWORD2(v386);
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
          if ( !ThreadDesktopWindow || (v109 = *((_QWORD *)ThreadDesktopWindow + 2), v109 == a1) )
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
          if ( *(_QWORD *)(v109 + 472) == *(_QWORD *)(a1 + 472) )
          {
            v110 = v304;
            if ( !v304 )
            {
              v110 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
              Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v356, (struct _W32THREAD *)v109);
              lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v110, (__int64)ThreadDesktopWindow);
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
            v47 = 1;
            if ( v292[0] <= a5 )
            {
              goto LABEL_424;
            }
          }
LABEL_423:
          v47 = 0;
          goto LABEL_424;
        }
        if ( v292[0] >= a5 && v292[0] <= v303 )
        {
          goto LABEL_423;
        }
        v47 = 1;
LABEL_424:
        LOBYTE(v24) = v295;
        if ( v47 )
        {
LABEL_425:
          v112 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
          LOBYTE(v24) = v295;
          if ( v112 )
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
          v48 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10;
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
              if ( !v48 && (DWORD2(v387) & 0xFF0000) != 0x10000LL )
              {
                v49 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL) + 24LL);
                goto LABEL_158;
              }
              v50 = *(_QWORD *)(a1 + 472);
              v49 = *(struct tagWND **)(v50 + 144);
              v51 = v49 == 0LL;
              if ( v49 )
              {
                v49 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(*(const struct tagWND **)(v50 + 144));
LABEL_158:
                v51 = v49 == 0LL;
              }
              if ( !v51 )
              {
                v52 = DWORD1(v393) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v372, a1, (__int64)v49);
                xxxSnapWindow((__int64)v49, v52);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v372, v53);
              }
              goto LABEL_24;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL) + 17336)
            && (!*(_DWORD *)(W32GetUserSessionState(v54) + 15732)
             || (*(_BYTE *)(W32GetUserSessionState(v55) + 15728) & 2) == 0) )
          {
            v56 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL);
            v57 = v299 | 0x400;
            if ( (v56 & 0x10) == 0 )
            {
              v57 = v299;
            }
            v58 = v57 | 0x200;
            if ( (v56 & 4) == 0 )
            {
              v58 = v57;
            }
            v59 = v58;
            LODWORD(v59) = v58 | 0x100;
            if ( (v56 & 1) == 0 )
            {
              v59 = v58;
            }
            v60 = (__int64 *)HotKeyToWindow(v59);
            if ( v60 )
            {
              if ( *(_QWORD *)(a1 + 496) == *(_QWORD *)(v60[2] + 496) )
              {
                PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(a1 + 472) + 144LL), 0x112u, 0xF150uLL, *v60, 0);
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
      v61 = v387;
      v299 = (unsigned __int8)v387;
      if ( (unsigned __int8)v387 == 231LL )
      {
        v61 = 231LL;
      }
      *(_QWORD *)&v387 = v61;
      if ( !v292[1] || (WORD2(v391) & 0x8000) == 0 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v61) + 15296) )
        {
          if ( (GetAppImeCompatFlags(0LL, v62) & 0x800000) == 0 && BYTE10(v387) == 41 )
          {
            if ( v292[1] )
            {
              v63 = *(_QWORD *)(a1 + 472);
              if ( (*(_BYTE *)(v63 + 348) & 0x15) == 0
                && (*(_BYTE *)(v63 + 366) & 0x40) == 0
                && (*(_BYTE *)(v63 + 367) & 1) == 0 )
              {
                if ( (ThreadDesktopWindow = *(struct tagWND **)(v63 + 136), (v64 = ThreadDesktopWindow) == 0LL)
                  && (ThreadDesktopWindow = *(struct tagWND **)(v63 + 144), (v64 = ThreadDesktopWindow) == 0LL)
                  || *((_QWORD *)v64 + 2) == a1 )
                {
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
                  if ( !v317 && ThreadDesktopWindow )
                  {
                    *(_QWORD *)&v373[0] = *(_QWORD *)ThreadDesktopWindow;
                    *((_QWORD *)&v373[0] + 1) = 80LL;
                    memset(&v373[1], 0, 32);
                    xxxCallCtfHook(3LL, 0, 1LL, v373);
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
      v65 = *(_QWORD *)(a1 + 472);
      v66 = *(struct tagWND **)(v65 + 136);
      ThreadDesktopWindow = v66;
      if ( !*(_QWORD *)(v65 + 136) )
      {
        v66 = *(struct tagWND **)(v65 + 144);
        ThreadDesktopWindow = v66;
        if ( !v66 )
        {
          goto LABEL_281;
        }
        if ( v292[0] - 256 <= 3 )
        {
          v292[0] += 4;
        }
      }
      Win32HM_ExchangeThreadLock<1>((__int64)v66, (__int64)v328);
      v67 = *((_QWORD *)ThreadDesktopWindow + 2);
      v301 = v67 != v327;
      if ( v67 != v329 )
      {
        if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)IsInsideMenuLoop(a1) )
        {
          v69 = *(struct tagWND **)(**(_QWORD **)(a1 + 656) + 8LL);
        }
        else
        {
          v70 = *(_QWORD *)(a1 + 720);
          if ( v70 )
          {
            v69 = *(struct tagWND **)(v70 + 16);
          }
          else
          {
            v69 = 0LL;
          }
        }
        if ( v69 )
        {
          ThreadDesktopWindow = v69;
          v301 = *((_QWORD *)v69 + 2) != v68;
          Win32HM_ExchangeThreadLock<1>((__int64)v69, (__int64)v328);
        }
        if ( !v324 )
        {
          v71 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
          v324 = v71;
          Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v355, v71);
          lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v71, (__int64)ThreadDesktopWindow);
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
          v72 = 1;
          if ( v292[0] <= a5 )
          {
            goto LABEL_223;
          }
        }
LABEL_222:
        v72 = 0;
        goto LABEL_223;
      }
      if ( v292[0] >= a5 && v292[0] <= v303 )
      {
        goto LABEL_222;
      }
      v72 = 1;
LABEL_223:
      v23 = v296;
      LOBYTE(v24) = v295;
      if ( v72 )
      {
LABEL_224:
        v73 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316);
        v23 = v296;
        LOBYTE(v24) = v295;
        if ( v73 )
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
            if ( !(unsigned int)IsInsideMenuLoop(a1) )
            {
              if ( v299 == 93 && v292[0] == 257 )
              {
                if ( ThreadDesktopWindow )
                {
                  v74 = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v74 = 0LL;
                }
                PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v74, -1LL, 0);
              }
              if ( v299 == 112 && v292[0] == 256 )
              {
                _PostTransformableMessageExtended(ThreadDesktopWindow, 0x4Du, 0LL, 0LL, 0LL, 1);
              }
            }
          }
          if ( v299 == 16 )
          {
            v75 = DWORD2(v387) & 0x1000000;
            if ( !v317
              && (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 384LL) & (unsigned __int8)((unsigned int)v75 != 0LL ? 1 : 4)) != 0
              && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 464))
              && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
            {
              *(_QWORD *)&v387 = (v75 != 0) + 160LL;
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
            v76 = v312;
            goto LABEL_255;
          }
          v76 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 0);
          v312 = v76;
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
          if ( (*(_DWORD *)(v77 + 500) & 0x4000) != 0 )
          {
            v298 = (void *)((unsigned __int64)v298 | 0x8000000);
          }
          if ( !v330 && !*(_QWORD *)(W32GetUserSessionState(v78) + 13960) || (WORD2(v391) & 0x8000) != 0 )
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
              LOBYTE(v79) = v310;
              goto LABEL_301;
            }
            v79 = v310;
            if ( (WORD2(v391) & 0x8000) != 0 )
            {
              if ( (DWORD1(v391) & 0x4000000) != 0 )
              {
                v79 = 2;
              }
              v310 = v79;
              v311 = v79;
            }
          }
          else
          {
            LOWORD(v79) = v299;
            if ( v299 == 231 )
            {
              LOWORD(v79) = 231;
            }
            tagTHREADINFO::UpdateInputSource(a1, (__int64)&v393);
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
            if ( v76 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v76);
            }
            v80 = xxxImmProcessKey(*(struct tagQ **)(a1 + 472), ThreadDesktopWindow, v292[0], v79, (__int64)v298);
            LOBYTE(v79) = v80;
            v310 = v80;
            v311 = v80;
            if ( (v80 & 0x11) != 0 )
            {
              if ( v76 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                v312 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v81);
              goto LABEL_281;
            }
            if ( v76 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
            }
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v81);
          }
LABEL_301:
          if ( v292[1] )
          {
            v294 = 1;
            v83 = 0;
            if ( (WORD2(v391) & 0x8000) == 0 )
            {
              v84 = *(_QWORD *)(a1 + 472);
              v85 = *(_QWORD *)(v84 + 512);
              *(_QWORD *)(v84 + 512) = *((_QWORD *)&v389 + 1);
              v86 = v79 & 2;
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
              v87 = *(_QWORD *)(a1 + 1392);
              v88 = *(_QWORD *)(a1 + 464);
              if ( (*(_DWORD *)(v88 + 276) & 4) != 0 )
              {
                if ( (_DWORD)v87 != 1 || (LODWORD(v87) = 1, (v87 & 0x500000000LL) == 0) )
                {
                  LODWORD(v87) = 0;
                }
                if ( (_DWORD)v87
                  && *(_QWORD *)(a1 + 496) != *(_QWORD *)(W32GetUserSessionState(v88) + 50488)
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
              v83 = xxxCallCtfHook(2LL, v86, v299, &v350);
              if ( (BYTE2(v351) & 1) != 0 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30) == 0x10 )
                {
                  WORD1(v351) |= 0x10u;
                }
                ProcessTranslatedChar((__int64)&v350);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = v85;
              v89 = v312;
              if ( v312 )
              {
                if ( (unsigned int)(v83 - 2) <= 1
                  && (*(_DWORD *)(a1 + 1376) & 0x20000000) == 0
                  && AllocQEntryEx(*(_QWORD *)(a1 + 472) + 40LL, (_DWORD *)v312, 2) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v90 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v90 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v90 || v15 )
                  {
                    v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    v92 = v312;
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v90,
                      v15,
                      *(void **)(v91 + 56744),
                      5u,
                      v291,
                      0x24u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                  }
                  else
                  {
                    v92 = v312;
                  }
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(v357, 0LL, 0);
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = v92;
                  v15 = 1;
                  if ( v83 == 2 )
                  {
                    v23 = 1;
                  }
                  else
                  {
                    v23 = v296;
                    if ( v83 == 3 )
                    {
                      v23 = 2;
                    }
                  }
                  v296 = v23;
                  DeferSysPeekMsg(a1, v23);
                  v312 = 0LL;
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v357, v93);
                  goto LABEL_37;
                }
                v312 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v357, v89);
              NextSysMsg = v313;
            }
            if ( v83 )
            {
              v82 = 1;
              goto LABEL_282;
            }
          }
          if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 8) == 0 )
          {
            v82 = v294;
LABEL_349:
            if ( !v82 || !v292[1] || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
            {
              goto LABEL_354;
            }
            v95 = v298;
            v96 = v299;
            v97 = 7;
LABEL_353:
            xxxCallHook(v97, v96, (__int64)v95, 5);
            goto LABEL_354;
          }
          v82 = 1;
          v294 = 1;
          if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
          {
            v94 = xxxCallKeyboardHook(v299, (__int64)v298, v292[1]);
          }
          else
          {
            v94 = xxxCallHook(v292[1] == 0 ? 3 : 0, v299, (__int64)v298, 2);
          }
          if ( !v94 )
          {
            goto LABEL_349;
          }
LABEL_282:
          xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
          if ( v309 )
          {
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(6, v292[0], (__int64)v396, 5);
            }
            v309 = 0;
          }
          if ( v82 )
          {
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(7, v299, (__int64)v298, 5);
            }
            v294 = 0;
          }
          v23 = v296;
          LOBYTE(v24) = v295;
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
    v100 = 0LL;
    if ( v298 )
    {
      LOBYTE(v100) = 18;
      v101 = HMValidateHandleNoSecure((__int64)v298, v100);
      v100 = v101;
      if ( v101 )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v101 + 24);
      }
    }
    if ( !ThreadDesktopWindow )
    {
      v102 = *(_QWORD *)(a1 + 472);
      ThreadDesktopWindow = *(struct tagWND **)(v102 + 136);
      if ( !ThreadDesktopWindow )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v102 + 144);
        if ( !ThreadDesktopWindow )
        {
          InputTraceLogging::RawInput::SSQResult((__int64)v298, 0, v99);
          goto LABEL_281;
        }
      }
    }
    if ( v100 && *(_QWORD *)(v100 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
    {
      v326 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10777);
    }
    Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v328);
    if ( (unsigned int)CheckCrossThreadInput(
                         (struct tagTHREADINFO **)ThreadDesktopWindow,
                         NextSysMsg,
                         &v301,
                         (int *)&v292[1],
                         v314) )
    {
      v104 = 0;
LABEL_375:
      InputTraceLogging::RawInput::SSQResult((__int64)v298, v104, v103);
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
      v105 = *(HWND **)(**(_QWORD **)(a1 + 656) + 8LL);
    }
    else
    {
      v106 = *(_QWORD *)(a1 + 720);
      if ( v106 )
      {
        v105 = *(HWND **)(v106 + 16);
      }
      else
      {
        v105 = 0LL;
      }
    }
    if ( v105 )
    {
      InputTraceLogging::RawInput::IgnoreModalLoop(v298, *v105);
    }
    if ( !v321 )
    {
      v107 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
      v321 = v107;
      Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v361, v107);
      lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v335, v107, (__int64)ThreadDesktopWindow);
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
        v108 = 1;
        if ( v292[0] > a5 )
        {
          goto LABEL_395;
        }
      }
      else
      {
        if ( v292[0] < a5 || v292[0] > v303 )
        {
          v108 = 1;
          goto LABEL_396;
        }
LABEL_395:
        v108 = 0;
      }
LABEL_396:
      if ( !v108 )
      {
        goto LABEL_403;
      }
    }
    if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v316) )
    {
LABEL_403:
      InputTraceLogging::RawInput::SSQResult((__int64)v298, 2, v103);
      continue;
    }
    break;
  }
  if ( v301 )
  {
    v104 = 3;
    goto LABEL_375;
  }
  if ( v292[1] )
  {
    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v385, 1);
  }
  InputTraceLogging::RawInput::SSQResult((__int64)v298, 4, v103);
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
        v98 = *(_QWORD *)ThreadDesktopWindow;
      }
      else
      {
        v98 = 0LL;
      }
      *((_QWORD *)NextSysMsg + 2) = v98;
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
  v260 = v310;
  v261 = v331;
  if ( v292[1] )
  {
    v262 = *(_QWORD **)(a1 + 528);
    if ( (BYTE4(v391) & 1) != 0 )
    {
      *v262 |= 0x1000uLL;
    }
    else
    {
      *v262 &= ~0x1000uLL;
    }
  }
  TransferWakeBit(a1, v292[0]);
  ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
  v263 = v292[1];
  if ( v292[1] )
  {
    if ( v308 )
    {
      v264 = *(_DWORD **)(a1 + 1552);
      if ( v264 )
      {
        if ( (*v264 & 1) != 0 && (*v264 & 4) != 0 )
        {
          SetMiPWakeBit((struct tagTHREADINFO *)a1);
          v263 = v292[1];
        }
      }
    }
  }
  if ( ThreadDesktopWindow )
  {
    v265 = *(HWND *)ThreadDesktopWindow;
  }
  else
  {
    v265 = 0LL;
  }
  v261->hwnd = v265;
  v261->message = v292[0];
  v266 = v299;
  if ( (v260 & 2) != 0 )
  {
    v266 = 229LL;
  }
  v261->wParam = v266;
  v261->lParam = (LPARAM)v298;
  v261->time = v388;
  v261->pt = *(POINT *)((char *)&v388 + 4);
  InputTraceLogging::Delivery::ScanSysQueue(
    (const struct tagQMSG *)&v385,
    v261,
    (const struct tagTHREADINFO *)a1,
    v263 != 0);
  if ( v292[1] )
  {
    EtwTraceInputProcessDelay(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 520LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  EtwTraceRetrieveInputMessage((__int64)v261);
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v307, v267);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v328, v268);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v353, v269);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v359, v270);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v360, v271);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v272);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v273);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v356, v274);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v355, v275);
  return 1LL;
}
