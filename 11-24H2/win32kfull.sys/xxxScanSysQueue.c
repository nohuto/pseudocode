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
  __int64 v35; // rdx
  __int64 i; // rcx
  __int64 v37; // rcx
  struct _W32THREAD *v38; // rbx
  char v39; // r12
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rax
  char v43; // r12
  __int64 v44; // rax
  unsigned int v45; // r10d
  char *v46; // rax
  char v47; // cl
  int v48; // eax
  int v49; // ebx
  struct tagWND *v50; // rdi
  __int64 v51; // rax
  bool v52; // zf
  BOOL v53; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  char v57; // r8
  unsigned int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  struct tagWND *v65; // rdx
  __int64 v66; // rax
  struct tagWND *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  struct tagWND *v70; // rcx
  __int64 v71; // rcx
  struct _W32THREAD *v72; // rbx
  int v73; // eax
  int v74; // eax
  __int64 v75; // rdx
  unsigned __int64 v76; // r8
  __int64 v77; // rbx
  ULONG_PTR v78; // r12
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // ebx
  int v82; // eax
  __int64 v83; // rdx
  int v84; // r13d
  int v85; // r13d
  __int64 v86; // rcx
  __int64 v87; // rdi
  int v88; // ebx
  __int64 v89; // rax
  __int64 v90; // rcx
  ULONG_PTR v91; // rdx
  char v92; // r12
  __int64 v93; // rax
  ULONG_PTR v94; // rbx
  __int64 v95; // rdx
  int v96; // eax
  void *v97; // r8
  unsigned __int64 v98; // rdx
  int v99; // ecx
  __int64 v100; // rax
  __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // r8
  int v106; // edx
  HWND *v107; // rdx
  __int64 v108; // rdx
  struct _W32THREAD *v109; // r13
  int v110; // eax
  __int64 v111; // rcx
  struct _W32THREAD *v112; // r13
  unsigned int v113; // r12d
  int v114; // eax
  __int64 v115; // rdx
  struct tagWND *v116; // rcx
  unsigned __int8 v117; // bl
  HWND v118; // rbx
  __int64 v119; // rdx
  __int64 v120; // rdx
  struct tagWND *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rcx
  struct _W32THREAD *v125; // r13
  int v126; // eax
  int v127; // eax
  const struct tagQMSG *v128; // rdx
  struct tagTHREADINFO *v129; // rcx
  struct tagWND *v130; // r10
  int v131; // r9d
  struct tagWND *v132; // r10
  _DWORD *v133; // rax
  _DWORD *v134; // rax
  unsigned int MouseKeyFlags; // eax
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // rcx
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
  __int64 v150; // rcx
  struct tagWND *v151; // rbx
  unsigned int v152; // r9d
  int v153; // r10d
  __int64 v154; // rdx
  __int64 v155; // rbx
  struct tagWND *v156; // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  int v159; // ebx
  __int64 v160; // rdx
  __int64 v161; // rcx
  struct tagWND *v162; // rax
  __int64 v163; // r8
  __int64 v164; // rax
  struct tagWND *v165; // r8
  unsigned int v166; // edx
  char v167; // di
  char v168; // bl
  __int64 v169; // rax
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rdx
  struct _W32THREAD *v173; // rbx
  POINT v174; // rbx
  __int64 v175; // rcx
  int v176; // edx
  int v177; // edx
  __int64 v178; // rcx
  __int64 v180; // rcx
  BOOL v181; // edi
  __int64 NCHit; // rdx
  __int64 v183; // r8
  int v184; // eax
  int v185; // r13d
  __int64 v186; // rax
  char v187; // al
  __int64 v188; // rcx
  __int64 v189; // rcx
  __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // kr20_8
  __int64 v193; // kr28_8
  __int64 v194; // rax
  __int64 v195; // rcx
  __int64 v196; // kr30_8
  __int64 v197; // rcx
  int v198; // eax
  int v199; // ecx
  int TouchTimeFromCPLValue; // eax
  int v201; // eax
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rcx
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  const struct tagWND *CompositionInputWindowUIOwner; // rcx
  const struct tagWND *TopLevelWindow; // rax
  __int64 v210; // rdx
  __int128 v211; // xmm12
  __int128 v212; // xmm13
  __int128 v213; // xmm14
  __int128 v214; // xmm15
  int v215; // r12d
  __int64 *v216; // rcx
  const struct tagQMSG *v217; // rdx
  __int64 v218; // rcx
  int v219; // r9d
  unsigned int *v220; // rax
  _DWORD *v221; // rax
  __int64 v222; // r15
  __int64 v223; // rax
  __int64 v224; // rdx
  __int64 v225; // rax
  struct tagWND *v226; // rbx
  struct tagQ **v227; // rcx
  __int64 v228; // rcx
  __int128 v229; // xmm6
  __int128 v230; // xmm7
  __int128 v231; // xmm8
  __int128 v232; // xmm9
  __int128 v233; // xmm10
  __int128 v234; // xmm11
  __int64 v235; // rdx
  struct tagWND *v236; // rcx
  __int64 v237; // rax
  int v238; // edx
  __int64 v239; // rax
  int v240; // r13d
  unsigned __int64 v241; // rcx
  __int64 v242; // rax
  __int64 v243; // rcx
  const struct tagQMSG *v244; // r8
  __int64 v245; // rbx
  __int64 v246; // rdx
  struct tagTHREADINFO *v247; // rcx
  __int64 v248; // rcx
  int v249; // ebx
  __int64 v250; // r9
  struct tagWND *v251; // rcx
  int v252; // ebx
  int v253; // ebx
  int v254; // ebx
  struct _W32THREAD *v255; // rbx
  __int64 v256; // r8
  int v257; // edx
  __int64 MiPWindowFlags; // rax
  int v259; // edx
  int v260; // eax
  int InteractiveControlInputMessage; // eax
  char v262; // bl
  struct tagMSG *v263; // r12
  _QWORD *v264; // rax
  unsigned int v265; // ecx
  _DWORD *v266; // rax
  HWND v267; // rax
  unsigned __int64 v268; // rax
  __int64 v269; // rdx
  __int64 v270; // rdx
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
  __int64 v291; // rdx
  __int64 v292; // rdx
  unsigned __int64 v293; // [rsp+28h] [rbp-A50h]
  unsigned int v294[2]; // [rsp+70h] [rbp-A08h] BYREF
  struct tagWND *ThreadDesktopWindow; // [rsp+78h] [rbp-A00h] BYREF
  int v296; // [rsp+80h] [rbp-9F8h]
  BOOL v297; // [rsp+84h] [rbp-9F4h]
  unsigned int v298; // [rsp+88h] [rbp-9F0h]
  bool v299; // [rsp+8Ch] [rbp-9ECh]
  void *v300; // [rsp+90h] [rbp-9E8h] BYREF
  unsigned __int64 v301; // [rsp+98h] [rbp-9E0h] BYREF
  POINT pt; // [rsp+A0h] [rbp-9D8h] BYREF
  int v303; // [rsp+A8h] [rbp-9D0h] BYREF
  int v304; // [rsp+ACh] [rbp-9CCh] BYREF
  int v305; // [rsp+B0h] [rbp-9C8h]
  struct _W32THREAD *v306; // [rsp+B8h] [rbp-9C0h]
  bool v307; // [rsp+C0h] [rbp-9B8h]
  bool v308; // [rsp+C1h] [rbp-9B7h]
  _BYTE v309[2]; // [rsp+C2h] [rbp-9B6h] BYREF
  int v310; // [rsp+C4h] [rbp-9B4h]
  int v311; // [rsp+C8h] [rbp-9B0h]
  int v312; // [rsp+CCh] [rbp-9ACh]
  int v313; // [rsp+D0h] [rbp-9A8h]
  ULONG_PTR v314; // [rsp+D8h] [rbp-9A0h]
  struct tagQMSG *v315; // [rsp+E0h] [rbp-998h]
  struct tagQMSG **v316; // [rsp+E8h] [rbp-990h]
  struct _W32THREAD *v317; // [rsp+F0h] [rbp-988h]
  int v318[2]; // [rsp+F8h] [rbp-980h]
  int v319; // [rsp+100h] [rbp-978h]
  int v320; // [rsp+104h] [rbp-974h]
  __int64 v321; // [rsp+108h] [rbp-970h]
  __int128 v322; // [rsp+110h] [rbp-968h]
  struct _W32THREAD *v323; // [rsp+120h] [rbp-958h]
  int v324; // [rsp+128h] [rbp-950h]
  struct tagTHREADINFO *v325; // [rsp+130h] [rbp-948h]
  struct _W32THREAD *v326; // [rsp+138h] [rbp-940h]
  int v327; // [rsp+140h] [rbp-938h]
  int v328; // [rsp+144h] [rbp-934h]
  __int64 v329; // [rsp+148h] [rbp-930h]
  ULONG_PTR v330[3]; // [rsp+150h] [rbp-928h] BYREF
  __int64 v331; // [rsp+168h] [rbp-910h]
  int v332; // [rsp+170h] [rbp-908h]
  struct tagMSG *v333; // [rsp+190h] [rbp-8E8h]
  __int64 v334[3]; // [rsp+198h] [rbp-8E0h] BYREF
  char v335[8]; // [rsp+1B0h] [rbp-8C8h] BYREF
  __int64 *v336; // [rsp+1B8h] [rbp-8C0h] BYREF
  _QWORD v337[4]; // [rsp+1C0h] [rbp-8B8h] BYREF
  RECT rc; // [rsp+1E0h] [rbp-898h] BYREF
  _DWORD v339[2]; // [rsp+1F0h] [rbp-888h] BYREF
  __int128 v340; // [rsp+1F8h] [rbp-880h]
  int *v341; // [rsp+208h] [rbp-870h]
  unsigned int v342; // [rsp+210h] [rbp-868h]
  char v343; // [rsp+214h] [rbp-864h]
  __int16 v344; // [rsp+215h] [rbp-863h]
  char v345; // [rsp+217h] [rbp-861h]
  char *v346; // [rsp+218h] [rbp-860h]
  char v347; // [rsp+220h] [rbp-858h]
  int v348; // [rsp+221h] [rbp-857h]
  __int16 v349; // [rsp+225h] [rbp-853h]
  char v350; // [rsp+227h] [rbp-851h]
  __int64 v351; // [rsp+228h] [rbp-850h]
  __int128 v352; // [rsp+230h] [rbp-848h] BYREF
  __int128 v353; // [rsp+240h] [rbp-838h]
  ULONG_PTR v354[2]; // [rsp+260h] [rbp-818h] BYREF
  ULONG_PTR v355[2]; // [rsp+270h] [rbp-808h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+280h] [rbp-7F8h] BYREF
  _BYTE v357[24]; // [rsp+298h] [rbp-7E0h] BYREF
  _BYTE v358[24]; // [rsp+2B0h] [rbp-7C8h] BYREF
  ULONG_PTR v359[3]; // [rsp+2C8h] [rbp-7B0h] BYREF
  __int128 v360; // [rsp+2E0h] [rbp-798h]
  _BYTE v361[24]; // [rsp+2F0h] [rbp-788h] BYREF
  _BYTE v362[24]; // [rsp+308h] [rbp-770h] BYREF
  _BYTE v363[24]; // [rsp+320h] [rbp-758h] BYREF
  _BYTE v364[24]; // [rsp+338h] [rbp-740h] BYREF
  __int128 v365; // [rsp+350h] [rbp-728h] BYREF
  __int128 v366; // [rsp+360h] [rbp-718h]
  __int128 v367; // [rsp+370h] [rbp-708h]
  __int128 v368; // [rsp+380h] [rbp-6F8h]
  __int128 v369; // [rsp+390h] [rbp-6E8h]
  __int128 v370; // [rsp+3A0h] [rbp-6D8h]
  ULONG_PTR v371[2]; // [rsp+3C8h] [rbp-6B0h] BYREF
  ULONG_PTR v372[2]; // [rsp+3D8h] [rbp-6A0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+3E8h] [rbp-690h] BYREF
  ULONG_PTR v374[3]; // [rsp+3F8h] [rbp-680h] BYREF
  __int128 v375[3]; // [rsp+410h] [rbp-668h] BYREF
  __int64 v376; // [rsp+440h] [rbp-638h]
  __int64 v377; // [rsp+448h] [rbp-630h]
  __int64 v378; // [rsp+450h] [rbp-628h]
  __int128 v379; // [rsp+458h] [rbp-620h]
  __int64 v380; // [rsp+468h] [rbp-610h]
  __int128 v381; // [rsp+478h] [rbp-600h] BYREF
  __int128 v382; // [rsp+488h] [rbp-5F0h]
  __int128 v383; // [rsp+498h] [rbp-5E0h]
  __int128 v384; // [rsp+4A8h] [rbp-5D0h]
  __int128 v385; // [rsp+4B8h] [rbp-5C0h]
  __int128 v386; // [rsp+4C8h] [rbp-5B0h]
  __int128 v387; // [rsp+4E0h] [rbp-598h] BYREF
  __int128 v388; // [rsp+4F0h] [rbp-588h]
  __int128 v389; // [rsp+500h] [rbp-578h]
  __int128 v390; // [rsp+510h] [rbp-568h]
  __int128 v391; // [rsp+520h] [rbp-558h]
  __int128 v392; // [rsp+530h] [rbp-548h] BYREF
  __int128 v393; // [rsp+540h] [rbp-538h]
  __m256i v394; // [rsp+550h] [rbp-528h] BYREF
  __int128 v395; // [rsp+570h] [rbp-508h] BYREF
  __int128 v396; // [rsp+580h] [rbp-4F8h]
  __int128 v397; // [rsp+590h] [rbp-4E8h]
  __int64 v398[2]; // [rsp+5A0h] [rbp-4D8h] BYREF
  __int128 v399; // [rsp+5B0h] [rbp-4C8h]
  __int64 v400; // [rsp+5C0h] [rbp-4B8h]
  __int128 v401; // [rsp+5D0h] [rbp-4A8h] BYREF
  __int128 v402; // [rsp+5E0h] [rbp-498h]
  __int128 v403; // [rsp+5F0h] [rbp-488h]
  __int128 v404; // [rsp+600h] [rbp-478h]
  __int128 v405; // [rsp+610h] [rbp-468h]
  __int128 v406; // [rsp+620h] [rbp-458h]
  __int128 v407; // [rsp+630h] [rbp-448h]
  __m256i v408; // [rsp+640h] [rbp-438h] BYREF
  __int128 v409; // [rsp+660h] [rbp-418h]
  __int128 v410; // [rsp+670h] [rbp-408h]
  __int128 v411; // [rsp+680h] [rbp-3F8h]
  __int128 v412; // [rsp+690h] [rbp-3E8h] BYREF
  __int128 v413; // [rsp+6A0h] [rbp-3D8h]
  __int128 v414; // [rsp+6B0h] [rbp-3C8h]
  __int128 v415; // [rsp+6C0h] [rbp-3B8h]
  __int128 v416; // [rsp+6D0h] [rbp-3A8h]
  __int128 v417; // [rsp+6E0h] [rbp-398h]
  __int128 v418; // [rsp+6F0h] [rbp-388h]
  __m256i v419; // [rsp+700h] [rbp-378h]
  __int128 v420; // [rsp+720h] [rbp-358h]
  __int128 v421; // [rsp+730h] [rbp-348h]
  __int128 v422; // [rsp+740h] [rbp-338h]
  _OWORD v423[7]; // [rsp+750h] [rbp-328h] BYREF
  __m256i v424; // [rsp+7C0h] [rbp-2B8h]
  __int128 v425; // [rsp+7E0h] [rbp-298h]
  __int128 v426; // [rsp+7F0h] [rbp-288h]
  __int128 v427; // [rsp+800h] [rbp-278h]
  char v428[24]; // [rsp+810h] [rbp-268h] BYREF
  int v429; // [rsp+828h] [rbp-250h]
  __int64 v430; // [rsp+88Ch] [rbp-1ECh]
  int v431; // [rsp+894h] [rbp-1E4h]
  __int64 v432; // [rsp+898h] [rbp-1E0h]
  _OWORD v433[12]; // [rsp+8D0h] [rbp-1A8h] BYREF

  v305 = a4;
  *(_QWORD *)v318 = a3;
  v333 = a2;
  v331 = a1;
  v334[1] = a1;
  v325 = (struct tagTHREADINFO *)a1;
  v329 = a1;
  v330[2] = (ULONG_PTR)a2;
  v334[2] = a3;
  v324 = a4;
  v316 = a8;
  *(__int64 *)((char *)&v394.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v394.m256i_i32[5] = 0;
  v394.m256i_i64[3] = 0LL;
  *(__int64 *)((char *)&v408.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
  v408.m256i_i32[5] = 0;
  v408.m256i_i64[3] = 0LL;
  v294[0] = 0;
  v301 = 0LL;
  v300 = 0LL;
  pt = 0LL;
  v303 = 0;
  v304 = 0;
  *(_OWORD *)v398 = 0LL;
  v399 = 0LL;
  v400 = 0LL;
  v327 = 0;
  v9 = 1;
  v294[1] = a6 & 1;
  v320 = 0;
  memset_0(&v365, 0, 0x60uLL);
  v298 = 0;
  v297 = 0;
  v299 = 0;
  v314 = 0LL;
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
  v319 = 0;
  v311 = 0;
  v296 = 0;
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
        v293,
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
    if ( v294[1] )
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
  v306 = 0LL;
  v326 = 0LL;
  v321 = 0LL;
  v323 = 0LL;
  v317 = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v357, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v364, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v363, 0LL);
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, 0LL);
  v334[0] = 0LL;
  Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, 0LL);
  v336 = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v355, a1, 0LL);
  v337[0] = v334;
  v337[1] = v361;
  v337[2] = &v336;
  v337[3] = v355;
  ThreadDesktopWindow = 0LL;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v330, a1, 0LL);
  CManageInScanSysQueueBit::CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v309, v18);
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
  v23 = v298;
