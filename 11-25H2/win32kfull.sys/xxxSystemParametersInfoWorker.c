/*
 * XREFs of xxxSystemParametersInfoWorker
 * Callers:
 *     EditionxxxSystemParametersInfoWorker
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?_SwapMouseButton@@YAHH@Z
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?DwmNotifyWorkAreaChanged@@YAXXZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?IsWDAGContainer@@YAHXZ
 *     ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetExternalParameters@InteractiveControlManager@@QEAAJPEAUtagINTERACTIVECTRL_PARAMETERS@@H@Z
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?SetMouseKeys@@YAHPEAU_UNICODE_STRING@@PEAUtagMOUSEKEYS@@@Z
 *     ?SetSoundSentry@@YAHPEAU_UNICODE_STRING@@PEAUtagSOUNDSENTRYW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?TraceLoggingMouseWheelRoutingModeChange@@YAXK@Z
 *     ?TraceLoggingSPISetDesktopDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetMenuDropAlignmentEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetModernDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetPenVisualizationEvent@@YAXKK@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?ValidateDesktopRecalcSetting@DesktopRecalcSettings@@YA_NIK@Z
 *     ?WorkAreaChanged@DesktopRecalc@InputTraceLogging@@SAXPEAXUtagRECT@@11H@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _GetIMEShowStatus
 *     _MonitorFromRect
 *     _SetDoubleClickTime
 *     bSetDevDragWidth
 *     CheckGrantedAccess
 *     CheckWinstaAttributeAccess
 *     ClearKeyboardStates
 *     CreateBitmapStrip
 *     DwmAsyncNotifyWindowShadowChange
 *     EditionxxxBroadcastSPIChange
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentProcess
 *     GetDpiServerInfoForCurrentThread
 *     GetEasTimeout
 *     GetKbdLangSwitch
 *     GetMonitorMenuRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     GetMonitorWorkRectForDpi
 *     GetUserHandedness
 *     GetWindowNCMetrics
 *     GreExtGetObjectW
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     IntersectRect
 *     IsRemoteConnection
 *     IsWindowUnderActiveLockScreen
 *     LoadWallpaperFilenameFromRegistry
 *     memmove
 *     PostShellHookMessagesEx
 *     ReadPointerDeviceSettingsFull
 *     SetDesktopPattern
 *     SetKeyboardRate
 *     SetMouseTrails
 *     SetPointer
 *     SortMonitorsInSpatialOrder
 *     UpdateWinIniInt
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     WritePointerDeviceSettingsFull
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 *     xxxSendNotifyMessage
 *     xxxSetDeskWallpaper
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSystemParametersInfoWorker(
        DesktopRecalcSettings *this,
        unsigned int a2,
        void *a3,
        unsigned int a4)
{
  unsigned int v6; // ebx
  unsigned __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v8; // rdx
  __int64 v9; // rcx
  int v10; // r13d
  unsigned int v11; // esi
  int v12; // r14d
  unsigned int PointerDeviceSettingsFull; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  bool v18; // zf
  int v19; // ecx
  int v20; // esi
  int updated; // r13d
  unsigned int v22; // ecx
  _OWORD *v24; // rcx
  _OWORD *v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // r13d
  __int64 v29; // rdx
  __int64 v30; // rcx
  bool v31; // zf
  bool v32; // zf
  int v33; // edx
  int v34; // esi
  int v35; // edi
  int v36; // ecx
  int v37; // edx
  __int64 v38; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  tagRECT v40; // xmm0
  unsigned int v41; // edx
  unsigned int v42; // edx
  int v43; // ecx
  int v44; // ecx
  int UserHandedness; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r13
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r15
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r14
  __int64 v66; // rdx
  __int64 v67; // rcx
  int v68; // ecx
  unsigned int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rcx
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  unsigned int v78; // edi
  BOOL v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // r8
  unsigned int v82; // ebx
  struct _UNICODE_STRING *v83; // rax
  __int64 v84; // rdx
  struct _UNICODE_STRING *v85; // r15
  __int64 v86; // rcx
  int v87; // ebx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // r15
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rax
  unsigned __int8 v97; // al
  int v98; // ebx
  int v99; // ebx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rax
  UINT v106; // eax
  int v107; // ecx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  unsigned int v113; // ebx
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  INT v117; // ebx
  __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  struct tagMOUSEKEYS *v127; // r13
  __int64 v128; // rdx
  struct tagWND *v129; // rcx
  struct _UNICODE_STRING *v130; // rbx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rbx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  int v144; // eax
  int *v145; // r13
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  int v150; // ebx
  int v151; // eax
  unsigned int v152; // r15d
  __int64 v153; // rdx
  __int64 v154; // rcx
  int v155; // esi
  int v156; // eax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rax
  int v160; // ecx
  int v161; // edx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rdx
  __int64 v166; // rcx
  unsigned int v167; // ebx
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // rcx
  INT v171; // ebx
  __int64 v172; // rax
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  void *v182; // r8
  _DWORD *v183; // rbx
  UINT DpiForSystem; // eax
  UINT v185; // eax
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // rax
  int v189; // eax
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // rax
  bool v193; // zf
  struct _UNICODE_STRING *v194; // rax
  int v195; // ebx
  __int64 v196; // rdx
  _DWORD *v197; // rdi
  __int64 v198; // rcx
  __int64 v199; // rdx
  __int64 v200; // rbx
  __int64 v201; // rdx
  __int64 v202; // rcx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rbx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  __int64 v209; // rdx
  _DWORD *v210; // rbx
  int v211; // ecx
  struct tagMOUSEKEYS *v212; // rbx
  __int64 v213; // rcx
  int v214; // edx
  unsigned int v215; // ecx
  struct _UNICODE_STRING *v216; // rsi
  __int64 v217; // rdx
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // rsi
  __int64 v223; // rdx
  __int64 v224; // rcx
  __int16 v225; // bx
  __int64 v226; // rdx
  __int64 v227; // rcx
  __int64 v228; // rax
  __int64 v229; // rcx
  int v230; // edi
  __int64 v231; // rdx
  __int64 v232; // rdx
  __int64 v233; // rcx
  struct tagTHREADINFO *v234; // rbx
  _DWORD *v235; // rbx
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // rdx
  __int64 v239; // rcx
  __int64 v240; // rcx
  __int64 v241; // rdx
  __int64 v242; // rax
  const RECT *p_rcSrc2; // rdi
  __int64 v244; // rcx
  __int64 v245; // rax
  __int64 v246; // rdx
  __int64 v247; // rcx
  char v248; // bl
  __int64 v249; // rdx
  __int64 v250; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v252; // rax
  __int64 v253; // rdx
  char v254; // cl
  _DWORD *v255; // rcx
  int v256; // ebx
  int v257; // edi
  int v258; // esi
  int v259; // r14d
  __int64 v260; // rax
  __int64 v261; // rdx
  __int64 v262; // rcx
  __int64 v263; // rdx
  __int64 v264; // rcx
  struct CMonitorTopology *v265; // rdx
  __int64 v266; // rcx
  char v267; // di
  __int64 v268; // rax
  WPP_TRACE_CONTROL_BLOCK *v269; // rcx
  char v270; // di
  __int64 v271; // rax
  unsigned int v272; // eax
  __int64 v273; // rax
  __int64 v274; // rdx
  __int64 v275; // rcx
  int v276; // ebx
  __int64 v277; // rdx
  __int64 v278; // rcx
  const wchar_t *v279; // r9
  __int64 v280; // rax
  const wchar_t *v281; // r9
  __int64 UserSessionState; // rax
  struct tagSOUNDSENTRYW *v283; // rbx
  __int64 v284; // rcx
  int v285; // edx
  unsigned int v286; // ecx
  struct _UNICODE_STRING *ProfileUserName; // rsi
  __int64 v288; // rdx
  struct tagSOUNDSENTRYW *v289; // r15
  char *v290; // rcx
  unsigned int v291; // eax
  DWORD *p_dwFlags; // rdx
  _DWORD *v293; // rbx
  __int64 v294; // rdx
  __int64 v295; // rcx
  __int64 v296; // rax
  __int64 v297; // rdx
  __int64 v298; // rdx
  __int64 v299; // rax
  __int64 v300; // rax
  __int64 v301; // rdx
  __int64 v302; // rcx
  __int64 v303; // rdx
  __int64 v304; // rcx
  __int64 v305; // rdx
  unsigned int v306; // ebx
  __int64 v307; // rbx
  struct tagTHREADINFO *v308; // rax
  __int64 v309; // rdx
  __int64 v310; // rcx
  __int64 v311; // rbx
  __int64 v312; // rcx
  __int64 v313; // rdx
  __int64 v314; // rcx
  __int64 v315; // rdx
  __int64 v316; // rcx
  __int64 v317; // rdx
  __int64 v318; // rcx
  unsigned int v319; // ebx
  __int64 v320; // rdx
  __int64 v321; // rcx
  volatile signed __int32 *v322; // rcx
  unsigned int *v323; // r13
  __int64 v324; // rax
  __int64 v325; // rdi
  const wchar_t *v326; // rsi
  const wchar_t *v327; // r9
  int v328; // ebx
  __int64 v329; // rdx
  __int64 v330; // rdx
  __int64 v331; // rcx
  __int64 v332; // rax
  unsigned int i; // ebx
  unsigned int v334; // eax
  __int64 v335; // rdx
  __int64 v336; // rcx
  unsigned int v337; // eax
  __int64 v338; // rdx
  __int64 v339; // rcx
  __int64 v340; // rdx
  __int64 v341; // rcx
  bool v342; // zf
  unsigned int v343; // eax
  unsigned int v344; // eax
  unsigned int v345; // eax
  struct tagMOUSEKEYS *v346; // rax
  const RECT *v347; // rsi
  __int64 v348; // rdx
  __int64 v349; // rcx
  __int64 v350; // rdx
  __int64 v351; // rcx
  unsigned int v352; // eax
  __int64 DispInfo; // rax
  __int64 v354; // rcx
  int v355; // ecx
  InteractiveControlManager *v356; // rax
  __int64 v357; // r9
  InteractiveControlManager *v358; // rax
  __int64 v359; // r8
  __int64 v360; // r9
  __int64 v361; // rdx
  __int64 v362; // rcx
  __int64 v363; // rdx
  __int64 v364; // rcx
  __int64 v365; // rdx
  __int64 v366; // rcx
  __int64 v367; // rdx
  __int64 v368; // rcx
  __int64 v369; // rdx
  __int64 v370; // rcx
  __int64 v371; // rdx
  __int64 v372; // rcx
  __int64 v373; // rax
  __int64 v374; // rdx
  __int64 v375; // rax
  __int64 v376; // rdx
  __int64 v377; // rcx
  __int64 v378; // rdx
  __int64 v379; // rcx
  _DWORD *v380; // rcx
  __int64 v381; // rax
  __int64 v382; // rdx
  __int64 v383; // r15
  __int64 v384; // r13
  unsigned int ProfileValue; // eax
  int v386; // r8d
  int v387; // eax
  int v388; // eax
  int v389; // r8d
  __int64 v390; // rcx
  int v391; // eax
  int v392; // eax
  unsigned int v393; // ebx
  unsigned int v394; // ebx
  unsigned int v395; // ebx
  unsigned int v396; // ebx
  unsigned int v397; // ebx
  __int64 v398; // rbx
  __int64 v399; // rdx
  __int64 v400; // rcx
  __int64 v401; // rdx
  __int64 v402; // rcx
  int v403; // ebx
  __int64 v404; // rbx
  __int64 v405; // rdx
  __int64 v406; // rcx
  __int64 v407; // rbx
  __int64 v408; // rdx
  __int64 v409; // rcx
  __int64 v410; // rax
  void *v411; // rax
  __int64 v412; // rcx
  __int64 v413; // rbx
  __int64 v414; // rdx
  __int64 v415; // rcx
  __int64 v416; // rdx
  __int64 v417; // rcx
  __int64 v418; // rax
  struct tagWND *v419; // rcx
  __int64 v420; // rax
  unsigned int v421; // r15d
  __int64 v422; // rbx
  __int64 v423; // rax
  int v424; // ebx
  __int64 v425; // rcx
  int v426; // ebx
  __int64 v427; // rdx
  __int64 v428; // rcx
  int v429; // ebx
  __int64 v430; // rdx
  __int64 v431; // rcx
  _DWORD *v432; // rax
  __int64 v433; // rdx
  int v434; // ebx
  __int64 v435; // rdx
  __int64 v436; // rcx
  char v437; // r14
  char v438; // r15
  int v439; // ebx
  int v440; // edi
  __int64 v441; // rdx
  __int64 v442; // rcx
  __int64 v443; // rax
  int v444; // ebx
  __int64 v445; // rdx
  __int64 v446; // rcx
  __int64 v447; // rax
  unsigned int *v448; // rax
  __int64 v449; // rdx
  __int64 v450; // rdx
  __int64 v451; // rcx
  __int64 v452; // [rsp+28h] [rbp-440h]
  __int64 v453; // [rsp+28h] [rbp-440h]
  __int64 v454; // [rsp+30h] [rbp-438h]
  unsigned int v455; // [rsp+80h] [rbp-3E8h]
  int v456; // [rsp+84h] [rbp-3E4h]
  void *Src; // [rsp+88h] [rbp-3E0h] BYREF
  int v458; // [rsp+90h] [rbp-3D8h] BYREF
  int v459; // [rsp+94h] [rbp-3D4h] BYREF
  int v460; // [rsp+98h] [rbp-3D0h]
  char v461; // [rsp+9Ch] [rbp-3CCh]
  int v462; // [rsp+A0h] [rbp-3C8h]
  struct tagMOUSEKEYS *Current; // [rsp+A8h] [rbp-3C0h] BYREF
  int v464; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 v465; // [rsp+B8h] [rbp-3B0h] BYREF
  char v466; // [rsp+C0h] [rbp-3A8h]
  int v467; // [rsp+C4h] [rbp-3A4h]
  unsigned int v468; // [rsp+C8h] [rbp-3A0h]
  int v469; // [rsp+CCh] [rbp-39Ch]
  unsigned int v470; // [rsp+D0h] [rbp-398h]
  struct tagPROCESSINFO *v471; // [rsp+D8h] [rbp-390h]
  struct tagSOUNDSENTRYW *v472; // [rsp+E0h] [rbp-388h]
  struct tagRECT v473; // [rsp+F0h] [rbp-378h] BYREF
  int v474; // [rsp+100h] [rbp-368h]
  struct tagRECT v475; // [rsp+110h] [rbp-358h] BYREF
  tagRECT rcDst; // [rsp+140h] [rbp-328h] BYREF
  __int128 v477; // [rsp+150h] [rbp-318h]
  RECT rcSrc2; // [rsp+160h] [rbp-308h] BYREF
  unsigned __int16 v479[40]; // [rsp+170h] [rbp-2F8h] BYREF
  _WORD v480[40]; // [rsp+1C0h] [rbp-2A8h] BYREF
  _BYTE v481[528]; // [rsp+210h] [rbp-258h] BYREF

  v470 = a4;
  v6 = (unsigned int)this;
  v455 = (unsigned int)this;
  LODWORD(v465) = (_DWORD)this;
  Src = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this);
  v471 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
    v471 = v8;
  }
  v10 = 0;
  v456 = 0;
  v459 = 0;
  v11 = a4 & 1;
  v468 = v11;
  v12 = (a4 >> 1) & 1;
  v462 = v12;
  v474 = v12;
  PointerDeviceSettingsFull = !(a4 & 1);
  v460 = PointerDeviceSettingsFull;
  v458 = PointerDeviceSettingsFull;
  v464 = v470 & 0x8000;
  v469 = 0;
  *(_QWORD *)&v475.left = W32GetUserSessionState(v9, v8);
  v472 = (struct tagSOUNDSENTRYW *)(*(_QWORD *)&v475.left + 22128LL);
  Current = (struct tagMOUSEKEYS *)(*(_QWORD *)&v475.left + 21760LL);
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v475.left + 22240LL;
  *(_QWORD *)&rcDst.left = W32GetUserSessionState(*(_QWORD *)&v475.left + 22240LL, *(_QWORD *)&v475.left);
  *(_QWORD *)&v473.left = *(_QWORD *)&rcDst.left + 54356LL;
  v480[0] = 0;
  if ( v6 <= 0x50 )
  {
    if ( v6 != 80 )
    {
      switch ( v6 )
      {
        case 7u:
          goto LABEL_187;
        case 8u:
          goto LABEL_187;
        case 0xCu:
          goto LABEL_187;
        case 0x27u:
          goto LABEL_187;
        case 0x28u:
          goto LABEL_187;
        case 0x31u:
          goto LABEL_187;
        case 0x3Eu:
          goto LABEL_187;
      }
      v15 = v6 - 63;
      if ( v6 == 63 )
      {
        goto LABEL_187;
      }
      if ( v6 != 79 )
      {
        goto LABEL_12;
      }
    }
LABEL_44:
    *(_DWORD *)Src = 0;
    return 1LL;
  }
  switch ( v6 )
  {
    case 'Q':
    case 'R':
      return 1LL;
    case 'S':
    case 'T':
      goto LABEL_44;
    case 'U':
    case 'V':
      return 1LL;
    case '\\':
    case 'a':
      goto LABEL_187;
  }
LABEL_12:
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v471 + 3) >= 0 && !CanForceForeground(v471, v14) )
  {
    goto LABEL_187;
  }
  v16 = *(_QWORD *)(W32GetUserGdiSessionState(v15, v14) + 40);
  if ( *(_QWORD *)v471 == v16 )
  {
    v17 = 2LL;
LABEL_15:
    v458 = 1;
    v460 = 1;
    PointerDeviceSettingsFull = 1;
    goto LABEL_16;
  }
  if ( v6 <= 0x35 )
  {
    if ( v6 == 53 )
    {
      goto LABEL_60;
    }
    if ( v6 > 0x1C )
    {
      if ( v6 > 0x25 )
      {
        if ( v6 == 42 || v6 == 44 || v6 == 46 || v6 == 47 )
        {
          goto LABEL_60;
        }
        v31 = v6 == 51;
      }
      else
      {
        if ( v6 == 37 || v6 == 29 || v6 == 30 || v6 == 32 || v6 == 33 || v6 == 34 )
        {
          goto LABEL_60;
        }
        v31 = v6 == 36;
      }
LABEL_104:
      if ( !v31 )
      {
        goto LABEL_105;
      }
LABEL_60:
      v26 = 16;
      goto LABEL_61;
    }
    if ( v6 == 28 )
    {
      goto LABEL_60;
    }
    if ( v6 > 0x11 )
    {
      if ( v6 == 19 || v6 == 20 || v6 == 21 || v6 == 23 )
      {
        goto LABEL_60;
      }
      if ( v6 != 24 )
      {
        v32 = v6 == 26;
        goto LABEL_109;
      }
    }
    else
    {
      if ( v6 == 17 || v6 == 2 || v6 == 4 || v6 == 6 || v6 == 11 )
      {
        goto LABEL_60;
      }
      if ( v6 != 13 )
      {
        v31 = v6 == 15;
        goto LABEL_104;
      }
    }
    if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v467 = 2;
      goto LABEL_62;
    }
    if ( a2 )
    {
      goto LABEL_60;
    }
    return 1LL;
  }
  if ( v6 <= 0x77 )
  {
    if ( v6 == 119 )
    {
      goto LABEL_60;
    }
    if ( v6 > 0x4D )
    {
      if ( v6 > 0x63 )
      {
        if ( v6 == 101 || v6 == 103 || v6 == 107 || v6 == 109 )
        {
          goto LABEL_60;
        }
        goto LABEL_105;
      }
      if ( v6 == 99 || v6 == 87 || v6 == 88 || v6 == 90 || v6 == 91 )
      {
        goto LABEL_60;
      }
      v31 = v6 == 96;
    }
    else
    {
      if ( v6 == 77 )
      {
        goto LABEL_60;
      }
      if ( v6 > 0x43 )
      {
        if ( v6 == 69 || v6 == 71 || v6 == 73 || v6 == 75 )
        {
          goto LABEL_60;
        }
        v31 = v6 == 76;
      }
      else
      {
        if ( v6 == 67 || v6 == 55 || v6 == 57 || v6 == 59 || v6 == 61 )
        {
          goto LABEL_60;
        }
        v31 = v6 == 65;
      }
    }
    goto LABEL_104;
  }
  if ( v6 == 161 || v6 == 163 )
  {
    goto LABEL_60;
  }
  v32 = v6 == 4135;
LABEL_109:
  if ( v32 )
  {
    goto LABEL_60;
  }
LABEL_105:
  if ( (v6 & 0x3000) != 0 && (v6 & 1) != 0 )
  {
    v467 = 16;
    goto LABEL_241;
  }
  v26 = 2;
LABEL_61:
  v467 = v26;
  if ( v26 == 2 )
  {
LABEL_62:
    v27 = CheckGrantedAccess(*((_DWORD *)v471 + 170), 2u);
    goto LABEL_63;
  }
LABEL_241:
  v27 = CheckWinstaAttributeAccess(16LL);
LABEL_63:
  if ( !v27 )
  {
    return 0LL;
  }
  v17 = 2LL;
  if ( v467 == 2 )
  {
    goto LABEL_15;
  }
LABEL_16:
  if ( v6 > 0x1026 )
  {
    if ( v6 == 4135 )
    {
      if ( (unsigned int)CheckDesktopPolicy(0LL, 112LL) )
      {
        v11 = 0;
        PointerDeviceSettingsFull = 0;
      }
      if ( v11 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x70u, a2 != 0);
        PointerDeviceSettingsFull = updated;
      }
      else
      {
        updated = 0;
      }
      v20 = v12;
      if ( PointerDeviceSettingsFull )
      {
        *(_DWORD *)(W32GetUserSessionState(v451, v450) + 20248) = a2 != 0;
      }
      goto LABEL_31;
    }
    if ( v6 == 8228 )
    {
      UserHandedness = GetUserHandedness();
      goto LABEL_159;
    }
    if ( v6 != 8229 )
    {
      goto LABEL_79;
    }
    a2 = 0;
    if ( (unsigned int)RIMIsDefaultUILanguageRTL(v16, 2LL) )
    {
      LOBYTE(a2) = (_DWORD)Src == 0;
    }
    else
    {
      LOBYTE(a2) = (_DWORD)Src != 0;
    }
    goto LABEL_993;
  }
  if ( v6 == 4134 )
  {
    v18 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 20248) == 0;
    goto LABEL_28;
  }
  if ( v6 <= 0x64 )
  {
    if ( v6 == 100 )
    {
      v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17304);
      goto LABEL_29;
    }
    if ( v6 > 0x2B )
    {
      if ( v6 <= 0x48 )
      {
        if ( v6 == 72 )
        {
          v293 = Src;
          if ( !Src || a2 != 8 )
          {
            return 0LL;
          }
          *(_DWORD *)Src = 8;
          v293[1] = *(_WORD *)(W32GetUserSessionState(v16, 2LL) + 54354) & 1;
          goto LABEL_150;
        }
        if ( v6 > 0x39 )
        {
          switch ( v6 )
          {
            case '@':
              if ( a2 && a2 != 56 )
              {
                return 0LL;
              }
              v290 = (char *)Src;
              if ( !Src || *(_DWORD *)Src != 56 )
              {
                return 0LL;
              }
              v291 = 52;
              p_dwFlags = &v472->dwFlags;
              goto LABEL_630;
            case 'A':
              v283 = (struct tagSOUNDSENTRYW *)Src;
              if ( a2 && a2 != 56 )
              {
                return 0LL;
              }
              if ( !Src )
              {
                return 0LL;
              }
              if ( *(_DWORD *)Src != 56 )
              {
                return 0LL;
              }
              v284 = *((unsigned int *)Src + 1);
              if ( (*((_DWORD *)Src + 1) & 7) != (_DWORD)v284
                || *((_DWORD *)Src + 8) > 3u
                || *((_DWORD *)Src + 2)
                || *((_DWORD *)Src + 5) )
              {
                return 0LL;
              }
              v285 = *(_DWORD *)(W32GetUserSessionState(v284, 2LL) + 22132);
              v286 = *((_DWORD *)Src + 1) | 2;
              if ( (v285 & 2) == 0 )
              {
                v286 = *((_DWORD *)Src + 1) & 0xFFFFFFFD;
              }
              *((_DWORD *)Src + 1) = v286;
              if ( v11 )
              {
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                updated = SetSoundSentry(ProfileUserName, v283);
                PointerDeviceSettingsFull = updated;
                v289 = v472;
                if ( !updated )
                {
                  SetSoundSentry(ProfileUserName, v472);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v288);
              }
              else
              {
                updated = 0;
                v289 = v472;
              }
              if ( PointerDeviceSettingsFull )
              {
                memmove(v289, v283, v283->cbSize);
                v289->cbSize = 56;
                SetAccessEnabledFlag();
              }
              goto LABEL_250;
            case 'B':
              Current = (struct tagMOUSEKEYS *)Src;
              *((_DWORD *)Src + 1) = *(_DWORD *)(*(_QWORD *)&v475.left + 22228LL);
              v24 = *(_OWORD **)&Current->iMaxSpeed;
              v25 = *(_OWORD **)&rcSrc2.left;
              do
              {
                *v24 = *v25;
                v24[1] = v25[1];
                v24[2] = v25[2];
                v24[3] = v25[3];
                v24[4] = v25[4];
                v24[5] = v25[5];
                v24[6] = v25[6];
                v24 += 8;
                *(v24 - 1) = v25[7];
                v25 += 8;
                --v17;
              }
              while ( v17 );
              v22 = v455;
              v20 = v12;
              updated = v459;
              PointerDeviceSettingsFull = v458;
              goto LABEL_32;
            case 'C':
              updated = SetHighContrastWorker(
                          (struct tagINTERNALSETHIGHCONTRAST *volatile)Src,
                          v11,
                          (unsigned int *)&v458);
              v20 = v12;
              PointerDeviceSettingsFull = v458;
              goto LABEL_31;
            case 'D':
              v210 = Src;
              v211 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 17;
              break;
            case 'E':
              if ( v11 )
              {
                v281 = L"1";
                if ( !a2 )
                {
                  v281 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v281);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                UserSessionState = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(UserSessionState + 54352) |= 0x20000u;
                }
                else
                {
                  *(_DWORD *)(UserSessionState + 54352) &= ~0x20000u;
                }
              }
              goto LABEL_250;
            case 'F':
              v210 = Src;
              v211 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 18;
              break;
            case 'G':
              if ( v11 )
              {
                v279 = L"1";
                if ( !a2 )
                {
                  v279 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v279);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v280 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v280 + 54352) |= 0x40000u;
                }
                else
                {
                  *(_DWORD *)(v280 + 54352) &= ~0x40000u;
                }
              }
              goto LABEL_250;
            default:
              goto LABEL_79;
          }
          goto LABEL_491;
        }
        if ( v6 == 57 )
        {
          if ( v11 )
          {
            RtlStringCchPrintfW(v479, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v479);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            v273 = W32GetUserSessionState(v16, v17);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v273 + 54352) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v273 + 54352) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v276 = (*(_DWORD *)(W32GetUserSessionState(v275, v274) + 54352) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v278, v277) + 21056) + 2176LL) = v276;
          }
          goto LABEL_250;
        }
        if ( v6 == 44 )
        {
LABEL_462:
          v189 = xxxSetSPIMetrics(0LL, v6, (struct tagMINIMIZEDMETRICS *)Src, v11, &v459);
          updated = v459;
          if ( v189 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v459;
            }
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
          RtlLoadStringOrError(135LL, (__int64)v480, 40LL, 0LL);
          goto LABEL_250;
        }
        if ( v6 != 45 )
        {
          if ( v6 != 46 )
          {
            switch ( v6 )
            {
              case '/':
                rcDst = 0LL;
                if ( Src )
                {
                  if ( *((_DWORD *)Src + 2) < *(_DWORD *)Src || *((_DWORD *)Src + 3) < *((_DWORD *)Src + 1) )
                  {
                    return 0LL;
                  }
                  v242 = MonitorFromRect((__int64)Src, 1u, 0);
                }
                else
                {
                  v242 = *(_QWORD *)(GetDispInfo(v16, 2LL) + 104);
                }
                v465 = v242;
                rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v242);
                p_rcSrc2 = &rcSrc2;
                if ( Src )
                {
                  p_rcSrc2 = (const RECT *)Src;
                }
                if ( !IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) )
                {
                  goto LABEL_187;
                }
                v244 = *(_QWORD *)&rcDst.left - *(_QWORD *)&p_rcSrc2->left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&p_rcSrc2->left )
                {
                  v244 = *(_QWORD *)&rcDst.right - *(_QWORD *)&p_rcSrc2->right;
                }
                if ( v244 )
                {
                  goto LABEL_187;
                }
                rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v465);
                v245 = *(_QWORD *)&rcSrc2.left - *(_QWORD *)&rcDst.left;
                if ( *(_QWORD *)&rcSrc2.left == *(_QWORD *)&rcDst.left )
                {
                  v245 = *(_QWORD *)&rcSrc2.right - *(_QWORD *)&rcDst.right;
                }
                if ( v245 )
                {
                  Current = 0LL;
                  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
                  {
                    Current = (struct tagMOUSEKEYS *)CTopologyManager::GetCurrent(v247, v246);
                  }
                  v248 = 1;
                  updated = 1;
                  if ( (W32GetCurrentThreadDpiAwarenessContext(v247, v246) & 0xF) != 2 )
                  {
                    if ( *((_QWORD *)PtiCurrent() + 62) )
                    {
                      v250 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL);
                      if ( (*(_DWORD *)(v250 + 64) & 1) != 0 )
                      {
                        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v250, v249);
                        LogicalToPhysicalDPIRect(
                          (__int64)&rcDst,
                          (__int64)&rcDst,
                          CurrentThreadDpiAwarenessContext,
                          (__int64)&v465);
                      }
                    }
                  }
                  rcSrc2 = rcDst;
                  v252 = *(_QWORD *)(v465 + 40);
                  v473 = *(struct tagRECT *)(v252 + 44);
                  v475 = *(struct tagRECT *)(v252 + 28);
                  InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v465, &v475, &v473, &rcSrc2, a2 != 0);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                    || (v254 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v254 = 0;
                  }
                  v461 = v254;
                  v466 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v254 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v255 = *(_DWORD **)(v465 + 40);
                    v256 = v255[14];
                    v257 = v255[13];
                    v258 = v255[12];
                    v259 = v255[11];
                    v260 = W32GetUserSessionState(v255, v253);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v461,
                      v466,
                      *(void **)(v260 + 56744),
                      4u,
                      7u,
                      0xAu,
                      &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                      v259,
                      v258,
                      v257,
                      v256,
                      rcDst.left,
                      rcDst.top,
                      rcDst.right,
                      rcDst.bottom);
                    v12 = v462;
                    v248 = 1;
                  }
                  v261 = v465;
                  *(_DWORD *)(*(_QWORD *)(v465 + 40) + 44LL) = rcDst.left;
                  *(_DWORD *)(*(_QWORD *)(v261 + 40) + 48LL) = rcDst.top;
                  *(_DWORD *)(*(_QWORD *)(v261 + 40) + 52LL) = rcDst.right;
                  v262 = *(_QWORD *)(v261 + 40);
                  *(_DWORD *)(v262 + 56) = rcDst.bottom;
                  CTopologyManager::UpdateCurrent(v262, v261);
                  v266 = *(_QWORD *)(GetDispInfo(v264, v263) + 104);
                  if ( v465 == v266 )
                  {
                    SortMonitorsInSpatialOrder(v266, (__int64)v265);
                  }
                  if ( a2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v248 = 0;
                    }
                    v267 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v248 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v268 = W32GetUserSessionState(WPP_GLOBAL_Control, v265);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v248,
                        v267,
                        *(void **)(v268 + 56744),
                        4u,
                        7u,
                        0xBu,
                        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
                    }
                    DesktopRecalc::OnWorkAreaChanged((DesktopRecalc *)Current, v265);
                  }
                  else
                  {
                    v269 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v248 = 0;
                    }
                    v270 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v248 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v271 = W32GetUserSessionState(WPP_GLOBAL_Control, v265);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v248,
                        v270,
                        *(void **)(v271 + 56744),
                        3u,
                        7u,
                        0xCu,
                        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
                    }
                  }
                  if ( Current )
                  {
                    CMonitorTopology::Release((CMonitorTopology *)Current);
                  }
                  DwmNotifyWorkAreaChanged((__int64)v269, (__int64)v265);
                }
                else
                {
                  updated = 0;
                }
                PointerDeviceSettingsFull = 1;
                goto LABEL_574;
              case '0':
                v38 = *(_QWORD *)(GetDispInfo(v16, 2LL) + 104);
                CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
                GetMonitorWorkRectForDpi((__m128i *)&rcDst, v38, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
                v40 = rcDst;
                goto LABEL_133;
              case '6':
                v235 = Src;
                if ( a2 && a2 != 28 || !Src || *(_DWORD *)Src != 28 )
                {
                  return 0LL;
                }
                memmove((char *)Src + 4, &Current->dwFlags, 0x18uLL);
                *((_DWORD *)Src + 1) &= 0x4CFFFFFFu;
                if ( *(_BYTE *)(W32GetUserSessionState(v237, v236) + 22071) )
                {
                  v235[1] |= 0x80000000;
                }
                v240 = (*(unsigned __int16 *)(W32GetUserSessionState(v239, v238) + 21788) & 3u) << 24;
                v235[1] |= v240;
                v235[1] |= (*(_WORD *)(W32GetUserSessionState(v240, v241) + 21790) & 3) << 28;
                goto LABEL_30;
              case '7':
                v212 = (struct tagMOUSEKEYS *)Src;
                if ( a2 && a2 != 28 )
                {
                  return 0LL;
                }
                if ( !Src )
                {
                  return 0LL;
                }
                if ( *(_DWORD *)Src != 28 )
                {
                  return 0LL;
                }
                v213 = *((_DWORD *)Src + 1) & 0x4CFFFFFF;
                *((_DWORD *)Src + 1) = v213;
                if ( (unsigned __int8)v213 != (_DWORD)v213 )
                {
                  return 0LL;
                }
                v214 = *(_DWORD *)(W32GetUserSessionState(v213, 2LL) + 21764);
                v215 = v212->dwFlags | 2;
                if ( (v214 & 2) == 0 )
                {
                  v215 = v212->dwFlags & 0xFFFFFFFD;
                }
                v212->dwFlags = v215;
                if ( v212->iMaxSpeed - 10 > 0x15E || v212->iTimeToMaxSpeed - 1000 > 0xFA0 )
                {
                  return 0LL;
                }
                if ( v11 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                  v216 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                  updated = SetMouseKeys(v216, v212);
                  PointerDeviceSettingsFull = updated;
                  v460 = updated;
                  if ( !updated )
                  {
                    SetMouseKeys(v216, Current);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&rcDst,
                    v217);
                }
                else
                {
                  updated = 0;
                }
                if ( PointerDeviceSettingsFull )
                {
                  memmove(Current, v212, v212->cbSize);
                  Current->cbSize = 28;
                  CalculateMouseTable();
                  v221 = *(unsigned int *)(W32GetUserSessionState(v219, v218) + 21764);
                  if ( (v221 & 1) != 0 )
                  {
                    v222 = W32GetUserSessionState(v221, v220);
                    v225 = *(_WORD *)(W32GetUserSessionState(v224, v223) + 15000);
                    v228 = W32GetUserSessionState(v227, v226);
                    v229 = *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v225 >> 2) + v222 + 15356);
                    v230 = v229 & (1 << (2 * (*(_WORD *)(v228 + 15000) & 3) + 1));
                    v233 = (*(_DWORD *)(W32GetUserSessionState(v229, v231) + 21764) >> 7) & 1;
                    *(_BYTE *)(W32GetUserSessionState(v233, v232) + 22071) = (_DWORD)v233 != (v230 != 0);
                    MKShowMouseCursor();
                    PointerDeviceSettingsFull = v460;
                  }
                  else
                  {
                    MKHideMouseCursor();
                  }
                  SetAccessEnabledFlag();
                  v234 = PtiCurrent();
                  if ( ((*((_DWORD *)v234 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0 )
                  {
                    xxxCallHook(11LL, 3LL, 0LL, 10);
                  }
                  PostShellHookMessagesEx((LastWokenThread *)0xB, 3LL);
                }
                goto LABEL_250;
            }
            if ( v6 != 56 )
            {
              goto LABEL_79;
            }
            v210 = Src;
            v211 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 15;
LABEL_491:
            *v210 = v211 & 1;
            goto LABEL_150;
          }
          goto LABEL_462;
        }
        v183 = Src;
        *(_DWORD *)Src = 108;
        DpiForSystem = GetDpiForSystem();
        v183[1] = GetDpiDependentMetric(18, DpiForSystem);
        v185 = GetDpiForSystem();
        v183[2] = GetDpiDependentMetric(19, v185);
        v183[3] = (*(_DWORD *)(W32GetUserSessionState(v187, v186) + 54352) >> 21) & 1;
        DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
        v182 = v183 + 4;
LABEL_436:
        GreExtGetObjectW(*(Gre::Base **)(DpiMetricsForCurrentThread + 72), 92LL, (__int64)v182);
        goto LABEL_30;
      }
      if ( v6 <= 0x5A )
      {
        if ( v6 == 90 )
        {
          v307 = *(_QWORD *)Src;
          v308 = PtiCurrent();
          v311 = HKLtoPKL((__int64)v308, v307);
          if ( !v311 )
          {
            return 0LL;
          }
          if ( PointerDeviceSettingsFull )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v310, v309) + 15288;
            *(_QWORD *)&rcDst.right = v311;
            HMAssignmentLock((__int64)&rcDst, 0LL);
          }
          goto LABEL_30;
        }
        if ( v6 == 73 )
        {
          goto LABEL_462;
        }
        if ( v6 != 74 )
        {
          switch ( v6 )
          {
            case 'K':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 200LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              v306 = a2 != 0 ? 2 : 0;
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v306);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                GreSetFontEnumeration(v306 | 4, v305);
              }
              goto LABEL_250;
            case 'L':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 198LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC6u, a2);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v304, v303) + 21056) + 2168LL) = a2;
              }
              goto LABEL_250;
            case 'M':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 199LL) )
              {
                v11 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC7u, a2);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v302, v301) + 21056) + 2172LL) = a2;
              }
              goto LABEL_250;
            case 'W':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v300 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemCursorsFromRegistry(v300, 2);
              goto LABEL_645;
            case 'X':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v296 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemIconsFromRegistry(v296, v297);
              goto LABEL_645;
            case 'Y':
              if ( !*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 15288) )
              {
                v68 = 21;
                goto LABEL_188;
              }
              *(_QWORD *)Src = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v295, v294) + 15288) + 40LL);
              goto LABEL_30;
          }
          goto LABEL_79;
        }
        v41 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v16, 2LL) + 96) + 20372LL);
LABEL_140:
        v42 = v41 >> 1;
LABEL_141:
        *(_DWORD *)Src = v42 & 1;
        goto LABEL_150;
      }
      if ( v6 == 91 )
      {
        return GetKbdLangSwitch(0LL);
      }
      if ( v6 == 93 )
      {
        if ( v11 )
        {
          RtlStringCchPrintfW(v479, 40LL, L"%d", a2);
          updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v479);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          SetMouseTrails(a2);
        }
        goto LABEL_250;
      }
      if ( v6 != 94 )
      {
        if ( v6 != 95 )
        {
          if ( v6 == 96 )
          {
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 0xCu, 7u, a2 != 0);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              v312 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
              if ( a2 )
              {
                *(_DWORD *)(v312 + 7004) |= 2u;
              }
              else
              {
                *(_DWORD *)(v312 + 7004) &= ~2u;
              }
            }
          }
          else
          {
            if ( v6 == 98 )
            {
              v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17300);
              goto LABEL_29;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 0xCu, 0x5Bu, a2);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17300) = a2;
            }
          }
          goto LABEL_250;
        }
        v41 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 7004LL);
        goto LABEL_140;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17320) )
      {
        v44 = *(_DWORD *)(W32GetUserSessionState(v314, v313) + 17320) + 1;
      }
      else
      {
        v44 = *(_DWORD *)(W32GetUserSessionState(v314, v313) + 17320);
      }
LABEL_149:
      *(_DWORD *)Src = v44;
      goto LABEL_150;
    }
    if ( v6 == 43 )
    {
      v197 = Src;
      *(_DWORD *)Src = 20;
      v198 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056);
      v197[1] = *(_DWORD *)(v198 + 2124) - 6;
      v200 = *(_QWORD *)(W32GetUserSessionState(v198, v199) + 21056);
      v203 = (unsigned int)(*(_DWORD *)(v200 + 2084)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v202, v201) + 21056) + 2124LL));
      v197[2] = v203;
      v205 = *(_QWORD *)(W32GetUserSessionState(v203, v204) + 21056);
      v208 = (unsigned int)(*(_DWORD *)(v205 + 2088)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v207, v206) + 21056) + 2128LL));
      v197[3] = v208;
      v197[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v208, v209) + 21056) + 2120LL);
      goto LABEL_83;
    }
    if ( v6 <= 0x18 )
    {
      if ( v6 == 24 )
      {
        if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( a2 )
          {
            if ( (W32GetCurrentThreadDpiAwarenessContext(v16, 2LL) & 0xF) != 0 )
            {
              v168 = PsGetCurrentProcessWin32Process(v163);
              if ( v168 )
              {
                v170 = -*(_QWORD *)v168;
                v169 = -(__int64)(*(_QWORD *)v168 != 0LL);
                v168 &= v169;
              }
              v171 = *(unsigned __int16 *)(v168 + 272);
              v172 = W32GetUserSessionState(v170, v169);
              v167 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v172 + 21056) + 6998LL), v171);
              v174 = PsGetCurrentProcessWin32Process(v173);
              if ( v174 )
              {
                v174 &= -(__int64)(*(_QWORD *)v174 != 0LL);
              }
              a2 = EngMulDiv(v167, 96, *(unsigned __int16 *)(v174 + 272));
            }
            else
            {
              v164 = W32GetUserSessionState(v163, v162);
              v167 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v164 + 21056) + 6998LL), 96);
            }
            v176 = *(_QWORD *)(W32GetUserSessionState(v166, v165) + 21056);
            if ( v167 <= *(_DWORD *)(v176 + 2308) )
            {
              v176 = *(_QWORD *)(W32GetUserSessionState(v176, v175) + 21056);
              v167 = *(_DWORD *)(v176 + 2308);
            }
            v178 = *(_QWORD *)(W32GetUserSessionState(v176, v175) + 21056);
            if ( a2 <= *(_DWORD *)(v178 + 2428) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v178, v177) + 21056) + 2428LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 65LL, v167);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(19LL, v167);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v180, v179) + 21056) + 2480LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v106 = GetDpiForSystem();
        v107 = 19;
        goto LABEL_292;
      }
      v16 = 13LL;
      if ( v6 <= 0xD )
      {
        if ( v6 != 13 )
        {
          if ( v6 != 1 )
          {
            if ( v6 == 2 )
            {
              if ( v11 )
              {
                RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v479, 10LL, 0LL);
                updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v479);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v105 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v105 + 54352) |= 0x80000u;
                }
                else
                {
                  *(_DWORD *)(v105 + 54352) &= ~0x80000u;
                }
              }
              goto LABEL_250;
            }
            if ( v6 == 3 )
            {
              v103 = *(unsigned int *)(W32GetUserSessionState(13LL, 2LL) + 17312);
              *(_DWORD *)Src = v103;
              *((_DWORD *)Src + 1) = *(_DWORD *)(W32GetUserSessionState(v103, v104) + 17316);
              *((_DWORD *)Src + 2) = (unsigned __int8)MouseAccelerationEnabled();
              goto LABEL_30;
            }
            if ( v6 != 4 )
            {
              if ( v6 == 5 )
              {
                v19 = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 4);
                goto LABEL_29;
              }
              if ( v6 != 6 )
              {
                if ( v6 == 10 )
                {
                  v19 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 13892) & 0x1F;
                  goto LABEL_29;
                }
                if ( v6 != 11 )
                {
                  goto LABEL_79;
                }
                v69 = 31;
                if ( a2 <= 0x1F )
                {
                  v69 = a2;
                }
                v462 = v69;
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v69);
                  PointerDeviceSettingsFull = updated;
                }
                else
                {
                  updated = 0;
                }
                if ( !PointerDeviceSettingsFull )
                {
                  goto LABEL_250;
                }
                v72 = v462 | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFFE0;
                goto LABEL_249;
              }
              v82 = 1;
              if ( (int)a2 > 1 )
              {
                v82 = a2;
              }
              if ( v82 >= 0x32 )
              {
                v82 = 50;
              }
              if ( v82 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
              {
                goto LABEL_257;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v83 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
              v85 = v83;
              if ( v11 )
              {
                updated = SetWindowMetricInt(v83, 136LL, v82);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                xxxSetAndDrawNCMetrics(v85, v82, 0LL);
                v87 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v86) + 4);
                v90 = W32GetUserSessionState(v89, v88);
                bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v90 + 44480) + 48LL), v87 + 3);
              }
              goto LABEL_265;
            }
            if ( !v11 )
            {
LABEL_278:
              if ( PointerDeviceSettingsFull )
              {
                v98 = *(_DWORD *)Src;
                *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17312) = v98;
                v99 = *((_DWORD *)Src + 1);
                *(_DWORD *)(W32GetUserSessionState(v101, v100) + 17316) = v99;
                LOBYTE(v102) = *((_DWORD *)Src + 2) != 0;
                EnableMouseAcceleration(v102);
              }
              goto LABEL_30;
            }
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v91 = CreateProfileUserName((__int64)&rcDst);
            v470 = UpdateWinIniInt(v91, 0xCu, 0xAu, *(unsigned int *)Src);
            v462 = UpdateWinIniInt(v91, 0xCu, 0xBu, *((unsigned int *)Src + 1));
            v92 = UpdateWinIniInt(v91, 0xCu, 0xCu, *((unsigned int *)Src + 2));
            v469 = v92;
            v94 = v470;
            if ( v470 )
            {
              if ( v462 && v92 )
              {
                v10 = 1;
                v456 = 1;
LABEL_277:
                PointerDeviceSettingsFull = v10;
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v93);
                goto LABEL_278;
              }
              v95 = W32GetUserSessionState(v470, v93);
              UpdateWinIniInt(v91, 0xCu, 0xAu, *(unsigned int *)(v95 + 17312));
            }
            if ( v462 )
            {
              v96 = W32GetUserSessionState(v94, v93);
              UpdateWinIniInt(v91, 0xCu, 0xBu, *(unsigned int *)(v96 + 17316));
            }
            if ( v469 )
            {
              v97 = MouseAccelerationEnabled();
              UpdateWinIniInt(v91, 0xCu, 0xCu, v97);
            }
            goto LABEL_277;
          }
          v43 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 54352) >> 19;
LABEL_148:
          v44 = v43 & 1;
          goto LABEL_149;
        }
        if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( a2 )
          {
            if ( (W32GetCurrentThreadDpiAwarenessContext(13LL, 2LL) & 0xF) != 0 )
            {
              v114 = PsGetCurrentProcessWin32Process(v109);
              if ( v114 )
              {
                v116 = -*(_QWORD *)v114;
                v115 = -(__int64)(*(_QWORD *)v114 != 0LL);
                v114 &= v115;
              }
              v117 = *(unsigned __int16 *)(v114 + 272);
              v118 = W32GetUserSessionState(v116, v115);
              v113 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v118 + 21056) + 6998LL), v117);
              v120 = PsGetCurrentProcessWin32Process(v119);
              if ( v120 )
              {
                v120 &= -(__int64)(*(_QWORD *)v120 != 0LL);
              }
              a2 = EngMulDiv(v113, 96, *(unsigned __int16 *)(v120 + 272));
            }
            else
            {
              v110 = W32GetUserSessionState(v109, v108);
              v113 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v110 + 21056) + 6998LL), 96);
            }
            v122 = *(_QWORD *)(W32GetUserSessionState(v112, v111) + 21056);
            if ( v113 <= *(_DWORD *)(v122 + 2304) )
            {
              v122 = *(_QWORD *)(W32GetUserSessionState(v122, v121) + 21056);
              v113 = *(_DWORD *)(v122 + 2304);
            }
            v124 = *(_QWORD *)(W32GetUserSessionState(v122, v121) + 21056);
            if ( a2 <= *(_DWORD *)(v124 + 2424) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056) + 2424LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 64LL, v113);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(18LL, v113);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v126, v125) + 21056) + 2476LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v106 = GetDpiForSystem();
        v107 = 18;
LABEL_292:
        *(_DWORD *)Src = GetDpiDependentMetric(v107, v106);
        goto LABEL_293;
      }
      if ( v6 == 14 )
      {
        v160 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50328);
        v161 = -v160;
        if ( v160 > 0 )
        {
          v161 = v160;
        }
        v33 = v161 / 1000;
        goto LABEL_120;
      }
      if ( v6 != 15 )
      {
        if ( v6 == 16 )
        {
          v19 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50328) > 0;
          goto LABEL_29;
        }
        if ( v6 == 17 )
        {
          if ( a2 - 2 <= 0xFFFFFFFC )
          {
            return 0LL;
          }
          if ( *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50216) && !v464 )
          {
            goto LABEL_883;
          }
          v133 = W32GetUserSessionState(v132, v131);
          v136 = W32GetUserSessionState(v135, v134);
          *(_DWORD *)(v136 + 53612) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v138, v137) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
            v458 = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v459 = updated;
            PointerDeviceSettingsFull = updated;
            v458 = updated;
          }
          else
          {
            updated = 0;
          }
          if ( !PointerDeviceSettingsFull )
          {
            goto LABEL_250;
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v140, v139) + 20248) )
          {
            v143 = W32GetUserSessionState(v142, v141);
            CInputGlobals::UpdateLastInputTime(
              *(_QWORD *)(v143 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              7LL);
            updated = v459;
            PointerDeviceSettingsFull = v458;
          }
          v144 = *(_DWORD *)(v133 + 50328);
          if ( v144 >= 0 )
          {
            if ( a2 )
            {
              goto LABEL_250;
            }
          }
          else if ( !a2 )
          {
            goto LABEL_250;
          }
          *(_DWORD *)(v133 + 50328) = -v144;
          goto LABEL_250;
        }
        if ( v6 != 20 )
        {
          if ( v6 != 21 )
          {
            if ( v6 == 22 )
            {
              v19 = (*(int *)(W32GetUserSessionState(13LL, 2LL) + 13892) >> 5) & 3;
              goto LABEL_29;
            }
            if ( v6 != 23 )
            {
              goto LABEL_79;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 0xDu, 0x6Au, a2);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( !PointerDeviceSettingsFull )
            {
              goto LABEL_250;
            }
            v72 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFF9F;
LABEL_249:
            *(_DWORD *)(W32GetUserSessionState(v71, v70) + 13892) = v72;
            v75 = W32GetUserSessionState(v74, v73);
            SetKeyboardRate(*(unsigned int *)(v75 + 13892), v76);
            goto LABEL_250;
          }
          if ( a2 == -1 && Src )
          {
LABEL_187:
            v68 = 87;
LABEL_188:
            UserSetLastError(v68);
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v127 = (struct tagMOUSEKEYS *)CreateProfileUserName((__int64)&rcDst);
          Current = v127;
          if ( (unsigned int)CheckDesktopPolicy((__int64)v127, 2LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 && Src )
          {
            LODWORD(v454) = 0;
            LODWORD(v452) = 260;
            FastGetProfileStringFromIDW((__int64)v127, 4LL, 2LL, (__int64)&pszFormat, (__int64)v481, v452, v454);
            updated = FastUpdateWinIni((__int64)v127, 4LL, 2LL, (__int64)Src);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            if ( !(unsigned int)SetDesktopPattern((__int64)Current, (const wchar_t *)Src) )
            {
              if ( v11 && Src )
              {
                FastUpdateWinIni((__int64)Current, 4LL, 2LL, (__int64)v481);
              }
              Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                (__int64)&rcDst,
                v128);
              return 0LL;
            }
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x15uLL, 0LL, 0LL, 1);
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v129 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v129 = 0LL;
            }
            xxxInternalInvalidate(v129, (HRGN)1, 0x10485u);
          }
          goto LABEL_265;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v130 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v130, 67LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          if ( a2 != -1 )
          {
            LODWORD(v454) = 8;
            LODWORD(v452) = 260;
            FastGetProfileStringFromIDW((__int64)v130, 4LL, 67LL, (__int64)&pszFormat, (__int64)v481, v452, v454);
            updated = FastUpdateWinIni((__int64)v130, 4LL, 67LL, (__int64)Src);
            PointerDeviceSettingsFull = updated;
            goto LABEL_350;
          }
          PointerDeviceSettingsFull = 1;
        }
        updated = 0;
LABEL_350:
        if ( !PointerDeviceSettingsFull || (unsigned int)xxxSetDeskWallpaper(v130, (__int64)Src) )
        {
          goto LABEL_265;
        }
        if ( v11 )
        {
          if ( a2 == -1 )
          {
            goto LABEL_265;
          }
          FastUpdateWinIni((__int64)v130, 4LL, 67LL, (__int64)v481);
        }
        PointerDeviceSettingsFull = 0;
        updated = 0;
LABEL_265:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v84);
        goto LABEL_250;
      }
      v145 = (int *)(W32GetUserSessionState(13LL, 2LL) + 50328);
      *(_QWORD *)&v473.left = v145;
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v147, v146) + 36) )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v149, v148) + 50216) && !v464 )
      {
        goto LABEL_883;
      }
      v150 = 1000 * a2;
      v151 = 1000 * GetEasTimeout();
      v462 = v151;
      if ( v151 && ((v469 = 1, *v145 > 0) && v151 < v150 || (v468 = v11, v150 <= 0)) )
      {
        UserSetLastError(1260);
        v152 = 0;
        PointerDeviceSettingsFull = 0;
        v458 = 0;
      }
      else
      {
        v152 = v468;
      }
      v155 = v469;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
      {
        if ( v469 )
        {
          v464 = 0;
          LODWORD(v452) = 2;
          if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v464, v452) )
          {
            goto LABEL_394;
          }
          v156 = 1000 * v464;
          v464 = v156;
          if ( !v156 || v156 >= v462 || *v145 <= 0 || v156 >= v150 )
          {
            goto LABEL_394;
          }
          UserSetLastError(1260);
        }
        v458 = 0;
        PointerDeviceSettingsFull = 0;
        v152 = 0;
      }
LABEL_394:
      if ( v152 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x63u, v150 / 0x3E8u);
        v459 = updated;
        PointerDeviceSettingsFull = updated;
        v458 = updated;
      }
      else
      {
        updated = 0;
      }
      if ( PointerDeviceSettingsFull )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v154, v153) + 20248) )
        {
          v159 = W32GetUserSessionState(v158, v157);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v159 + 3056),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            7LL);
          updated = v459;
          PointerDeviceSettingsFull = v458;
        }
        if ( **(int **)&v473.left < 0 && !v155 )
        {
          v150 = -v150;
        }
        **(_DWORD **)&v473.left = v150;
      }
      goto LABEL_250;
    }
    if ( v6 > 0x21 )
    {
      switch ( v6 )
      {
        case '"':
          if ( Src )
          {
            v193 = a2 == 92;
          }
          else
          {
            v193 = a2 == 0;
          }
          if ( !v193 )
          {
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v194 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
          v195 = xxxSetSPIMetrics(v194, 34LL, (struct tagMINIMIZEDMETRICS *)Src, v11, &v459);
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v196);
          updated = v459;
          if ( v195 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v459;
            }
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
          goto LABEL_250;
        case '#':
          *(_DWORD *)Src = 1;
          goto LABEL_150;
        case '$':
LABEL_150:
          v20 = v12;
          updated = 0;
          goto LABEL_31;
        case '%':
          if ( (unsigned int)CheckDesktopPolicy(0LL, 107LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x6Bu, a2 == 1);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            v192 = W32GetUserSessionState(v191, v190);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v192 + 54352) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v192 + 54352) &= ~0x100000u;
            }
          }
          goto LABEL_250;
      }
      if ( v6 != 38 )
      {
        if ( v6 == 41 )
        {
          if ( !Src )
          {
            return 0LL;
          }
          GetWindowNCMetrics(Src);
          goto LABEL_30;
        }
        goto LABEL_462;
      }
      v43 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 20;
      goto LABEL_148;
    }
    switch ( v6 )
    {
      case 0x21u:
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 5u, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          _SwapMouseButton(a2 != 0);
        }
        goto LABEL_250;
      case 0x19u:
        v43 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 21;
        goto LABEL_148;
      case 0x1Au:
        if ( v11 )
        {
          updated = SetWindowMetricInt(0LL, 66LL, a2 != 0);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          v188 = W32GetUserSessionState(v16, v17);
          if ( a2 )
          {
            *(_DWORD *)(v188 + 54352) |= 0x200000u;
          }
          else
          {
            *(_DWORD *)(v188 + 54352) &= ~0x200000u;
          }
          xxxMetricsRecalc(2, 0, 0, 0, 0, 0, 0);
        }
        goto LABEL_250;
      case 0x1Bu:
        v33 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 2056LL);
LABEL_120:
        *(_DWORD *)Src = v33;
        goto LABEL_30;
    }
    if ( v6 != 28 )
    {
      if ( v6 == 29 )
      {
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x61u, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056) + 2040LL) = a2;
        }
        goto LABEL_250;
      }
      if ( v6 == 30 )
      {
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x62u, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056) + 2044LL) = a2;
        }
        goto LABEL_250;
      }
      if ( v6 != 31 )
      {
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 6u, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          SetDoubleClickTime(a2);
        }
        goto LABEL_250;
      }
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      v182 = Src;
      goto LABEL_436;
    }
LABEL_993:
    if ( v11 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      PointerDeviceSettingsFull = updated;
      v460 = updated;
    }
    else
    {
      updated = 0;
    }
    if ( PointerDeviceSettingsFull )
    {
      v77 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
      v78 = *(_DWORD *)(v77 + 2056);
      v79 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v77, v80) + 21056) + 2056LL) = v79;
      TraceLoggingSPISetMenuDropAlignmentEvent(v78, v79, v81);
      PointerDeviceSettingsFull = v460;
    }
    goto LABEL_250;
  }
  if ( v6 > 0x89 )
  {
    if ( v6 <= 0x9C )
    {
      if ( v6 == 156 )
      {
        goto LABEL_113;
      }
      if ( v6 <= 0x94 )
      {
        if ( v6 != 148 )
        {
          if ( v6 == 138 )
          {
            goto LABEL_573;
          }
          v343 = v6 - 139;
          v342 = v6 == 139;
          goto LABEL_810;
        }
LABEL_113:
        PointerDeviceSettingsFull = ReadPointerDeviceSettingsFull(v6, (__int64)Src);
        goto LABEL_30;
      }
      if ( v6 != 149 && (v6 == 150 || v6 != 151 && (v6 == 152 || v6 == 154)) )
      {
        goto LABEL_113;
      }
      goto LABEL_824;
    }
    if ( v6 > 0xA6 )
    {
      if ( v6 != 167 )
      {
        if ( v6 == 168 )
        {
          v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53608);
          goto LABEL_29;
        }
        if ( v6 != 169 )
        {
          switch ( v6 )
          {
            case 0xAAu:
              v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53604);
              goto LABEL_29;
            case 0xABu:
              v362 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 51064);
              if ( *((_DWORD *)v471 + 14) != v362 )
              {
                return 0LL;
              }
              *(_DWORD *)(W32GetUserSessionState(v362, v361) + 53604) = a2 != 0;
              if ( *(_DWORD *)(W32GetUserSessionState(v364, v363) + 53604) )
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v366, v365) + 20080)
                  || (v370 = *(_QWORD *)(W32GetUserSessionState(v368, v367) + 20080), !*(_QWORD *)(v370 + 472))
                  || (v372 = *(_QWORD *)(W32GetUserSessionState(v370, v369) + 20080),
                      !*(_QWORD *)(*(_QWORD *)(v372 + 472) + 144LL))
                  || (v373 = W32GetUserSessionState(v372, v371),
                      (unsigned int)IsWindowUnderActiveLockScreen(
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v373 + 20080) + 472LL) + 144LL),
                                      v374)) )
                {
                  xxxSetForegroundWindow2(0LL, 0LL, 0);
                }
                ClearKeyboardStates();
              }
              v375 = W32GetUserSessionState(v366, v365);
              GreLddmProcessLockScreen(*(unsigned int *)(v375 + 53604));
              goto LABEL_30;
            case 0xACu:
              v358 = InteractiveControlManager::Instance(v16, 2LL);
              PointerDeviceSettingsFull = (int)InteractiveControlManager::GetExternalParameters(
                                                 v358,
                                                 (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                                                 v359,
                                                 v360) >= 0;
              goto LABEL_30;
          }
          if ( v6 != 173 )
          {
            goto LABEL_79;
          }
          v356 = InteractiveControlManager::Instance(v16, 2LL);
          updated = (int)InteractiveControlManager::SetExternalParameters(
                           v356,
                           (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                           v470 & 1,
                           v357) >= 0;
LABEL_250:
          v20 = v12;
          goto LABEL_31;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v16, 2LL) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v377, v376) + 50216) && !v464 )
        {
          goto LABEL_883;
        }
        *(_DWORD *)(W32GetUserSessionState(v379, v378) + 53608) = a2 != 0;
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 4u, 0xCDu, a2);
          PointerDeviceSettingsFull = updated;
          goto LABEL_250;
        }
LABEL_293:
        updated = 0;
        goto LABEL_250;
      }
LABEL_834:
      rcDst = 0LL;
      v477 = 0LL;
      if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) < 0 )
      {
        return 0LL;
      }
      if ( a2 != 158 )
      {
        v380 = Src;
        *(_QWORD *)Src = *(_QWORD *)((char *)&v477 + 4);
        v380[2] = HIDWORD(v477);
        goto LABEL_30;
      }
      v19 = DWORD2(v477);
      goto LABEL_29;
    }
    switch ( v6 )
    {
      case 0xA6u:
        goto LABEL_855;
      case 0x9Du:
LABEL_824:
        updated = WritePointerDeviceSettingsFull(v6, (__int64)Src, v470 & 1);
        goto LABEL_250;
      case 0x9Eu:
        goto LABEL_834;
      case 0x9Fu:
LABEL_855:
        if ( a2 + 11 > 0x16 )
        {
          return 0LL;
        }
        if ( (unsigned int)CheckDesktopPolicy(0LL, 628LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          rcDst = 0LL;
          LODWORD(v477) = 0;
          DWORD1(v477) = a2;
          LODWORD(v465) = a2 != 159;
          if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v354)
            && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v465) >= 0 )
          {
            if ( a2 == 159 )
            {
              TraceLoggingSPISetModernDPIOverrideEvent(v355);
            }
            else
            {
              TraceLoggingSPISetDesktopDPIOverrideEvent(v355);
            }
            PointerDeviceSettingsFull = 1;
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
        }
        goto LABEL_30;
      case 0xA0u:
        *(_DWORD *)Src = 6;
        goto LABEL_150;
    }
    if ( v6 != 161 )
    {
      if ( v6 != 162 )
      {
        if ( v6 == 163 )
        {
          rcDst = 0LL;
          if ( Src )
          {
            if ( *((_DWORD *)Src + 2) < *(_DWORD *)Src || *((_DWORD *)Src + 3) < *((_DWORD *)Src + 1) )
            {
              return 0LL;
            }
            v346 = (struct tagMOUSEKEYS *)MonitorFromRect((__int64)Src, 1u, 0);
          }
          else
          {
            v346 = *(struct tagMOUSEKEYS **)(GetDispInfo(v16, 2LL) + 104);
          }
          Current = v346;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v346);
          v347 = &rcSrc2;
          if ( Src )
          {
            v347 = (const RECT *)Src;
          }
          if ( !IntersectRect(&rcDst, v347, &rcSrc2) )
          {
            goto LABEL_187;
          }
          v349 = *(_QWORD *)&rcDst.left - *(_QWORD *)&v347->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&v347->left )
          {
            v349 = *(_QWORD *)&rcDst.right - *(_QWORD *)&v347->right;
          }
          if ( v349 )
          {
            goto LABEL_187;
          }
          if ( (W32GetCurrentThreadDpiAwarenessContext(0LL, v348) & 0xF) != 2
            && *((_QWORD *)PtiCurrent() + 62)
            && (v351 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL), (*(_DWORD *)(v351 + 64) & 1) != 0) )
          {
            v352 = W32GetCurrentThreadDpiAwarenessContext(v351, v350);
            LogicalToPhysicalDPIRect((__int64)&Current[4], (__int64)&rcDst, v352, (__int64)&Current);
          }
          else
          {
            *(tagRECT *)&Current[4].cbSize = rcDst;
          }
          goto LABEL_30;
        }
        if ( v6 != 165 )
        {
          goto LABEL_79;
        }
        goto LABEL_834;
      }
      DispInfo = GetDispInfo(v16, 2LL);
      v40 = *GetMonitorMenuRect(&rcDst, *(struct tagMONITOR **)(DispInfo + 104));
LABEL_133:
      *(tagRECT *)Src = v40;
      goto LABEL_30;
    }
LABEL_257:
    PointerDeviceSettingsFull = 1;
    goto LABEL_150;
  }
  if ( v6 == 137 )
  {
    goto LABEL_573;
  }
  if ( v6 > 0x78 )
  {
    if ( v6 <= 0x81 )
    {
      if ( v6 != 129 )
      {
        switch ( v6 )
        {
          case 'y':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 621LL) )
            {
              v11 = 0;
              PointerDeviceSettingsFull = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Du, a2);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              *(_DWORD *)(W32GetUserSessionState(v341, v340) + 56696) = a2;
            }
            goto LABEL_250;
          case 'z':
            v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 37608);
            goto LABEL_29;
          case '{':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 622LL) )
            {
              v11 = 0;
              PointerDeviceSettingsFull = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Eu, a2);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              *(_DWORD *)(W32GetUserSessionState(v339, v338) + 37608) = a2;
            }
            goto LABEL_250;
          case '|':
            v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 37604);
            goto LABEL_29;
        }
        v334 = v6 - 125;
        if ( v6 == 125 )
        {
          if ( (unsigned int)CheckDesktopPolicy(0LL, 623LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 0x34u, 0x26Fu, a2);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            *(_DWORD *)(W32GetUserSessionState(v336, v335) + 37604) = a2;
          }
          goto LABEL_250;
        }
LABEL_787:
        v337 = v334 - 1;
        if ( v337 && v337 - 1 >= 2 )
        {
          goto LABEL_79;
        }
      }
LABEL_573:
      v272 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, Src, v11, PointerDeviceSettingsFull != 0);
      updated = v272 & 1;
      PointerDeviceSettingsFull = (v272 >> 1) & 1;
LABEL_574:
      v20 = v12;
      goto LABEL_31;
    }
    v342 = v6 == 130;
    v343 = v6 - 130;
LABEL_810:
    if ( !v342 )
    {
      v344 = v343 - 1;
      if ( v344 )
      {
        v345 = v344 - 1;
        if ( v345 )
        {
          v334 = v345 - 1;
          if ( v334 )
          {
            goto LABEL_787;
          }
        }
      }
    }
    goto LABEL_573;
  }
  if ( v6 == 120 )
  {
    v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 56696);
    goto LABEL_29;
  }
  if ( v6 <= 0x6F )
  {
    switch ( v6 )
    {
      case 'o':
        PointerDeviceSettingsFull = xxxSetIMEShowStatus(a2 != 0, v11, &v459);
        v20 = v12;
        updated = v459;
        goto LABEL_31;
      case 'e':
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x5Cu, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17304) = a2;
        }
        goto LABEL_250;
      case 'f':
        v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17308);
        goto LABEL_29;
      case 'g':
        v319 = 10;
        if ( a2 >= 0xA )
        {
          v319 = a2;
        }
        if ( v319 > 0x7FFFFFFF )
        {
          v319 = 0x7FFFFFFF;
        }
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v319);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17308) = v319;
        }
        goto LABEL_250;
      case 'j':
        v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53544);
        goto LABEL_29;
      case 'k':
        if ( (unsigned int)CheckDesktopPolicy(0LL, 94LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 4u, 0x5Eu, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v318, v317) + 53544) = a2;
        }
        goto LABEL_250;
      case 'l':
        v33 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 4992LL);
        goto LABEL_120;
      case 'm':
        if ( (unsigned int)CheckDesktopPolicy(0LL, 15LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 4u, 0xFu, a2);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v316, v315) + 21056) + 4992LL) = a2;
        }
        goto LABEL_250;
      case 'n':
        UserHandedness = GetIMEShowStatus(v16, 2LL);
        goto LABEL_159;
    }
LABEL_79:
    if ( v6 < 0xB6 )
    {
      v68 = 1439;
      goto LABEL_188;
    }
    v28 = v6 & 0x3000;
    if ( (v6 & 1) == 0 )
    {
      if ( v28 != 4096 )
      {
        v30 = *(unsigned int *)UPDWORDPointer(v6);
        *(_DWORD *)Src = v30;
        if ( v6 != 8204 || (_DWORD)v30 )
        {
          goto LABEL_83;
        }
        v37 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v30, v29) + 96) + 13456LL);
        goto LABEL_125;
      }
      v34 = 0;
      v35 = 0;
      if ( v6 >= 0x103E )
      {
LABEL_122:
        if ( v35 )
        {
          *(_DWORD *)Src = v34;
          goto LABEL_83;
        }
        if ( v6 == 4158 && IsRemoteConnection(v16, v17) && !(unsigned int)IsWDAGContainer(v47, v46) )
        {
          v50 = W32GetUserSessionState(v49, v48);
          v53 = W32GetUserSessionState(v52, v51);
          v56 = W32GetUserSessionState(v55, v54);
          v59 = W32GetUserSessionState(v58, v57);
          v62 = W32GetUserSessionState(v61, v60);
          v65 = W32GetUserSessionState(v64, v63);
          *(_DWORD *)Src = (*(_DWORD *)(v50 + 54356) & 0x2000 | *(_DWORD *)(v53 + 54356) & 2 | *(_DWORD *)(v65 + 54356) & 4 | *(_DWORD *)(W32GetUserSessionState(v67, v66) + 54356) & 8 | *(_DWORD *)(v56 + 54356) & 0x200 | *(_DWORD *)(v59 + 54356) & 0x800 | *(_DWORD *)(v62 + 54356) & 0x1000) != 0;
          v12 = v462;
          goto LABEL_83;
        }
        v36 = *(_DWORD *)(*(_QWORD *)&v473.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6));
        v37 = _bittest(&v36, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
LABEL_125:
        *(_DWORD *)Src = v37;
LABEL_83:
        PointerDeviceSettingsFull = v460;
        goto LABEL_30;
      }
      if ( *(int *)(W32GetUserSessionState(v16, 2LL) + 54356) >= 0 )
      {
        v16 = v6 - 4096;
        if ( v6 == 4096 )
        {
          goto LABEL_122;
        }
        v16 = v6 - 4106;
        if ( v6 == 4106 )
        {
          v34 = 1;
        }
        else
        {
          v16 = v6 - 4108;
          if ( v6 == 4108 )
          {
            goto LABEL_122;
          }
          v16 = v6 - 4124;
          if ( v6 == 4124 || v6 == 4126 )
          {
            goto LABEL_122;
          }
        }
      }
      else
      {
        v16 = v6 - 4104;
        if ( v6 == 4104 )
        {
          goto LABEL_1010;
        }
        if ( v6 == 4106 )
        {
          v34 = (*(_DWORD *)(W32GetUserSessionState(v6 - 4106, v17) + 54352) >> 17) & 1;
          v35 = v34;
          goto LABEL_122;
        }
        v16 = v6 - 4114;
        if ( v6 == 4114
          || (v16 = v6 - 4116, v6 == 4116)
          || (v16 = v6 - 4120, v6 == 4120)
          || (v16 = v6 - 4122, v6 == 4122) )
        {
LABEL_1010:
          if ( *(_DWORD *)(W32GetUserSessionState(v16, v17) + 44456) )
          {
            v35 = 1;
          }
          goto LABEL_122;
        }
        if ( v6 != 4132
          || !*(_DWORD *)(W32GetUserSessionState(v16, v17) + 44456)
          && !*(_DWORD *)(W32GetUserSessionState(v16, v17) + 50928) )
        {
          goto LABEL_122;
        }
      }
      v35 = 1;
      goto LABEL_122;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v475);
    v381 = CreateProfileUserName((__int64)&v475);
    v383 = v381;
    *(_QWORD *)&rcSrc2.left = v381;
    if ( v28 != 4096 )
    {
      if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4
        && (v468 = v11, v420 = UPDWORDPointer(v6), (unsigned int)CheckDesktopPolicy(v383, *(_QWORD *)(v420 + 8))) )
      {
        v421 = 0;
        PointerDeviceSettingsFull = 0;
        v460 = 0;
      }
      else
      {
        v421 = v468;
      }
      v20 = v12;
      if ( !v421 )
      {
        goto LABEL_960;
      }
      if ( v6 == 8235 || v6 == 8239 )
      {
        v20 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v6, (unsigned int)Src) )
        {
          PointerDeviceSettingsFull = 0;
          v460 = 0;
          v421 = 0;
        }
      }
      if ( v421 )
      {
        v422 = *(_QWORD *)(UPDWORDPointer(v6) + 8);
        v423 = UPDWORDPointer(v455);
        LODWORD(v452) = 4;
        updated = FastWriteProfileValue(
                    *(__int64 *)&rcSrc2.left,
                    *(unsigned int *)(v423 + 4),
                    v422,
                    4LL,
                    (__int64)&Src,
                    v452);
        PointerDeviceSettingsFull = updated;
        v460 = updated;
        v6 = v455;
      }
      else
      {
LABEL_960:
        updated = 0;
      }
      UPDWORDPointer(v6);
      if ( PointerDeviceSettingsFull )
      {
        v424 = (int)Src;
        *(_DWORD *)UPDWORDPointer(v455) = v424;
        if ( v455 > 0x2011 )
        {
          if ( v455 == 8211 )
          {
            v448 = (unsigned int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v448, v449);
          }
          else
          {
            v382 = 10LL;
            switch ( v455 )
            {
              case 0x201Du:
                TraceLoggingMouseWheelRoutingModeChange();
                break;
              case 0x201Fu:
                TraceLoggingSPISetPenVisualizationEvent();
                break;
              case 0x2029u:
                v447 = W32GetUserSessionState(v425, 10LL);
                CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v447 + 37536));
                break;
            }
          }
        }
        else
        {
          switch ( v455 )
          {
            case 0x2011u:
              if ( *(_DWORD *)UPDWORDPointer(8209LL) )
              {
                v444 = *(_DWORD *)UPDWORDPointer(v455);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v446, v445) + 21056) + 2232LL) = v444;
              }
              break;
            case 0x2001u:
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || (v437 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v437 = 0;
              }
              v438 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v437 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v439 = *(_DWORD *)UPDWORDPointer(v455);
                v440 = *((_DWORD *)v471 + 14);
                v443 = W32GetUserSessionState(v442, v441);
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v437,
                  v438,
                  *(void **)(v443 + 56744),
                  4u,
                  2u,
                  0xDu,
                  &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                  v440,
                  v439);
                PointerDeviceSettingsFull = v460;
              }
              break;
            case 0x2007u:
              v434 = *(_DWORD *)UPDWORDPointer(8199LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v436, v435) + 21056) + 7008LL) = v434;
              break;
            case 0x200Bu:
              v432 = (_DWORD *)UPDWORDPointer(8203LL);
              GreSetFontEnumeration(8 * (*v432 & 2 | 4u), v433);
              break;
            case 0x200Du:
              v429 = *(_DWORD *)UPDWORDPointer(8205LL);
              *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v431, v430) + 96) + 13456LL) = v429;
              break;
            default:
              if ( v455 == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
              {
                v426 = *(_DWORD *)UPDWORDPointer(v455);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v428, v427) + 21056) + 2228LL) = v426;
              }
              break;
          }
        }
      }
      goto LABEL_991;
    }
    v384 = *(_QWORD *)&rcDst.left;
    if ( *(_DWORD *)(*(_QWORD *)&rcDst.left + 54372LL) == 4
      && (unsigned int)CheckDesktopPolicy(v381, *(_QWORD *)(*(_QWORD *)&rcDst.left + 54376LL)) )
    {
      v11 = 0;
      PointerDeviceSettingsFull = 0;
    }
    if ( v11 )
    {
      LODWORD(v454) = 0;
      LODWORD(v452) = 8;
      ProfileValue = FastGetProfileValue(
                       v383,
                       *(unsigned int *)(v384 + 54372),
                       *(_QWORD *)(v384 + 54376),
                       0LL,
                       (__int64)&v465,
                       v452,
                       v454);
      memmove((char *)&v465 + ProfileValue, (const void *)(ProfileValue + v384 + 54356), 8LL - ProfileValue);
      v386 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
      v387 = *((_DWORD *)&v465 + ((unsigned __int64)(v6 - 4096) >> 6));
      if ( Src )
      {
        v388 = v386 | v387;
      }
      else
      {
        v388 = ~v386 & v387;
      }
      *((_DWORD *)&v465 + ((unsigned __int64)(v6 - 4096) >> 6)) = v388;
      LODWORD(v453) = 8;
      updated = FastWriteProfileValue(
                  v383,
                  *(unsigned int *)(v384 + 54372),
                  *(_QWORD *)(v384 + 54376),
                  3LL,
                  (__int64)&v465,
                  v453);
      PointerDeviceSettingsFull = updated;
    }
    else
    {
      updated = 0;
    }
    if ( !PointerDeviceSettingsFull )
    {
      goto LABEL_948;
    }
    v389 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v390 = 4 * ((unsigned __int64)(v6 - 4096) >> 6);
    v382 = *(_QWORD *)&v473.left;
    v391 = *(_DWORD *)(*(_QWORD *)&v473.left + v390);
    if ( Src )
    {
      v392 = v389 | v391;
    }
    else
    {
      v392 = ~v389 & v391;
    }
    *(_DWORD *)(v390 + *(_QWORD *)&v473.left) = v392;
    if ( v6 > 0x1025 )
    {
      if ( v6 != 4159 )
      {
        if ( v6 == 4175 || v6 == 4177 )
        {
          xxxWindowEvent(0x80000007, 0LL, v6, Src != 0LL, 0);
        }
        else
        {
          v412 = v6 - 4179;
          if ( v6 == 4179 )
          {
            NotifyISMPenButtonYieldSettingChange(v412, v382);
          }
          else if ( v6 == 4181 )
          {
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v412, v382) + 96) + 24320LL) = Src != 0LL;
          }
        }
        goto LABEL_948;
      }
      v413 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159, v382) + 21056);
      LODWORD(v413) = (*(_DWORD *)(W32GetUserSessionState(v415, v414) + 54356) ^ *(_DWORD *)(v413 + 7004)) & 0x80000000;
      v418 = W32GetUserSessionState(v417, v416);
      *(_DWORD *)(*(_QWORD *)(v418 + 21056) + 7004LL) ^= v413;
      SetPointer(1LL);
    }
    else
    {
      if ( v6 == 4133 )
      {
        v411 = (void *)ReferenceDwmApiPort(v390, v382);
        DwmAsyncNotifyWindowShadowChange(v411);
        goto LABEL_948;
      }
      v393 = v6 - 4101;
      if ( !v393 )
      {
        v407 = *(_QWORD *)(W32GetUserSessionState(v390, v382) + 21056);
        v403 = (*(_DWORD *)(W32GetUserSessionState(v409, v408) + 54356) ^ *(_DWORD *)(v407 + 7004)) & 4;
        goto LABEL_932;
      }
      v394 = v393 - 2;
      if ( !v394 )
      {
        v404 = *(_QWORD *)(W32GetUserSessionState(v390, v382) + 21056);
        v403 = (*(_DWORD *)(W32GetUserSessionState(v406, v405) + 54356) ^ *(_DWORD *)(v404 + 7004)) & 8;
        goto LABEL_932;
      }
      v395 = v394 - 2;
      if ( v395 )
      {
        v396 = v395 - 2;
        if ( v396 )
        {
          v397 = v396 - 16;
          if ( v397 )
          {
            if ( v397 != 8 )
            {
              goto LABEL_948;
            }
LABEL_944:
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v419 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v419 = 0LL;
            }
            xxxInternalInvalidate(v419, (HRGN)1, 0x10485u);
            goto LABEL_948;
          }
          SetPointer(1LL);
LABEL_948:
          v20 = v12;
LABEL_991:
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&v475,
            v382);
          goto LABEL_31;
        }
        v398 = *(_QWORD *)(W32GetUserSessionState(v390, v382) + 21056);
        v403 = (*(_DWORD *)(W32GetUserSessionState(v400, v399) + 54356) ^ *(_DWORD *)(v398 + 7004)) & 0x20;
LABEL_932:
        v410 = W32GetUserSessionState(v402, v401);
        *(_DWORD *)(*(_QWORD *)(v410 + 21056) + 7004LL) ^= v403;
        goto LABEL_948;
      }
    }
    CreateBitmapStrip(v390, v382);
    goto LABEL_944;
  }
  if ( v6 == 112 )
  {
    UserHandedness = GetMouseSensitivity(0LL);
LABEL_159:
    *(_DWORD *)Src = UserHandedness;
    goto LABEL_30;
  }
  if ( v6 == 113 )
  {
    if ( !(unsigned __int8)IsValidMouseSensitivity((unsigned int)Src) )
    {
      return 0LL;
    }
    if ( v11 )
    {
      RtlStringCchPrintfW(v479, 40LL, L"%d", Src);
      updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v479);
      PointerDeviceSettingsFull = updated;
    }
    else
    {
      updated = 0;
    }
    if ( PointerDeviceSettingsFull )
    {
      UpdateMouseSensitivity((unsigned int)Src);
      for ( i = 0; i < 2; ++i )
      {
        ResetAccelerationCurves(i);
      }
    }
    goto LABEL_250;
  }
  if ( v6 != 114 )
  {
    if ( v6 != 115 )
    {
      if ( v6 != 116 )
      {
        if ( v6 == 117 )
        {
          v323 = (unsigned int *)Src;
          *(_QWORD *)&v473.left = Src;
          if ( a2 && a2 != 12 || !Src || *(_DWORD *)Src != 12 )
          {
            return 0LL;
          }
          if ( v11 )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v324 = CreateProfileUserName((__int64)&rcDst);
            v325 = v324;
            *(_QWORD *)&rcSrc2.left = v324;
            v326 = L"1";
            v327 = L"1";
            if ( !*((_DWORD *)Src + 1) )
            {
              v327 = L"0";
            }
            v328 = FastWriteProfileStringW(v324, 48LL, (__int64)L"On", (__int64)v327);
            RtlStringCchPrintfW(v479, 40LL, L"%d", *((unsigned int *)Src + 2));
            v456 = v328 & FastWriteProfileStringW(v325, 48LL, (__int64)L"Locale", (__int64)v479);
            PointerDeviceSettingsFull = v456;
            if ( !v456 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)&v475.left + 23020LL) )
              {
                v326 = L"0";
              }
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"On", (__int64)v326);
              RtlStringCchPrintfW(v479, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v475.left + 23024LL));
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"Locale", (__int64)v479);
            }
            Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
              (__int64)&rcDst,
              v329);
            v323 = *(unsigned int **)&v473.left;
          }
          if ( PointerDeviceSettingsFull )
          {
            memmove((void *)(*(_QWORD *)&v475.left + 23016LL), v323, *v323);
            *(_DWORD *)(*(_QWORD *)&v475.left + 23016LL) = 12;
          }
          goto LABEL_30;
        }
        if ( v6 != 118 )
        {
          if ( !*(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 50216) || v464 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
            {
              v11 = 0;
              PointerDeviceSettingsFull = 0;
              v458 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Au, a2 != 0);
              v459 = updated;
              PointerDeviceSettingsFull = updated;
              v458 = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              v322 = *(volatile signed __int32 **)(W32GetUserSessionState(v321, v320) + 21056);
              if ( a2 )
              {
                _InterlockedOr(v322, 0x200u);
              }
              else
              {
                _InterlockedAnd(v322, 0xFFFFFDFF);
              }
              PointerDeviceSettingsFull = v458;
              updated = v459;
            }
            goto LABEL_250;
          }
LABEL_883:
          v68 = 329;
          goto LABEL_188;
        }
        v42 = **(_DWORD **)(W32GetUserSessionState(v16, 2LL) + 21056) >> 9;
        goto LABEL_141;
      }
      if ( a2 && a2 != 12 )
      {
        return 0LL;
      }
      v290 = (char *)Src;
      if ( !Src || *(_DWORD *)Src != 12 )
      {
        return 0LL;
      }
      v291 = 8;
      p_dwFlags = (DWORD *)(*(_QWORD *)&v475.left + 23020LL);
LABEL_630:
      memmove(v290 + 4, p_dwFlags, v291);
      goto LABEL_30;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50304) )
    {
      v332 = W32GetUserSessionState(v331, v330);
      RtlStringCchCopyW((char *)Src, 260LL, (char *)(*(_QWORD *)(v332 + 50304) + 4LL));
      goto LABEL_30;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v299 = CreateProfileUserName((__int64)&rcDst);
    LoadWallpaperFilenameFromRegistry(v299, (char *)Src, 0x104u);
LABEL_645:
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v298);
    goto LABEL_30;
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50336) == 0LL;
LABEL_28:
  v19 = !v18;
LABEL_29:
  *(_DWORD *)Src = v19;
LABEL_30:
  v20 = v12;
  updated = v456;
LABEL_31:
  v22 = v455;
LABEL_32:
  if ( updated )
  {
    if ( v20 )
    {
      EditionxxxBroadcastSPIChange(v22, (ULONG_PTR)v480, 1);
    }
  }
  return PointerDeviceSettingsFull;
}