LABEL_37:
  while ( 2 )
  {
    LOBYTE(v24) = v297;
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
                      v332 = (**(_DWORD **)(a1 + 528) >> 9) & 1;
                      v25 = *(_QWORD *)(a1 + 472);
                      if ( *(_QWORD *)(v25 + 104) )
                      {
                        if ( !v24 )
                        {
                          v297 = ((v23 - 1) & 0xFFFFFFFD) == 0;
                          v299 = ((v23 - 1) & 0xFFFFFFFD) == 0;
                        }
                      }
                      else
                      {
                        v298 = 0;
                        v297 = 0;
                        v299 = 0;
                      }
                      v26 = 0;
                      v310 = 0;
                      v301 = 0LL;
                      v312 = 0;
                      v313 = 0;
                      NextSysMsg = xxxGetNextSysMsg(
                                     (struct tagTHREADINFO *)a1,
                                     *(struct tagQMSG **)(v25 + 104),
                                     (struct tagQMSG *)&v387);
                      v315 = NextSysMsg;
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
                        NextSysMsg = v315;
                        WPP_RECORDER_AND_TRACE_SF_qqq(
                          WPP_GLOBAL_Control->Logger,
                          v28,
                          v15,
                          *(void **)(v30 + 56744),
                          5u,
                          v293,
                          0x20u,
                          (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = NextSysMsg;
                      if ( !NextSysMsg )
                      {
                        v23 = v298;
                        goto LABEL_74;
                      }
                      v31 = DWORD1(v393);
                      if ( (BYTE4(v393) & 0x20) == 0 )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_1263511866__private_IsEnabledDeviceUsageNoInline() )
                      {
                        v15 = 1;
                        v23 = v298;
                        LODWORD(v24) = v297;
                        if ( (WORD2(v393) & 0x100) != 0 )
                        {
                          continue;
                        }
                      }
                      v32 = v316;
                      *v316 = NextSysMsg;
                      *((_DWORD *)NextSysMsg + 25) |= 0x100u;
                      v294[1] = 0;
                      v31 = DWORD1(v393);
                      if ( (DWORD1(v393) & 0x8000000) != 0 )
                      {
                        *((_DWORD *)*v32 + 25) |= 0x8000000u;
                        v31 = DWORD1(v393);
                      }
                      break;
                    }
                    if ( (v31 & 0x2000) == 0 )
                    {
                      break;
                    }
                    v23 = v298;
                    v15 = 1;
                    if ( *((_QWORD *)&v393 + 1) == a1 )
                    {
                      v23 = 1;
                    }
                    v298 = v23;
                    LOBYTE(v24) = 1;
                    v297 = v24;
                    v299 = 1;
                  }
                  LOBYTE(v24) = v297;
                  if ( (v31 & 0x10000) == 0 )
                  {
                    break;
                  }
                  v15 = 1;
                  v23 = v298;
                  if ( *((_QWORD *)&v393 + 1) == a1 )
                  {
                    v23 = 3;
                    v298 = 3;
                    goto LABEL_37;
                  }
                }
                if ( (_DWORD)v393 == 4 && v297 )
                {
                  DeferSysPeekMsg(a1, 3LL);
                  goto LABEL_35;
                }
                v23 = v298;
                if ( (v31 & 0x4000) == 0 )
                {
                  break;
                }
                v15 = 1;
                if ( *((_QWORD *)&v393 + 1) == a1 )
                {
                  v23 = 2;
                  v298 = 2;
                }
              }
              if ( (unsigned int)ShouldDeferMessage(v298, (__int64)&v387) )
              {
                v23 = 3;
                DeferSysPeekMsg(a1, 3LL);
                v298 = 3;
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
              Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v330, (__int64)v29);
              v15 = 1;
              LOBYTE(v33) = 1;
              ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v388, v33);
              Win32HM_LockIntoThread<1>(a1, (__int64)ThreadDesktopWindow, (__int64 *)v330);
              v35 = (unsigned int)v393;
              if ( !(_DWORD)v393 )
              {
                break;
              }
              if ( (_DWORD)v393 == 4 )
              {
                LOBYTE(v24) = v297;
                if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) != *(_QWORD *)(*(_QWORD *)(a1 + 472) + 40LL) )
                {
                  continue;
                }
              }
              if ( (_DWORD)v393 != 9 || DWORD2(v388) != 96 )
              {
                goto LABEL_88;
              }
              for ( i = *((_QWORD *)&v387 + 1); i && IsHiddenByInputService(i); i = *(_QWORD *)(i + 8) )
              {
                ;
              }
              LOBYTE(v24) = v297;
              if ( !i )
              {
LABEL_88:
                if ( *((_QWORD *)&v393 + 1) && *((_QWORD *)&v393 + 1) != a1 )
                {
                  v37 = *(_QWORD *)(a1 + 472);
                  if ( *(_QWORD *)(*((_QWORD *)&v393 + 1) + 472LL) != v37 )
                  {
                    CleanEventMessage(*(struct tagQMSG **)(v37 + 104));
                    DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                    goto LABEL_24;
                  }
                  v38 = (struct _W32THREAD *)*((_QWORD *)&v393 + 1);
                  v321 = *((_QWORD *)&v393 + 1);
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v364, *((struct _W32THREAD **)&v393 + 1));
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v337, v38, 0LL);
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
                    v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      v39,
                      v15,
                      *(void **)(v42 + 56744),
                      5u,
                      0x12u,
                      0x21u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
                      v40,
                      v41);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
LABEL_820:
                  v112 = v306;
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
                    v280 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v278,
                      v279,
                      *(void **)(v280 + 56744),
                      4u,
                      v293,
                      0x25u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                  }
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL) = 0LL;
                  **(_DWORD **)(a1 + 488) &= ~1u;
                  v281 = v321;
                  v282 = (__int64)v323;
                  v283 = (__int64)v317;
                  if ( v326 )
                  {
                    SetWakeBit((__int64)v326, 0x4001u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16385, 0);
                  }
                  else if ( !v112 && !v321 && !v323 && !v317 )
                  {
                    ClearWakeBit((struct tagTHREADINFO *)a1, 31751, (_DWORD)v326 + 1);
LABEL_846:
                    CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v309, v284);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v330, v285);
                    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v355, v286);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v287);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v288);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v363, v289);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v364, v290);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, v291);
                    Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v357, v292);
                    return 0LL;
                  }
                  if ( v112 )
                  {
                    SetWakeBit((__int64)v112, 0x4006u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 16390, 0);
                  }
                  if ( v282 )
                  {
                    SetWakeBit(v282, 0x4400u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 17408, 0);
                  }
                  if ( v283 )
                  {
                    SetWakeBit(v283, 0x5000u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 20480, 0);
                  }
                  if ( v281 )
                  {
                    SetWakeBit(v281, 0x2040u);
                    ClearWakeBit((struct tagTHREADINFO *)a1, 0x2000, 0);
                  }
                  v284 = v334[0];
                  if ( v334[0] )
                  {
                    LogInputQueueWakeTransfer(a1, v334[0], v336);
                  }
                  goto LABEL_846;
                }
                EtwTraceRetrieveQueueEventMessage(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL));
                DelQEntry(*(_QWORD *)(a1 + 472) + 40LL, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL), 1);
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                  || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v43 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  v15 = 0;
                }
                if ( v43 || v15 )
                {
                  v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v43,
                    v15,
                    *(void **)(v44 + 56744),
                    5u,
                    0x12u,
                    0x22u,
                    (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                }
                *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0LL;
                xxxProcessEventMessage(a1, (__int64)&v387);
                v15 = 1;
                goto LABEL_24;
              }
            }
            v24 = v297;
          }
          while ( a7 == 0x2000 );
          v45 = DWORD2(v388);
          v294[0] = DWORD2(v388);
          if ( DWORD2(v388) > 0x24A )
          {
            if ( DWORD2(v388) > 0x2ED )
            {
              if ( DWORD2(v388) == 750 || DWORD2(v388) == 751 || DWORD2(v388) == 752 )
              {
LABEL_777:
                if ( !v305 && a5 == -1 )
                {
                  goto LABEL_787;
                }
                if ( v305 <= a5 )
                {
                  if ( DWORD2(v388) >= v305 )
                  {
                    v260 = 1;
                    if ( DWORD2(v388) <= a5 )
                    {
                      goto LABEL_786;
                    }
                  }
                }
                else if ( DWORD2(v388) < a5 || DWORD2(v388) > v305 )
                {
                  v260 = 1;
LABEL_786:
                  if ( !v260 )
                  {
                    goto LABEL_820;
                  }
LABEL_787:
                  if ( !(unsigned int)IsInsideMenuLoop(a1, (unsigned int)v393, v297) )
                  {
                    if ( v294[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
                    }
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                    }
                    v300 = (void *)*((_QWORD *)&v389 + 1);
                    v301 = v389;
                    InteractiveControlInputMessage = xxxRetrieveInteractiveControlInputMessage(
                                                       (unsigned __int16)v389,
                                                       WORD1(v389));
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
                v260 = 0;
                goto LABEL_786;
              }
              v143 = DWORD2(v388) - 753;
              v142 = DWORD2(v388) == 753;
            }
            else
            {
              if ( DWORD2(v388) == 749 )
              {
                goto LABEL_777;
              }
              if ( DWORD2(v388) == 593 || DWORD2(v388) == 594 || DWORD2(v388) == 595 )
              {
LABEL_420:
                v113 = v305;
LABEL_742:
                if ( (((_DWORD)v395 - 2) & 0xFFFFFFCF) == 0 && (_DWORD)v395 != 50 )
                {
                  v294[0] = v45;
                  v300 = (void *)*((_QWORD *)&v389 + 1);
                  v301 = v389;
LABEL_745:
                  if ( v294[1] )
                  {
                    if ( (unsigned int)IsMiPActive(a1, 0LL) && v26 )
                    {
                      if ( ThreadDesktopWindow )
                      {
                        v248 = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v248 = 0LL;
                      }
                      *(_QWORD *)(*(_QWORD *)(a1 + 1552) + 48LL) = v248;
                      v256 = *(_QWORD *)(a1 + 1552);
                      v257 = *(_DWORD *)(v256 + 36);
                      if ( (v257 & 0x400000) != 0 && (*((_DWORD *)ThreadDesktopWindow + 95) & 0x40000000) == 0 )
                      {
                        *(_DWORD *)(v256 + 36) = v257 & 0xFFBFFFFF;
                      }
                      MiPWindowFlags = GetMiPWindowFlags(ThreadDesktopWindow);
                      SetMiPWindowFlags(ThreadDesktopWindow, MiPWindowFlags & 0xFFFFFFFFFFFFFFFEuLL);
                      if ( ((DWORD2(v388) - 578) & 0xFFFFFFFB) != 0 )
                      {
                        if ( ((DWORD2(v388) - 579) & 0xFFFFFFFB) == 0 )
                        {
                          **(_DWORD **)(a1 + 1552) &= ~8u;
                        }
                      }
                      else
                      {
                        v259 = 0;
                        if ( DWORD2(v388) == 578 )
                        {
                          v259 = 8;
                        }
                        **(_DWORD **)(a1 + 1552) = v259 | **(_DWORD **)(a1 + 1552) & 0xFFFFFFF7;
                      }
                    }
                    else
                    {
                      xxxSkipSysMsgEx(v247, (struct tagQMSG *)&v387, 1);
                    }
                  }
                  if ( (unsigned int)IsPointerMessageTouchpad((struct tagTHREADINFO *)a1, *((__int64 *)&v389 + 1), v26) )
                  {
                    if ( !v294[1] && !ShouldReceiveTouchpadMessages((const struct tagTHREADINFO *)a1, v388) )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
                    }
                    if ( v294[0] == 595 )
                    {
                      v300 = (void *)-1LL;
                    }
                  }
                  goto LABEL_354;
                }
                EtwTraceBeginPointerMessageRetrieve((__int64)NextSysMsg, (unsigned __int16)v389, v45);
                v433[0] = *(_OWORD *)NextSysMsg;
                v433[1] = *((_OWORD *)NextSysMsg + 1);
                v433[2] = *((_OWORD *)NextSysMsg + 2);
                v433[3] = *((_OWORD *)NextSysMsg + 3);
                v433[4] = *((_OWORD *)NextSysMsg + 4);
                v433[5] = *((_OWORD *)NextSysMsg + 5);
                v433[6] = *((_OWORD *)NextSysMsg + 6);
                v433[7] = *((_OWORD *)NextSysMsg + 7);
                v433[8] = *((_OWORD *)NextSysMsg + 8);
                v433[9] = *((_OWORD *)NextSysMsg + 9);
                v433[10] = *((_OWORD *)NextSysMsg + 10);
                v433[11] = *((_OWORD *)NextSysMsg + 11);
                v249 = xxxRetrievePointerInputMessage(
                         a1,
                         *(__int64 *)v318,
                         v113,
                         a5,
                         1,
                         0,
                         (int *)&v294[1],
                         NextSysMsg,
                         (__int64 *)&ThreadDesktopWindow,
                         v294,
                         &v301,
                         (unsigned __int64 *)&v300,
                         &v303,
                         v316);
                InputTraceLogging::Pointer::RetrieveMessage((__int64)v433, 0, v249, v250);
                EtwTraceEndPointerMessageRetrieve((__int64)v433, (unsigned __int16)v389, DWORD2(v388));
                v251 = ThreadDesktopWindow;
                if ( ThreadDesktopWindow )
                {
                  Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v330);
                }
                v252 = v249 - 1;
                if ( !v252 )
                {
                  goto LABEL_745;
                }
                v253 = v252 - 1;
                if ( !v253 )
                {
                  if ( v303 )
                  {
                    v255 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                    v317 = v255;
                    Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v362, v255);
                    lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                      (__int64)v337,
                      v255,
                      (__int64)ThreadDesktopWindow);
                  }
                  goto LABEL_820;
                }
                v254 = v253 - 1;
                if ( v254 )
                {
                  *v316 = 0LL;
                  if ( v254 == 1 )
                  {
                    goto LABEL_36;
                  }
                }
                else
                {
                  xxxDefPointerProc((__int64)v251, DWORD2(v388), v389, *((__int64 *)&v389 + 1));
                  *v316 = 0LL;
                }
                goto LABEL_281;
              }
              v143 = DWORD2(v388) - 744;
              v142 = DWORD2(v388) == 744;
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
          if ( DWORD2(v388) == 586 )
          {
            goto LABEL_420;
          }
          if ( DWORD2(v388) <= 0x11B )
          {
            break;
          }
          switch ( DWORD2(v388) )
          {
            case 0x20A:
            case 0x20E:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
                && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
              {
                goto LABEL_820;
              }
              if ( (unsigned int)IsInsideMenuLoop(a1, v35, v24) )
              {
                goto LABEL_281;
              }
              if ( (DWORD1(v393) & 0x100000) != 0 )
              {
                v116 = *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 136LL);
                ThreadDesktopWindow = v116;
              }
              else
              {
                if ( !ThreadDesktopWindow || (v117 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow)) )
                {
                  v117 = 0;
                }
                if ( v117 )
                {
                  if ( (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(ThreadDesktopWindow) )
                  {
                    goto LABEL_281;
                  }
                }
                else
                {
                  ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(0LL, v115);
                }
                Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
                  BugCheckParameter3,
                  (__int64)ThreadDesktopWindow);
                v118 = xxxDCEWindowHitTest(
                         ThreadDesktopWindow,
                         512,
                         v389,
                         *((__int64 *)&v389 + 1),
                         (struct tagPOINT)v392,
                         (__int64)&v304,
                         4 * (unsigned int)v117 + 9);
                LOBYTE(v119) = 1;
                ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure((__int64)v118, v119);
                LOBYTE(v120) = 1;
                v121 = (struct tagWND *)HMValidateHandleNoSecure((__int64)v118, v120);
                InputTraceLogging::Mouse::SecondaryHitTest(
                  (const struct tagQMSG *)&v387,
                  (const struct tagPOINT *)&v392,
                  v121);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v122);
                v116 = ThreadDesktopWindow;
              }
              if ( !v116 )
              {
                goto LABEL_281;
              }
              Win32HM_ExchangeThreadLock<1>((__int64)v116, (__int64)v330);
              v123 = *((_QWORD *)ThreadDesktopWindow + 2);
              v303 = v123 != v329;
              if ( v123 != v331 )
              {
                v124 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v124 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_281;
                }
                if ( !v326 )
                {
                  v326 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v125 = v326;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v357, (struct _W32THREAD *)v124);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v337,
                    v125,
                    (__int64)ThreadDesktopWindow);
                }
              }
              v113 = v305;
              v126 = MiPCheckMsgFilter((__int64)NextSysMsg, v294[0], (unsigned int)v305, a5);
              v23 = v298;
              LOBYTE(v24) = v297;
              if ( v126 )
              {
                v127 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v318);
                LOBYTE(v24) = v297;
                if ( v127 )
                {
                  if ( v303 )
                  {
                    goto LABEL_820;
                  }
                  if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                  {
                    if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                    {
                      *(__int64 *)((char *)&v424.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                      v424.m256i_i32[5] = 0;
                      v424.m256i_i64[3] = 0LL;
                      if ( ShouldGenerateMipMessage(v129, v128, v130)
                        && (unsigned int)GeneratePointerMessageFromMouse(
                                           (struct tagQMSG *)v423,
                                           v294[0],
                                           NextSysMsg,
                                           v132,
                                           v131) )
                      {
                        v387 = v423[0];
                        v388 = v423[1];
                        v389 = v423[2];
                        v390 = v423[3];
                        v391 = v423[4];
                        v392 = v423[5];
                        v393 = v423[6];
                        v394 = v424;
                        v395 = v425;
                        v396 = v426;
                        v397 = v427;
                        v26 = 1;
                        v310 = 1;
                        if ( v294[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        }
                        goto LABEL_741;
                      }
                      if ( v294[1] )
                      {
                        *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                        goto LABEL_464;
                      }
LABEL_466:
                      MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                      v301 = v389 | MouseKeyFlags;
                      v300 = (void *)*((_QWORD *)&v389 + 1);
                      pt.x = SWORD4(v389);
                      pt.y = SWORD5(v389);
                      PhysicalToLogicalDPIPointWithHitTest(&pt, &pt, 0LL, ThreadDesktopWindow);
                      v300 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                      *(POINT *)((char *)&v390 + 4) = pt;
                      v398[0] = (__int64)pt;
                      if ( ThreadDesktopWindow )
                      {
                        v398[1] = *(_QWORD *)ThreadDesktopWindow;
                      }
                      else
                      {
                        v398[1] = 0LL;
                      }
                      LODWORD(v399) = 0;
                      *((_QWORD *)&v399 + 1) = *((_QWORD *)&v391 + 1);
                      LODWORD(v400) = v389;
                      if ( !v294[1] || (v311 = 1, !(unsigned int)xxxCallCtfHook(7LL, 0, v294[0], (__int128 *)v398)) )
                      {
                        v138 = **(_QWORD **)(a1 + 512);
                        if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v138 + 16)) & 0x100) == 0
                          || (v311 = 1, !(unsigned int)xxxCallMouseHook(v294[0], (__int64)v398, v294[1])) )
                        {
                          if ( (unsigned int)PsGetWin32KFilterSet(v138, v136, v137) != 5
                            || (v141 = *((_QWORD *)PtiCurrent(v140, v139) + 66),
                                v307 = 0,
                                !(v307 = *(_QWORD *)(v141 + 248) != 0LL))
                            || !xxxClientCallLocalMouseHooks(v294[0], (__int64)v398, v294[1]) )
                          {
                            if ( !v311
                              || !v294[1]
                              || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
                            {
                              goto LABEL_354;
                            }
                            v98 = v294[0];
                            v97 = v398;
                            v99 = 6;
                            goto LABEL_353;
                          }
                        }
                      }
LABEL_281:
                      v84 = v296;
                      goto LABEL_282;
                    }
                    if ( !v294[1] )
                    {
                      goto LABEL_466;
                    }
                    if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                    {
                      if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                      {
                        v133 = *(_DWORD **)(a1 + 1552);
                        if ( v133 )
                        {
                          if ( (*v133 & 2) == 0 && (*v133 & 4) == 0 )
                          {
                            goto LABEL_676;
                          }
                        }
                      }
                      v134 = *(_DWORD **)(a1 + 1552);
                      if ( v134 )
                      {
                        *v134 &= ~2u;
                      }
                    }
                  }
LABEL_464:
                  if ( v294[1] )
                  {
                    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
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
              v46 = (char *)*((_QWORD *)ThreadDesktopWindow + 5);
              if ( v46[20] < 0 )
              {
                goto LABEL_281;
              }
              if ( v46[19] < 0 )
              {
                goto LABEL_281;
              }
              v47 = v46[31];
              if ( (v47 & 8) != 0 || (v47 & 0x10) == 0 )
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
              pt.x = SWORD4(v389);
              pt.y = SWORD5(v389);
              v304 = 1;
              if ( (BYTE4(v393) & 0x20) == 0 && (DWORD1(v393) & 0x8000000) == 0
                || !ThreadDesktopWindow
                || (((unsigned __int16)(*(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 268LL) >> 8)) & 0x1FF) != 0 )
              {
                v146 = ThreadDesktopWindow;
                if ( !ThreadDesktopWindow || (v147 = 1, !IsCompositionInputWindowForHitTest(ThreadDesktopWindow)) )
                {
                  v147 = 0;
                }
                v320 = v147;
                v148 = *(_QWORD *)(a1 + 472);
                v149 = *(HWND **)(v148 + 128);
                if ( v149 )
                {
                  ThreadDesktopWindow = *(struct tagWND **)(v148 + 128);
                  InputTraceLogging::Mouse::RedirectForCapture((const struct tagQMSG *)&v387, *v149, (__int64)v146, v34);
                }
                else
                {
                  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v354);
                  if ( v147 )
                  {
                    v151 = ThreadDesktopWindow;
                  }
                  else
                  {
                    v151 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v150) + 19840)
                                                                     + 496LL)
                                                         + 8LL)
                                             + 24LL);
                    Win32HM_LockIntoThread<1>(a1, (__int64)v151, (__int64 *)v354);
                  }
                  if ( (unsigned int)IsThreadDesktopComposed((const struct tagTHREADINFO *)a1) )
                  {
                    v339[0] = v153;
                    v339[1] = 0;
                    v340 = v389;
                    v341 = &v304;
                    v342 = v152;
                    v343 = 0;
                    v344 = 0;
                    v345 = 0;
                    v346 = (char *)&v392 + 8;
                    v347 = 0;
                    v348 = 0;
                    v349 = 0;
                    v350 = 0;
                    v351 = 0LL;
                    v155 = (__int64)xxxDCEWindowHitTestIndirect(
                                      v151,
                                      (POINT)v392,
                                      0,
                                      (struct tagDCE_WINDOW_HIT_TEST_ARGS *)v339);
                    if ( v155 && v347 )
                    {
                      *((_QWORD *)&v389 + 1) = *((_QWORD *)&v340 + 1);
                      DWORD1(v390) = SWORD4(v340);
                      DWORD2(v390) = SWORD5(v340);
                      pt = *(POINT *)((char *)&v390 + 4);
                    }
                  }
                  else
                  {
                    v155 = xxxWindowHitTest((__int64)v151, *(_QWORD *)&pt, &v304, v152);
                  }
                  LOBYTE(v154) = 1;
                  v156 = (struct tagWND *)HMValidateHandleNoSecure(v155, v154);
                  InputTraceLogging::Mouse::SecondaryHitTest((const struct tagQMSG *)&v387, &pt, v156);
                  if ( !v147 )
                  {
                    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v354, v157);
                  }
                  LOBYTE(v157) = 1;
                  ThreadDesktopWindow = (struct tagWND *)HMValidateHandleNoSecure(v155, v157);
                  if ( !ThreadDesktopWindow )
                  {
                    v158 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL);
                    ThreadDesktopWindow = *(struct tagWND **)(v158 + 24);
                    if ( !ThreadDesktopWindow )
                    {
                      ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v158)
                                                                                                  + 19840)
                                                                                      + 496LL)
                                                                          + 8LL)
                                                              + 24LL);
                    }
                  }
                  v159 = 0;
                  if ( (unsigned int)IsMiPActive(a1, 0LL) )
                  {
                    v161 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL);
                    if ( v161 )
                    {
                      v162 = (struct tagWND *)ValidateHwnd(v161);
                      if ( v162 )
                      {
                        v160 = *((_QWORD *)v162 + 2);
                        v163 = *(_QWORD *)(a1 + 472);
                        if ( *(_QWORD *)(v160 + 472) == v163 || *(_QWORD *)(v160 + 464) == *(_QWORD *)(a1 + 464) )
                        {
                          ThreadDesktopWindow = v162;
                          v304 = 1;
                          *(_DWORD *)(v163 + 172) = 0;
                          v159 = 1;
                        }
                      }
                    }
                  }
                  if ( !v159 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v329 + 472) + 172LL) = v304 != 1;
                  }
                  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v354, v160);
                }
                if ( ThreadDesktopWindow == *(struct tagWND **)(*(_QWORD *)(a1 + 472) + 128LL) )
                {
                  v164 = PtiMouseFromQ(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL));
                  if ( (((unsigned __int16)(v166 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v164 + 464) + 268LL) >> 8)) & 0x1FF) != 0
                    || (unsigned int)IsOleDragDropCaptureWindow(v165) )
                  {
                    pt = (POINT)v392;
                    PhysicalToLogicalInPlacePointWithParent(ThreadDesktopWindow, (int *)&pt, (int *)&v392 + 2);
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                      || (v167 = 1, WPP_GLOBAL_Control->Level < 5u) )
                    {
                      v167 = 0;
                    }
                    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                      || (v168 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                    {
                      v168 = 0;
                    }
                    if ( v167 || v168 )
                    {
                      v169 = W32GetUserSessionState(WPP_GLOBAL_Control);
                      WPP_RECORDER_AND_TRACE_SF_dddd(
                        WPP_GLOBAL_Control->Logger,
                        v167,
                        v168,
                        *(void **)(v169 + 56744),
                        5u,
                        0x14u,
                        0x23u,
                        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                    }
                    v300 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    *(POINT *)((char *)&v390 + 4) = pt;
                    NextSysMsg = v315;
                  }
                }
              }
              Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v330);
              if ( (unsigned int)CheckCrossThreadInput(
                                   (struct tagTHREADINFO **)ThreadDesktopWindow,
                                   NextSysMsg,
                                   &v303,
                                   (int *)&v294[1],
                                   v316) )
              {
                goto LABEL_820;
              }
              if ( v303 )
              {
                v170 = *((_QWORD *)ThreadDesktopWindow + 2);
                if ( *(_QWORD *)(v170 + 472) != *(_QWORD *)(a1 + 472) )
                {
                  goto LABEL_542;
                }
                if ( !v306 )
                {
                  v306 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
                  v173 = v306;
                  Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v358, (struct _W32THREAD *)v170);
                  lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
                    (__int64)v337,
                    v173,
                    (__int64)ThreadDesktopWindow);
                }
              }
              else if ( (WORD2(v393) & 0x800) != 0
                     && !((unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
                        ? CanDeliverUIPIRestrictedQMessage(
                            (const struct tagQMSG *)&v387,
                            *(const struct tagPROCESSINFO **)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL))
                        : (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                             (__int64)&v394,
                                             *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL) + 296LL,
                                             0LL)) )
              {
                EtwTraceUIPIMsgError(
                  0LL,
                  *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 464LL),
                  v294[0],
                  v389,
                  *((__int64 *)&v389 + 1));
LABEL_542:
                v171 = W32GetUserSessionState(v170);
                zzzSetCursor(*(struct tagCURSOR **)(v171 + 23064), v172);
                goto LABEL_281;
              }
              v174 = pt;
              v175 = *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL);
              v176 = *(_DWORD *)(v175 + 172);
              if ( v176 && (v177 = v176 - 2) != 0 )
              {
                if ( v177 != 1 )
                {
                  goto LABEL_563;
                }
                v178 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v178 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v178 + 96) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v178 + 88);
                }
                v175 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 92LL);
              }
              else
              {
                v180 = *((_QWORD *)ThreadDesktopWindow + 5);
                if ( (*(_BYTE *)(v180 + 26) & 0x40) != 0 )
                {
                  pt.x = *(_DWORD *)(v180 + 112) - pt.x;
                }
                else
                {
                  pt.x -= *(_DWORD *)(v180 + 104);
                }
                v175 = *(unsigned int *)(*((_QWORD *)ThreadDesktopWindow + 5) + 108LL);
              }
              pt.y -= v175;
LABEL_563:
              if ( !v303 && *(_QWORD *)(a1 + 472) == *(_QWORD *)(W32GetUserSessionState(v175) + 20360) )
              {
                v181 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 192LL) != (_QWORD)ThreadDesktopWindow;
                NCHit = (unsigned int)FindNCHitEx(ThreadDesktopWindow, v304, pt);
                if ( v294[0] != 512 || v181 || *(_DWORD *)(*(_QWORD *)(a1 + 496) + 200LL) != (_DWORD)NCHit )
                {
                  xxxTrackMouseMove(ThreadDesktopWindow, NCHit, v294[0], &v395);
                }
                if ( !v181 )
                {
                  v183 = *(_QWORD *)(a1 + 496);
                  if ( (*(_DWORD *)(v183 + 48) & 0x40) != 0
                    && (v294[0] != 512 || !PtInRect((const RECT *)(v183 + 204), v174)) )
                  {
                    ResetMouseHover((struct tagDESKTOP *)v183, v174);
                  }
                }
                NextSysMsg = v315;
              }
              v184 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v318);
              v23 = v298;
              LOBYTE(v24) = v297;
              if ( v184 )
              {
                v185 = 0;
                LODWORD(v322) = 0;
                if ( v294[0] == 513 )
                {
                  v52 = (unsigned __int8)IsMessageInputSourceTouch((__int64)&v387) == 0;
                  v186 = *(_QWORD *)(a1 + 472);
                  if ( v52 )
                  {
                    *(_DWORD *)(v186 + 500) &= ~0x800000u;
                  }
                  else
                  {
                    *(_DWORD *)(v186 + 500) |= 0x800000u;
                  }
                  v187 = IsMessageInputSourcePen((__int64)&v387);
                  v188 = *(_QWORD *)(v329 + 472);
                  if ( v187 )
                  {
                    *(_DWORD *)(v188 + 500) |= 0x1000000u;
                  }
                  else
                  {
                    *(_DWORD *)(v188 + 500) &= ~0x1000000u;
                  }
LABEL_591:
                  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 17) + 8LL) + 8LL) & 8) != 0
                    || *(_DWORD *)(*(_QWORD *)(a1 + 472) + 172LL) == 1
                    || (unsigned int)IsMenuStarted(a1) )
                  {
                    v185 = 1;
                    LODWORD(v322) = 1;
                    v189 = *(_QWORD *)(a1 + 472);
                    if ( (unsigned int)v390 <= *(_DWORD *)(v189 + 184)
                      && !*(_DWORD *)(W32GetUserSessionState(v189) + 17296) )
                    {
                      v190 = ThreadDesktopWindow ? *(_QWORD *)ThreadDesktopWindow : 0LL;
                      v191 = *(_QWORD *)(a1 + 472);
                      if ( v190 == *(_QWORD *)(v191 + 192)
                        && v294[0] == *(_DWORD *)(v191 + 176)
                        && (v294[0] != 523 || WORD1(v389) == *(_WORD *)(v191 + 180)) )
                      {
                        v192 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v191) + 21056) + 2040LL);
                        rc.left = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 200LL) - (((int)v192 - HIDWORD(v192)) >> 1);
                        v193 = *(int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)rc.left) + 21056) + 2044LL);
                        rc.top = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL) - (((int)v193 - HIDWORD(v193)) >> 1);
                        v194 = W32GetUserSessionState((unsigned int)rc.top);
                        v195 = *(_QWORD *)(a1 + 472);
                        v196 = *(int *)(*(_QWORD *)(v194 + 21056) + 2040LL);
                        rc.right = *(_DWORD *)(v195 + 200) + (((int)v196 - HIDWORD(v196)) >> 1);
                        rc.bottom = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 204LL)
                                  + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v195) + 21056) + 2044LL) / 2;
                        if ( PtInRect(&rc, *(POINT *)((char *)&v390 + 4)) )
                        {
                          v294[0] += 2;
                          v185 = 2;
                          LODWORD(v322) = 2;
                        }
                      }
                    }
                  }
                  goto LABEL_605;
                }
                if ( v294[0] != 514 )
                {
                  if ( v294[0] == 516 )
                  {
                    goto LABEL_591;
                  }
                  if ( v294[0] != 517 )
                  {
                    if ( v294[0] == 519 )
                    {
                      goto LABEL_591;
                    }
                    if ( v294[0] != 520 )
                    {
                      if ( v294[0] != 523 )
                      {
                        if ( v294[0] != 524 )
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
                v197 = *(_QWORD *)(a1 + 472);
                v198 = *(_DWORD *)(v197 + 500);
                if ( (v198 & 8) != 0 )
                {
                  *(_DWORD *)(v197 + 500) = v198 | 4;
                }
                if ( v294[0] - 514 <= 0xA )
                {
                  v199 = 1097;
                  if ( _bittest(&v199, v294[0] - 514) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) && (((_DWORD)v395 - 4) & 0xFFFFFFFB) == 0 )
                    {
                      if ( (_DWORD)v395 == 4 )
                      {
                        TouchTimeFromCPLValue = GetTouchTimeFromCPLValue(300LL, 180LL, 5LL, 1LL);
                      }
                      else
                      {
                        TouchTimeFromCPLValue = GetPenDoubleClickTime((unsigned int)v395);
                      }
                      *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = DWORD2(v397) + TouchTimeFromCPLValue;
                    }
                  }
                }
LABEL_615:
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) + 172LL) == 1 )
                {
                  v294[0] -= 352;
                  v301 = (unsigned int)v304;
                }
                v201 = MiPCheckMsgFilter((__int64)NextSysMsg, v294[0], (unsigned int)v305, a5);
                v24 = v297;
                if ( v201 )
                {
                  if ( v303 )
                  {
                    goto LABEL_820;
                  }
                  if ( v294[0] - 512 > 0xE
                    || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x8000) == 0 )
                  {
                    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x100000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(a1 + 536), 0xFFEFFFFF);
                      xxxWindowEvent(0x800Bu, 0LL, -9, 0, 1);
                    }
                    v398[0] = *(_QWORD *)((char *)&v390 + 4);
                    if ( ThreadDesktopWindow )
                    {
                      v398[1] = *(_QWORD *)ThreadDesktopWindow;
                    }
                    else
                    {
                      v398[1] = 0LL;
                    }
                    LODWORD(v399) = v304;
                    *((_QWORD *)&v399 + 1) = *((_QWORD *)&v391 + 1);
                    LODWORD(v400) = v389;
                    if ( v294[1] )
                    {
                      if ( v294[0] != 512 && v294[0] != 160 )
                      {
                        v311 = 1;
                        if ( (unsigned int)xxxCallCtfHook(7LL, 0, v294[0], (__int128 *)v398) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    v203 = **(_QWORD **)(a1 + 512);
                    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(v203 + 16)) & 0x100) != 0 )
                    {
                      v311 = 1;
                      if ( (unsigned int)xxxCallMouseHook(v294[0], (__int64)v398, v294[1]) )
                      {
                        goto LABEL_281;
                      }
                    }
                    if ( (unsigned int)PsGetWin32KFilterSet(v203, v202, v24) == 5 )
                    {
                      v206 = *((_QWORD *)PtiCurrent(v205, v204) + 66);
                      v308 = 0;
                      v308 = *(_QWORD *)(v206 + 248) != 0LL;
                      if ( v308 )
                      {
                        if ( xxxClientCallLocalMouseHooks(v294[0], (__int64)v398, v294[1]) )
                        {
                          goto LABEL_281;
                        }
                      }
                    }
                    if ( (*(_DWORD *)(a1 + 1376) & 0x2000LL) == 0 && ((v304 + 2) & 0xFFFFFFFD) == 0 )
                    {
                      CompositeAppFrameWindowOrSelf = 0LL;
                      if ( v320 )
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
                            v372,
                            a1,
                            (__int64)CompositeAppFrameWindowOrSelf);
                          xxxSendTransformableMessageTimeout(CompositeAppFrameWindowOrSelf, 0x20u, 0, 0, 0LL, 1, 1);
                          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v372, v210);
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
                        v430 = 0xFFFFFFFFLL;
                        v431 = 0;
                        v432 = 0LL;
                        GeneratePointerMessageFromMouse(
                          (struct tagQMSG *)v428,
                          v294[0],
                          NextSysMsg,
                          ThreadDesktopWindow,
                          v294[1]);
                        SetMiPPromotion(*((struct tagTHREADINFO **)ThreadDesktopWindow + 2), v429);
                      }
                      goto LABEL_281;
                    }
                    if ( *(struct tagQMSG **)(*(_QWORD *)(a1 + 472) + 104LL) != NextSysMsg )
                    {
                      goto LABEL_820;
                    }
                    memset_0(&v381, 0, 0x60uLL);
                    v211 = v381;
                    v365 = v381;
                    v212 = v382;
                    v366 = v382;
                    v213 = v383;
                    v367 = v383;
                    v214 = v384;
                    v368 = v384;
                    v322 = v385;
                    v369 = v385;
                    v360 = v386;
                    v370 = v386;
                    v215 = 0;
                    v401 = v387;
                    v402 = v388;
                    v403 = v389;
                    v404 = v390;
                    v405 = v391;
                    v406 = v392;
                    v407 = v393;
                    v216 = &v408.m256i_i64[2];
                    v408 = v394;
                    v409 = v395;
                    v410 = v396;
                    v411 = v397;
                    if ( NextSysMsg && (unsigned int)IsMiPActive(a1, (__int64)NextSysMsg) )
                    {
                      DWORD2(v402) = v294[0];
                      *(_QWORD *)&v403 = v301;
                      if ( (*((_DWORD *)NextSysMsg + 25) & 0x400) != 0 )
                      {
                        *(__int64 *)((char *)&v419.m256i_i64[1] + 4) = 0xFFFFFFFFLL;
                        v419.m256i_i32[5] = 0;
                        v419.m256i_i64[3] = 0LL;
                        if ( ShouldGenerateMipMessage((struct tagTHREADINFO *)v216, v217, ThreadDesktopWindow) )
                        {
                          v218 = *(_QWORD *)(a1 + 1552);
                          if ( v218 && (*(_DWORD *)v218 & 1) != 0 )
                          {
                            v211 = *(_OWORD *)(v218 + 24);
                            v365 = v211;
                            v212 = *(_OWORD *)(v218 + 40);
                            v366 = v212;
                            v213 = *(_OWORD *)(v218 + 56);
                            v367 = v213;
                            v214 = *(_OWORD *)(v218 + 72);
                            v368 = v214;
                            v322 = *(_OWORD *)(v218 + 88);
                            v369 = v322;
                            v360 = *(_OWORD *)(v218 + 104);
                            v370 = v360;
                            v215 = 1;
                          }
                          if ( (unsigned int)GeneratePointerMessageFromMouse(
                                               (struct tagQMSG *)&v412,
                                               v294[0],
                                               NextSysMsg,
                                               ThreadDesktopWindow,
                                               v294[1]) )
                          {
                            v387 = v412;
                            v388 = v413;
                            v389 = v414;
                            v390 = v415;
                            v391 = v416;
                            v392 = v417;
                            v393 = v418;
                            v216 = &v394.m256i_i64[2];
                            v394 = v419;
                            v395 = v420;
                            v396 = v421;
                            v397 = v422;
                            v310 = 1;
                            v219 = DWORD2(v413);
                            if ( DWORD2(v413) == 582 && IsMiPEnabledForWindow((__int64)ThreadDesktopWindow) )
                            {
                              if ( v216 )
                              {
                                v216 = *(__int64 **)ThreadDesktopWindow;
                              }
                              else
                              {
                                v216 = 0LL;
                              }
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = v216;
                            }
                            else if ( ((v219 - 579) & 0xFFFFFFFB) == 0 )
                            {
                              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = 0LL;
                            }
                          }
                        }
                        if ( v294[1] )
                        {
                          *((_DWORD *)NextSysMsg + 25) &= ~0x400u;
                          goto LABEL_679;
                        }
LABEL_718:
                        v26 = v310;
                        goto LABEL_719;
                      }
                      if ( !v294[1] )
                      {
                        goto LABEL_718;
                      }
                      if ( (unsigned int)IsMiPMouseMessage(*((unsigned int *)NextSysMsg + 6)) )
                      {
                        if ( (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144) )
                        {
                          v220 = *(unsigned int **)(a1 + 1552);
                          if ( v220 )
                          {
                            v216 = (__int64 *)*v220;
                            if ( ((unsigned __int8)v216 & 2) == 0 && ((unsigned __int8)v216 & 4) == 0 )
                            {
                              goto LABEL_676;
                            }
                          }
                        }
                        v221 = *(_DWORD **)(a1 + 1552);
                        if ( v221 )
                        {
                          *v221 &= ~2u;
                        }
                      }
                    }
LABEL_679:
                    if ( !v294[1] )
                    {
                      goto LABEL_718;
                    }
                    v222 = W32GetUserSessionState(v216);
                    if ( (DWORD2(v402) == 512 || DWORD2(v402) == 160)
                      && (ThreadDesktopWindow ? (v223 = *(_QWORD *)ThreadDesktopWindow) : (v223 = 0LL),
                          v223 != *(_QWORD *)(v222 + 17368)
                       && (unsigned int)IsGenuineMouseInput((__int64)NextSysMsg + 144)) )
                    {
                      LOBYTE(v224) = 1;
                      v225 = HMValidateHandleNoSecure(*(_QWORD *)(v222 + 17368), v224);
                      v226 = (struct tagWND *)v225;
                      if ( v225
                        && (unsigned int)IsMiPActive(*(_QWORD *)(v225 + 16), 0LL)
                        && (GetMiPWindowFlags(v226) & 1) == 0 )
                      {
                        v227 = (struct tagQ **)*((_QWORD *)v226 + 2);
                        if ( v227 == (struct tagQ **)a1 )
                        {
                          v228 = *(_QWORD *)(a1 + 1552);
                          v229 = *(_OWORD *)(v228 + 24);
                          v230 = *(_OWORD *)(v228 + 40);
                          v231 = *(_OWORD *)(v228 + 56);
                          v232 = *(_OWORD *)(v228 + 72);
                          v233 = *(_OWORD *)(v228 + 88);
                          v234 = *(_OWORD *)(v228 + 104);
                          if ( v215 )
                          {
                            *(_OWORD *)(v228 + 24) = v211;
                            *(_OWORD *)(v228 + 40) = v212;
                            *(_OWORD *)(v228 + 56) = v213;
                            *(_OWORD *)(v228 + 72) = v214;
                            *(_OWORD *)(v228 + 88) = v322;
                            *(_OWORD *)(v228 + 104) = v360;
                            v228 = *(_QWORD *)(a1 + 1552);
                          }
                          v376 = *(_QWORD *)v226;
                          v377 = 586LL;
                          v378 = ((*(_DWORD *)(v228 + 36) & 0xFFFFE1F7) << 16) | 1LL;
                          v379 = 0LL;
                          v380 = 0LL;
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v371, (__int64)v226);
                          FindTimer((__int64)v226, 65523LL, 2u, 1, 0LL);
                          if ( IsMiPEnabledForWindow((__int64)v226) )
                          {
                            xxxSendTransformableMessageTimeout(v236, 0x24Au, 0, 0, 0LL, 1, 0);
                          }
                          if ( v215 )
                          {
                            v237 = *(_QWORD *)(a1 + 1552);
                            *(_OWORD *)(v237 + 24) = v229;
                            *(_OWORD *)(v237 + 40) = v230;
                            *(_OWORD *)(v237 + 56) = v231;
                            *(_OWORD *)(v237 + 72) = v232;
                            *(_OWORD *)(v237 + 88) = v233;
                            *(_OWORD *)(v237 + 104) = v234;
                          }
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v371, v235);
                          NextSysMsg = v315;
                        }
                        else
                        {
                          PostEventMessageEx((struct tagTHREADINFO *)v227, v227[59], 0x15u, v226, 0, 0LL, 0LL, 0LL);
                        }
                      }
                      v238 = v310;
                      if ( v310 )
                      {
                        if ( ThreadDesktopWindow )
                        {
                          v239 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v239 = 0LL;
                        }
                        *(_QWORD *)(v222 + 17368) = v239;
                      }
                      else
                      {
                        *(_QWORD *)(v222 + 17368) = 0LL;
                      }
                    }
                    else
                    {
                      v238 = v310;
                    }
                    if ( !v238 )
                    {
                      v240 = v185 - 1;
                      if ( v240 )
                      {
                        if ( v240 == 1 )
                        {
                          *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = 0;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 176LL) = DWORD2(v388);
                        v241 = (unsigned __int64)v389 >> 16;
                        *(_WORD *)(*(_QWORD *)(a1 + 472) + 180LL) = WORD1(v389);
                        v242 = W32GetUserSessionState(v241);
                        *(_DWORD *)(*(_QWORD *)(a1 + 472) + 184LL) = *(_DWORD *)(v242 + 15744) + v390;
                        if ( ThreadDesktopWindow )
                        {
                          v243 = *(_QWORD *)ThreadDesktopWindow;
                        }
                        else
                        {
                          v243 = 0LL;
                        }
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 192LL) = v243;
                        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) = *(_QWORD *)((char *)&v390 + 4);
                      }
                    }
                    v244 = (const struct tagQMSG *)&v401;
                    v26 = v310;
                    if ( !v310 )
                    {
                      v244 = (const struct tagQMSG *)&v387;
                    }
                    if ( (unsigned int)xxxMouseActivate((struct tagTHREADINFO *)a1, ThreadDesktopWindow, v244, v304) == 1 )
                    {
                      v15 = 1;
                      goto LABEL_281;
                    }
LABEL_719:
                    v15 = 1;
                    if ( v294[1] )
                    {
                      xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
                      if ( v294[1] )
                      {
                        if ( v311 && ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
                        {
                          xxxCallHook(6, v294[0], (__int64)v398, 5);
                        }
                      }
                    }
                    v311 = 0;
                    v300 = (void *)((LOWORD(pt.y) << 16) | LOWORD(pt.x));
                    if ( v294[0] >= 0x200 )
                    {
                      v301 = (unsigned int)GetMouseKeyFlags(*(_QWORD *)(a1 + 472));
                    }
                    if ( (v294[0] - 171 <= 2 || v294[0] - 523 <= 2) && !v26 )
                    {
                      v301 |= v389;
                    }
                    v245 = *(_QWORD *)(a1 + 656);
                    if ( v304 == 5
                      && v294[1]
                      && v245
                      && (*(_DWORD *)(v245 + 8) & 0x100) != 0
                      && *(_QWORD *)v245
                      && (**(_DWORD **)v245 & 1) != 0 )
                    {
                      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v335,
                        *(struct tagTHREADINFO ***)(a1 + 656));
                      if ( (unsigned int)xxxCallHandleMenuMessages(
                                           v245,
                                           (__int64 *)ThreadDesktopWindow,
                                           v294[0],
                                           v301,
                                           (__int64)v300) )
                      {
                        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
                          (MenuStateOwnerLockxxxUnlock *)v335,
                          v246);
                        goto LABEL_24;
                      }
                      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
                        (MenuStateOwnerLockxxxUnlock *)v335,
                        v246);
                    }
                    if ( !v26 )
                    {
                      goto LABEL_354;
                    }
                    v113 = v305;
LABEL_741:
                    v45 = DWORD2(v388);
                    goto LABEL_742;
                  }
                }
              }
              break;
          }
        }
        if ( DWORD2(v388) == 283 )
        {
          goto LABEL_127;
        }
        if ( DWORD2(v388) == 35 )
        {
          v301 = 0LL;
          v300 = (void *)*((_QWORD *)&v389 + 1);
          if ( !ThreadDesktopWindow || (v111 = *((_QWORD *)ThreadDesktopWindow + 2), v111 == a1) )
          {
            if ( !(unsigned int)MiPCheckMsgFilter((__int64)NextSysMsg, DWORD2(v388), (unsigned int)v305, a5) )
            {
              goto LABEL_820;
            }
LABEL_410:
            if ( v294[1] )
            {
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
            }
            goto LABEL_354;
          }
          if ( *(_QWORD *)(v111 + 472) == *(_QWORD *)(a1 + 472) )
          {
            v112 = v306;
            if ( !v306 )
            {
              v112 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
              Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v358, (struct _W32THREAD *)v111);
              lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v337, v112, (__int64)ThreadDesktopWindow);
            }
            goto LABEL_821;
          }
          goto LABEL_281;
        }
        if ( DWORD2(v388) != 254 )
        {
          break;
        }
LABEL_132:
        v300 = (void *)*((_QWORD *)&v389 + 1);
        v301 = v389;
        if ( !ThreadDesktopWindow )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)CheckCrossThreadInput(
                             (struct tagTHREADINFO **)ThreadDesktopWindow,
                             NextSysMsg,
                             &v303,
                             (int *)&v294[1],
                             v316) )
        {
          goto LABEL_820;
        }
        if ( v303 )
        {
          goto LABEL_281;
        }
        if ( !v305 && a5 == -1 )
        {
          goto LABEL_425;
        }
        if ( v305 <= a5 )
        {
          if ( v294[0] >= v305 )
          {
            v48 = 1;
            if ( v294[0] <= a5 )
            {
              goto LABEL_424;
            }
          }
LABEL_423:
          v48 = 0;
          goto LABEL_424;
        }
        if ( v294[0] >= a5 && v294[0] <= v305 )
        {
          goto LABEL_423;
        }
        v48 = 1;
LABEL_424:
        LOBYTE(v24) = v297;
        if ( v48 )
        {
LABEL_425:
          v114 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v318);
          LOBYTE(v24) = v297;
          if ( v114 )
          {
            goto LABEL_410;
          }
        }
      }
      if ( DWORD2(v388) == 255 )
      {
        break;
      }
      if ( DWORD2(v388) == 256 )
      {
        goto LABEL_142;
      }
      if ( DWORD2(v388) != 257 )
      {
        if ( DWORD2(v388) == 258 )
        {
          goto LABEL_199;
        }
        if ( DWORD2(v388) != 260 )
        {
          if ( DWORD2(v388) != 261 )
          {
            if ( DWORD2(v388) == 281 )
            {
              goto LABEL_127;
            }
            goto LABEL_494;
          }
          goto LABEL_175;
        }
LABEL_142:
        v319 = 1;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x400) != 0
          && (int)CheckProcessForeground((struct tagTHREADINFO *)a1) < 0 )
        {
          goto LABEL_820;
        }
        v301 = (unsigned __int8)v389;
        if ( !v294[1] || (WORD2(v393) & 0x8000) == 0 )
        {
          if ( v301 != 18 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 472) + 500LL) &= 0xFFFFFFF3;
          }
          v49 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10;
          if ( v301 == 44 )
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
              xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
              if ( !v49 && (DWORD2(v389) & 0xFF0000) != 0x10000LL )
              {
                v50 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 8LL) + 24LL);
                goto LABEL_158;
              }
              v51 = *(_QWORD *)(a1 + 472);
              v50 = *(struct tagWND **)(v51 + 144);
              v52 = v50 == 0LL;
              if ( v50 )
              {
                v50 = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(*(const struct tagWND **)(v51 + 144));
LABEL_158:
                v52 = v50 == 0LL;
              }
              if ( !v52 )
              {
                v53 = DWORD1(v395) != 1;
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v374, a1, (__int64)v50);
                xxxSnapWindow((__int64)v50, v53);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v374, v54);
              }
              goto LABEL_24;
            }
          }
          if ( *(_DWORD *)(W32GetUserSessionState(16LL) + 17336)
            && (!*(_DWORD *)(W32GetUserSessionState(v55) + 15732)
             || (*(_BYTE *)(W32GetUserSessionState(v56) + 15728) & 2) == 0) )
          {
            v57 = *(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL);
            v58 = v301 | 0x400;
            if ( (v57 & 0x10) == 0 )
            {
              v58 = v301;
            }
            v59 = v58;
            LODWORD(v59) = v58 | 0x200;
            if ( (v57 & 4) == 0 )
            {
              v59 = v58;
            }
            v60 = (unsigned int)v59;
            LODWORD(v60) = v59 | 0x100;
            if ( (v57 & 1) == 0 )
            {
              v60 = (unsigned int)v59;
            }
            v61 = (__int64 *)HotKeyToWindow(v60, v59);
            if ( v61 )
            {
              if ( *(_QWORD *)(a1 + 496) == *(_QWORD *)(v61[2] + 496) )
              {
                PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(a1 + 472) + 144LL), 0x112u, 0xF150uLL, *v61, 0);
LABEL_676:
                xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
                goto LABEL_24;
              }
            }
          }
        }
        if ( v301 == 231 )
        {
          *(_WORD *)(a1 + 930) = WORD1(v389);
          *(_QWORD *)&v389 = 231LL;
        }
      }
LABEL_175:
      v62 = v389;
      v301 = (unsigned __int8)v389;
      if ( (unsigned __int8)v389 == 231LL )
      {
        v62 = 231LL;
      }
      *(_QWORD *)&v389 = v62;
      if ( !v294[1] || (WORD2(v393) & 0x8000) == 0 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v62) + 15296) )
        {
          if ( (GetAppImeCompatFlags(0LL, v63) & 0x800000) == 0 && BYTE10(v389) == 41 )
          {
            if ( v294[1] )
            {
              v64 = *(_QWORD *)(a1 + 472);
              if ( (*(_BYTE *)(v64 + 348) & 0x15) == 0
                && (*(_BYTE *)(v64 + 366) & 0x40) == 0
                && (*(_BYTE *)(v64 + 367) & 1) == 0 )
              {
                if ( (ThreadDesktopWindow = *(struct tagWND **)(v64 + 136), (v65 = ThreadDesktopWindow) == 0LL)
                  && (ThreadDesktopWindow = *(struct tagWND **)(v64 + 144), (v65 = ThreadDesktopWindow) == 0LL)
                  || *((_QWORD *)v65 + 2) == a1 )
                {
                  xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
                  if ( !v319 && ThreadDesktopWindow )
                  {
                    *(_QWORD *)&v375[0] = *(_QWORD *)ThreadDesktopWindow;
                    *((_QWORD *)&v375[0] + 1) = 80LL;
                    memset(&v375[1], 0, 32);
                    xxxCallCtfHook(3LL, 0, 1LL, v375);
                  }
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
      if ( v301 == 121 )
      {
        v294[0] |= 4u;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 4) != 0 && v301 == 27 )
      {
        v294[0] |= 4u;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
      {
        *((_QWORD *)&v389 + 1) &= ~0x2000000uLL;
      }
LABEL_199:
      v301 = (unsigned __int8)v389;
      v66 = *(_QWORD *)(a1 + 472);
      v67 = *(struct tagWND **)(v66 + 136);
      ThreadDesktopWindow = v67;
      if ( !*(_QWORD *)(v66 + 136) )
      {
        v67 = *(struct tagWND **)(v66 + 144);
        ThreadDesktopWindow = v67;
        if ( !v67 )
        {
          goto LABEL_281;
        }
        if ( v294[0] - 256 <= 3 )
        {
          v294[0] += 4;
        }
      }
      Win32HM_ExchangeThreadLock<1>((__int64)v67, (__int64)v330);
      v68 = *((_QWORD *)ThreadDesktopWindow + 2);
      v303 = v68 != v329;
      if ( v68 != v331 )
      {
        if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
        {
          goto LABEL_281;
        }
        if ( (unsigned int)IsInsideMenuLoop(a1) )
        {
          v70 = *(struct tagWND **)(**(_QWORD **)(a1 + 656) + 8LL);
        }
        else
        {
          v71 = *(_QWORD *)(a1 + 720);
          if ( v71 )
          {
            v70 = *(struct tagWND **)(v71 + 16);
          }
          else
          {
            v70 = 0LL;
          }
        }
        if ( v70 )
        {
          ThreadDesktopWindow = v70;
          v303 = *((_QWORD *)v70 + 2) != v69;
          Win32HM_ExchangeThreadLock<1>((__int64)v70, (__int64)v330);
        }
        if ( !v326 )
        {
          v72 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
          v326 = v72;
          Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v357, v72);
          lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v337, v72, (__int64)ThreadDesktopWindow);
        }
      }
      if ( !v305 && a5 == -1 )
      {
        goto LABEL_224;
      }
      if ( v305 <= a5 )
      {
        if ( v294[0] >= v305 )
        {
          v73 = 1;
          if ( v294[0] <= a5 )
          {
            goto LABEL_223;
          }
        }
LABEL_222:
        v73 = 0;
        goto LABEL_223;
      }
      if ( v294[0] >= a5 && v294[0] <= v305 )
      {
        goto LABEL_222;
      }
      v73 = 1;
LABEL_223:
      v23 = v298;
      LOBYTE(v24) = v297;
      if ( v73 )
      {
LABEL_224:
        v74 = CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v318);
        v23 = v298;
        LOBYTE(v24) = v297;
        if ( v74 )
        {
          if ( v303 )
          {
            goto LABEL_820;
          }
          if ( v294[1] )
          {
            if ( (WORD2(v393) & 0x8000) != 0 )
            {
              goto LABEL_248;
            }
            if ( !(unsigned int)IsInsideMenuLoop(a1, v75, v297) )
            {
              if ( v301 == 93 && v294[0] == 257 )
              {
                if ( ThreadDesktopWindow )
                {
                  v76 = *(_QWORD *)ThreadDesktopWindow;
                }
                else
                {
                  v76 = 0LL;
                }
                PostTransformableMessage(ThreadDesktopWindow, 0x7Bu, v76, -1LL, 0);
              }
              if ( v301 == 112 && v294[0] == 256 )
              {
                _PostTransformableMessageExtended(ThreadDesktopWindow, 0x4Du, 0LL, 0LL, 0LL, 1);
              }
            }
          }
          if ( v301 == 16 )
          {
            v77 = DWORD2(v389) & 0x1000000;
            if ( !v319
              && (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 384LL) & (unsigned __int8)((unsigned int)v77 != 0LL ? 1 : 4)) != 0
              && (unsigned int)IsDesktopApp(*(_QWORD *)(a1 + 464))
              && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 8) == 0 )
            {
              *(_QWORD *)&v389 = (v77 != 0) + 160LL;
              goto LABEL_676;
            }
          }
          v327 = (1 << (2 * (v301 & 3))) & *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v301 >> 2)
                                                              + *(_QWORD *)(a1 + 472)
                                                              + 344);
          if ( v327 )
          {
            if ( !v294[1] )
            {
              goto LABEL_254;
            }
            if ( NextSysMsg )
            {
              *((_QWORD *)NextSysMsg + 5) |= 0x40000000uLL;
            }
          }
LABEL_248:
          if ( !v294[1] )
          {
            goto LABEL_254;
          }
          if ( (WORD2(v393) & 0x8000) != 0 || !NextSysMsg || (*(_DWORD *)(a1 + 1376) & 0x10000000) == 0 )
          {
            xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
LABEL_254:
            v78 = v314;
            goto LABEL_255;
          }
          v78 = (ULONG_PTR)xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 0);
          v314 = v78;
LABEL_255:
          v300 = (void *)*((_QWORD *)&v389 + 1);
          v301 = v389;
          if ( v327 )
          {
            v300 = (void *)(*((_QWORD *)&v389 + 1) | 0x40000000LL);
          }
          if ( v294[0] == 257 || v294[0] == 261 )
          {
            v300 = (void *)((unsigned __int64)v300 | 0x80000000);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 472) + 348LL) & 0x10) != 0 )
          {
            v300 = (void *)((unsigned __int64)v300 | 0x20000000);
          }
          if ( (unsigned int)IsMenuStarted(a1) )
          {
            v300 = (void *)((unsigned __int64)v300 | 0x10000000);
          }
          if ( (*(_DWORD *)(v79 + 500) & 0x4000) != 0 )
          {
            v300 = (void *)((unsigned __int64)v300 | 0x8000000);
          }
          if ( !v332 && !*(_QWORD *)(W32GetUserSessionState(v80) + 13960) || (WORD2(v393) & 0x8000) != 0 )
          {
            goto LABEL_295;
          }
          if ( !v294[1] )
          {
            goto LABEL_300;
          }
          if ( (unsigned int)IsMenuStarted(a1)
            || (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 0x2000000) != 0
            || !ThreadDesktopWindow )
          {
LABEL_295:
            if ( !v294[1] )
            {
LABEL_300:
              LOBYTE(v81) = v312;
              goto LABEL_301;
            }
            v81 = v312;
            if ( (WORD2(v393) & 0x8000) != 0 )
            {
              if ( (DWORD1(v393) & 0x4000000) != 0 )
              {
                v81 = 2;
              }
              v312 = v81;
              v313 = v81;
            }
          }
          else
          {
            LOWORD(v81) = v301;
            if ( v301 == 231 )
            {
              LOWORD(v81) = 231;
            }
            tagTHREADINFO::UpdateInputSource(a1, (__int64)&v395);
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
            if ( v78 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(BugCheckParameter2, v78);
            }
            v82 = xxxImmProcessKey(*(struct tagQ **)(a1 + 472), ThreadDesktopWindow, v294[0], v81, (__int64)v300);
            LOBYTE(v81) = v82;
            v312 = v82;
            v313 = v82;
            if ( (v82 & 0x11) != 0 )
            {
              if ( v78 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 1);
                v314 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v83);
              goto LABEL_281;
            }
            if ( v78 )
            {
              Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
            }
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v83);
          }
LABEL_301:
          if ( v294[1] )
          {
            v296 = 1;
            v85 = 0;
            if ( (WORD2(v393) & 0x8000) == 0 )
            {
              v86 = *(_QWORD *)(a1 + 472);
              v87 = *(_QWORD *)(v86 + 512);
              *(_QWORD *)(v86 + 512) = *((_QWORD *)&v391 + 1);
              v88 = v81 & 2;
              tagTHREADINFO::UpdateInputSource(a1, (__int64)&v395);
              *(_QWORD *)&v352 = 0LL;
              v353 = 0LL;
              *((_QWORD *)&v352 + 1) = v300;
              *(_QWORD *)&v322 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
              if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
              {
                LODWORD(v322) = Feature_WebThreatDefenseToggle__private_featureState | 1;
                wil_details_FeatureReporting_ReportUsageToService(
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
                  Feature_WebThreatDefenseToggle__private_featureState | 1,
                  3,
                  1LL);
                wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                  v322,
                  3,
                  (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
              }
              v89 = *(_QWORD *)(a1 + 1392);
              v90 = *(_QWORD *)(a1 + 464);
              if ( (*(_DWORD *)(v90 + 276) & 4) != 0 )
              {
                if ( (_DWORD)v89 != 1 || (LODWORD(v89) = 1, (v89 & 0x500000000LL) == 0) )
                {
                  LODWORD(v89) = 0;
                }
                if ( (_DWORD)v89
                  && *(_QWORD *)(a1 + 496) != *(_QWORD *)(W32GetUserSessionState(v90) + 50488)
                  && CheckImEnabled() )
                {
                  LOWORD(v353) = 1;
                }
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v359);
              if ( v314 )
              {
                Win32RawLockedItemBase<tagQMSG,0,1,1,1>::ManualLock<void>(v359, v314);
              }
              v85 = xxxCallCtfHook(2LL, v88, v301, &v352);
              if ( (BYTE2(v353) & 1) != 0 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30) == 0x10 )
                {
                  WORD1(v353) |= 0x10u;
                }
                ProcessTranslatedChar((__int64)&v352);
              }
              *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = v87;
              v91 = v314;
              if ( v314 )
              {
                if ( (unsigned int)(v85 - 2) <= 1
                  && (*(_DWORD *)(a1 + 1376) & 0x20000000) == 0
                  && AllocQEntryEx(*(_QWORD *)(a1 + 472) + 40LL, (_DWORD *)v314, 2) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v92 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v92 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v15 = 0;
                  }
                  if ( v92 || v15 )
                  {
                    v93 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    v94 = v314;
                    WPP_RECORDER_AND_TRACE_SF_qqq(
                      WPP_GLOBAL_Control->Logger,
                      v92,
                      v15,
                      *(void **)(v93 + 56744),
                      5u,
                      v293,
                      0x24u,
                      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                  }
                  else
                  {
                    v94 = v314;
                  }
                  Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(v359, 0LL, 0);
                  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = v94;
                  v15 = 1;
                  if ( v85 == 2 )
                  {
                    v23 = 1;
                  }
                  else
                  {
                    v23 = v298;
                    if ( v85 == 3 )
                    {
                      v23 = 2;
                    }
                  }
                  v298 = v23;
                  DeferSysPeekMsg(a1, v23);
                  v314 = 0LL;
                  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v359, v95);
                  goto LABEL_37;
                }
                v314 = 0LL;
              }
              Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v359, v91);
              NextSysMsg = v315;
            }
            if ( v85 )
            {
              v84 = 1;
              goto LABEL_282;
            }
          }
          if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 8) == 0 )
          {
            v84 = v296;
LABEL_349:
            if ( !v84 || !v294[1] || ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) == 0 )
            {
              goto LABEL_354;
            }
            v97 = v300;
            v98 = v301;
            v99 = 7;
LABEL_353:
            xxxCallHook(v99, v98, (__int64)v97, 5);
            goto LABEL_354;
          }
          v84 = 1;
          v296 = 1;
          if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
          {
            v96 = xxxCallKeyboardHook(v301, (__int64)v300, v294[1]);
          }
          else
          {
            v96 = xxxCallHook(v294[1] == 0 ? 3 : 0, v301, (__int64)v300, 2);
          }
          if ( !v96 )
          {
            goto LABEL_349;
          }
LABEL_282:
          xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
          if ( v311 )
          {
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(6, v294[0], (__int64)v398, 5);
            }
            v311 = 0;
          }
          if ( v84 )
          {
            if ( ((*(_BYTE *)(a1 + 728) | *(_BYTE *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x40) != 0 )
            {
              xxxCallHook(7, v301, (__int64)v300, 5);
            }
            v296 = 0;
          }
          v23 = v298;
          LOBYTE(v24) = v297;
          if ( v294[1] )
          {
            goto LABEL_24;
          }
        }
      }
    }
    v300 = (void *)*((_QWORD *)&v389 + 1);
    v301 = v389;
    if ( DeleteHidDataIfAlreadyHandledByGRIB((struct tagTHREADINFO *)a1, *((__int64 *)&v389 + 1)) )
    {
      goto LABEL_281;
    }
    ThreadDesktopWindow = 0LL;
    v102 = 0LL;
    if ( v300 )
    {
      LOBYTE(v102) = 18;
      v103 = HMValidateHandleNoSecure((__int64)v300, v102);
      v102 = v103;
      if ( v103 )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v103 + 24);
      }
    }
    if ( !ThreadDesktopWindow )
    {
      v104 = *(_QWORD *)(a1 + 472);
      ThreadDesktopWindow = *(struct tagWND **)(v104 + 136);
      if ( !ThreadDesktopWindow )
      {
        ThreadDesktopWindow = *(struct tagWND **)(v104 + 144);
        if ( !ThreadDesktopWindow )
        {
          InputTraceLogging::RawInput::SSQResult((__int64)v300, 0, v101);
          goto LABEL_281;
        }
      }
    }
    if ( v102 && *(_QWORD *)(v102 + 16) != *((_QWORD *)ThreadDesktopWindow + 2) )
    {
      v328 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10777);
    }
    Win32HM_ExchangeThreadLock<1>((__int64)ThreadDesktopWindow, (__int64)v330);
    if ( (unsigned int)CheckCrossThreadInput(
                         (struct tagTHREADINFO **)ThreadDesktopWindow,
                         NextSysMsg,
                         &v303,
                         (int *)&v294[1],
                         v316) )
    {
      v106 = 0;
LABEL_375:
      InputTraceLogging::RawInput::SSQResult((__int64)v300, v106, v105);
      goto LABEL_820;
    }
    if ( !v303 )
    {
      goto LABEL_387;
    }
    if ( *(_QWORD *)(*((_QWORD *)ThreadDesktopWindow + 2) + 472LL) != *(_QWORD *)(a1 + 472) )
    {
      goto LABEL_281;
    }
    if ( (unsigned int)IsInsideMenuLoop(a1) )
    {
      v107 = *(HWND **)(**(_QWORD **)(a1 + 656) + 8LL);
    }
    else
    {
      v108 = *(_QWORD *)(a1 + 720);
      if ( v108 )
      {
        v107 = *(HWND **)(v108 + 16);
      }
      else
      {
        v107 = 0LL;
      }
    }
    if ( v107 )
    {
      InputTraceLogging::RawInput::IgnoreModalLoop(v300, *v107);
    }
    if ( !v323 )
    {
      v109 = (struct _W32THREAD *)*((_QWORD *)ThreadDesktopWindow + 2);
      v323 = v109;
      Win32RawLockedW32Thread::Exchange((Win32RawLockedW32Thread *)v363, v109);
      lambda_9a8c56010d4439f253c20c359e4261ef_::operator()((__int64)v337, v109, (__int64)ThreadDesktopWindow);
    }
LABEL_387:
    if ( v305 || a5 != -1 )
    {
      if ( v305 <= a5 )
      {
        if ( v294[0] < v305 )
        {
          goto LABEL_395;
        }
        v110 = 1;
        if ( v294[0] > a5 )
        {
          goto LABEL_395;
        }
      }
      else
      {
        if ( v294[0] < a5 || v294[0] > v305 )
        {
          v110 = 1;
          goto LABEL_396;
        }
LABEL_395:
        v110 = 0;
      }
LABEL_396:
      if ( !v110 )
      {
        goto LABEL_403;
      }
    }
    if ( !(unsigned int)CheckPwndFilter((__int64)ThreadDesktopWindow, *(__int64 *)v318) )
    {
LABEL_403:
      InputTraceLogging::RawInput::SSQResult((__int64)v300, 2, v105);
      continue;
    }
    break;
  }
  if ( v303 )
  {
    v106 = 3;
    goto LABEL_375;
  }
  if ( v294[1] )
  {
    xxxSkipSysMsgEx((struct tagTHREADINFO *)a1, (struct tagQMSG *)&v387, 1);
  }
  InputTraceLogging::RawInput::SSQResult((__int64)v300, 4, v105);
LABEL_354:
  if ( *(_QWORD *)(a1 + 804) != *(_QWORD *)((char *)&v390 + 4) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 536), 0x100000u);
  }
  if ( NextSysMsg && ((BYTE4(v393) & 0x20) != 0 || (DWORD1(v393) & 0x8000000) != 0) )
  {
    if ( *((_DWORD *)NextSysMsg + 6) == 512 )
    {
      if ( ThreadDesktopWindow )
      {
        v100 = *(_QWORD *)ThreadDesktopWindow;
      }
      else
      {
        v100 = 0LL;
      }
      *((_QWORD *)NextSysMsg + 2) = v100;
      *((_DWORD *)NextSysMsg + 25) |= 0x200u;
    }
    *((_QWORD *)NextSysMsg + 8) = v300;
  }
  *(_QWORD *)(a1 + 804) = *(_QWORD *)((char *)&v390 + 4);
  *(_DWORD *)(a1 + 812) = *(_DWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 288LL);
  *(_QWORD *)(a1 + 816) = v392;
  *(_DWORD *)(a1 + 616) = v390;
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 512LL) = *((_QWORD *)&v391 + 1);
  if ( v294[0] == 514 || v294[0] == 162 )
  {
    *(_QWORD *)(a1 + 824) = v392;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = 1LL;
  *(_QWORD *)(a1 + 624) = 1LL;
  tagTHREADINFO::UpdateLastInputData(a1, (__int64)&v387);
  **(_DWORD **)(a1 + 488) &= ~8u;
  **(_QWORD **)(a1 + 528) &= 0x7FFFFFFFuLL;
  v262 = v312;
  v263 = v333;
  if ( v294[1] )
  {
    v264 = *(_QWORD **)(a1 + 528);
    if ( (BYTE4(v393) & 1) != 0 )
    {
      *v264 |= 0x1000uLL;
    }
    else
    {
      *v264 &= ~0x1000uLL;
    }
  }
  TransferWakeBit(a1, v294[0]);
  ClearWakeBit((struct tagTHREADINFO *)a1, 31751, 1);
  v265 = v294[1];
  if ( v294[1] )
  {
    if ( v310 )
    {
      v266 = *(_DWORD **)(a1 + 1552);
      if ( v266 )
      {
        if ( (*v266 & 1) != 0 && (*v266 & 4) != 0 )
        {
          SetMiPWakeBit((struct tagTHREADINFO *)a1);
          v265 = v294[1];
        }
      }
    }
  }
  if ( ThreadDesktopWindow )
  {
    v267 = *(HWND *)ThreadDesktopWindow;
  }
  else
  {
    v267 = 0LL;
  }
  v263->hwnd = v267;
  v263->message = v294[0];
  v268 = v301;
  if ( (v262 & 2) != 0 )
  {
    v268 = 229LL;
  }
  v263->wParam = v268;
  v263->lParam = (LPARAM)v300;
  v263->time = v390;
  v263->pt = *(POINT *)((char *)&v390 + 4);
  InputTraceLogging::Delivery::ScanSysQueue(
    (const struct tagQMSG *)&v387,
    v263,
    (const struct tagTHREADINFO *)a1,
    v265 != 0);
  if ( v294[1] )
  {
    EtwTraceInputProcessDelay(a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 520LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  EtwTraceRetrieveInputMessage((__int64)v263);
  CManageInScanSysQueueBit::~CManageInScanSysQueueBit((CManageInScanSysQueueBit *)v309, v269);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v330, v270);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v355, v271);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v361, v272);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v362, v273);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v363, v274);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v364, v275);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v358, v276);
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v357, v277);
  return 1LL;
}
