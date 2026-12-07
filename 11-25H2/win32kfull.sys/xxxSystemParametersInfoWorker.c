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
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // ecx
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // ebx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // edi
  BOOL v81; // ebx
  __int64 v82; // rdx
  __int64 v83; // r8
  unsigned int v84; // ebx
  struct _UNICODE_STRING *v85; // rax
  __int64 v86; // rdx
  struct _UNICODE_STRING *v87; // r15
  __int64 v88; // rcx
  int v89; // ebx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r15
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  unsigned __int8 v99; // al
  int v100; // ebx
  int v101; // ebx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rax
  UINT v108; // eax
  int v109; // ecx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  unsigned int v115; // ebx
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  INT v119; // ebx
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  struct tagMOUSEKEYS *v129; // r13
  __int64 v130; // rdx
  struct tagWND *v131; // rcx
  struct _UNICODE_STRING *v132; // rbx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rax
  int v146; // eax
  int *v147; // r13
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  int v152; // ebx
  int v153; // eax
  unsigned int v154; // r15d
  __int64 v155; // rdx
  __int64 v156; // rcx
  int v157; // esi
  int v158; // eax
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rax
  int v162; // ecx
  int v163; // edx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  unsigned int v169; // ebx
  __int64 v170; // rax
  __int64 v171; // rdx
  __int64 v172; // rcx
  INT v173; // ebx
  __int64 v174; // rax
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  void *v184; // r8
  _DWORD *v185; // rbx
  UINT DpiForSystem; // eax
  UINT v187; // eax
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // rax
  int v191; // eax
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // rax
  bool v195; // zf
  struct _UNICODE_STRING *v196; // rax
  int v197; // ebx
  __int64 v198; // rdx
  _DWORD *v199; // rdi
  __int64 v200; // rcx
  __int64 v201; // rdx
  __int64 v202; // rbx
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rbx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rcx
  __int64 v211; // rdx
  _DWORD *v212; // rbx
  int v213; // ecx
  struct tagMOUSEKEYS *v214; // rbx
  __int64 v215; // rcx
  int v216; // edx
  unsigned int v217; // ecx
  struct _UNICODE_STRING *v218; // rsi
  __int64 v219; // rdx
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // rdx
  __int64 v223; // rcx
  __int64 v224; // rsi
  __int64 v225; // rdx
  __int64 v226; // rcx
  __int16 v227; // bx
  __int64 v228; // rdx
  __int64 v229; // rcx
  __int64 v230; // rax
  __int64 v231; // rcx
  int v232; // edi
  __int64 v233; // rdx
  __int64 v234; // rdx
  __int64 v235; // rcx
  struct tagTHREADINFO *v236; // rbx
  _DWORD *v237; // rbx
  __int64 v238; // rdx
  __int64 v239; // rcx
  __int64 v240; // rdx
  __int64 v241; // rcx
  __int64 v242; // rcx
  __int64 v243; // rdx
  __int64 v244; // rax
  const RECT *p_rcSrc2; // rdi
  __int64 v246; // rcx
  __int64 v247; // rax
  __int64 v248; // rdx
  __int64 v249; // rcx
  char v250; // bl
  __int64 v251; // rdx
  __int64 v252; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v254; // rax
  __int64 v255; // rdx
  char v256; // cl
  _DWORD *v257; // rcx
  int v258; // ebx
  int v259; // edi
  int v260; // esi
  int v261; // r14d
  __int64 v262; // rax
  __int64 v263; // rdx
  __int64 v264; // rcx
  __int64 v265; // rdx
  __int64 v266; // rcx
  struct CMonitorTopology *v267; // rdx
  __int64 v268; // rcx
  char v269; // di
  __int64 v270; // rax
  WPP_TRACE_CONTROL_BLOCK *v271; // rcx
  char v272; // di
  __int64 v273; // rax
  unsigned int v274; // eax
  __int64 v275; // rax
  __int64 v276; // rdx
  __int64 v277; // rcx
  int v278; // ebx
  __int64 v279; // rdx
  __int64 v280; // rcx
  const wchar_t *v281; // r9
  __int64 v282; // rax
  const wchar_t *v283; // r9
  __int64 UserSessionState; // rax
  struct tagSOUNDSENTRYW *v285; // rbx
  __int64 v286; // rcx
  int v287; // edx
  unsigned int v288; // ecx
  struct _UNICODE_STRING *ProfileUserName; // rsi
  __int64 v290; // rdx
  struct tagSOUNDSENTRYW *v291; // r15
  char *v292; // rcx
  unsigned int v293; // eax
  DWORD *p_dwFlags; // rdx
  _DWORD *v295; // rbx
  __int64 v296; // rdx
  __int64 v297; // rcx
  __int64 v298; // rax
  __int64 v299; // rdx
  __int64 v300; // rdx
  __int64 v301; // rax
  __int64 v302; // rax
  __int64 v303; // rdx
  __int64 v304; // rcx
  __int64 v305; // rdx
  __int64 v306; // rcx
  __int64 v307; // rdx
  unsigned int v308; // ebx
  __int64 v309; // rbx
  struct tagTHREADINFO *v310; // rax
  __int64 v311; // rdx
  __int64 v312; // rcx
  __int64 v313; // rbx
  __int64 v314; // rcx
  __int64 v315; // rdx
  __int64 v316; // rcx
  __int64 v317; // rdx
  __int64 v318; // rcx
  __int64 v319; // rdx
  __int64 v320; // rcx
  unsigned int v321; // ebx
  __int64 v322; // rdx
  __int64 v323; // rcx
  volatile signed __int32 *v324; // rcx
  unsigned int *v325; // r13
  __int64 v326; // rax
  __int64 v327; // rdi
  const wchar_t *v328; // rsi
  const wchar_t *v329; // r9
  int v330; // ebx
  __int64 v331; // rdx
  __int64 v332; // rdx
  __int64 v333; // rcx
  __int64 v334; // rax
  unsigned int i; // ebx
  unsigned int v336; // eax
  __int64 v337; // rdx
  __int64 v338; // rcx
  unsigned int v339; // eax
  __int64 v340; // rdx
  __int64 v341; // rcx
  __int64 v342; // rdx
  __int64 v343; // rcx
  bool v344; // zf
  unsigned int v345; // eax
  unsigned int v346; // eax
  unsigned int v347; // eax
  struct tagMOUSEKEYS *v348; // rax
  const RECT *v349; // rsi
  __int64 v350; // rdx
  __int64 v351; // rcx
  __int64 v352; // rdx
  __int64 v353; // rcx
  unsigned int v354; // eax
  __int64 DispInfo; // rax
  __int64 v356; // rcx
  int v357; // ecx
  InteractiveControlManager *v358; // rax
  __int64 v359; // r9
  InteractiveControlManager *v360; // rax
  __int64 v361; // r8
  __int64 v362; // r9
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
  __int64 v373; // rdx
  __int64 v374; // rcx
  __int64 v375; // rax
  __int64 v376; // rdx
  __int64 v377; // rax
  __int64 v378; // rdx
  __int64 v379; // rcx
  __int64 v380; // rdx
  __int64 v381; // rcx
  _DWORD *v382; // rcx
  __int64 v383; // rdx
  __int64 v384; // rcx
  __int64 v385; // rax
  __int64 v386; // rdx
  __int64 v387; // r15
  __int64 v388; // r13
  unsigned int ProfileValue; // eax
  int v390; // r8d
  int v391; // eax
  int v392; // eax
  int v393; // r8d
  __int64 v394; // rcx
  int v395; // eax
  int v396; // eax
  unsigned int v397; // ebx
  unsigned int v398; // ebx
  unsigned int v399; // ebx
  unsigned int v400; // ebx
  unsigned int v401; // ebx
  __int64 v402; // rbx
  __int64 v403; // rdx
  __int64 v404; // rcx
  __int64 v405; // rdx
  __int64 v406; // rcx
  int v407; // ebx
  __int64 v408; // rbx
  __int64 v409; // rdx
  __int64 v410; // rcx
  __int64 v411; // rbx
  __int64 v412; // rdx
  __int64 v413; // rcx
  __int64 v414; // rax
  void *v415; // rax
  __int64 v416; // rcx
  __int64 v417; // rbx
  __int64 v418; // rdx
  __int64 v419; // rcx
  __int64 v420; // rdx
  __int64 v421; // rcx
  __int64 v422; // rax
  struct tagWND *v423; // rcx
  __int64 v424; // rax
  unsigned int v425; // r15d
  __int64 v426; // rbx
  __int64 v427; // rax
  int v428; // ebx
  __int64 v429; // rcx
  int v430; // ebx
  __int64 v431; // rdx
  __int64 v432; // rcx
  int v433; // ebx
  __int64 v434; // rdx
  __int64 v435; // rcx
  _DWORD *v436; // rax
  __int64 v437; // rdx
  int v438; // ebx
  __int64 v439; // rdx
  __int64 v440; // rcx
  char v441; // r14
  char v442; // r15
  int v443; // ebx
  int v444; // edi
  __int64 v445; // rdx
  __int64 v446; // rcx
  __int64 v447; // rax
  int v448; // ebx
  __int64 v449; // rdx
  __int64 v450; // rcx
  __int64 v451; // rax
  unsigned int *v452; // rax
  __int64 v453; // rdx
  __int64 v454; // rdx
  __int64 v455; // rcx
  __int64 v456; // [rsp+28h] [rbp-440h]
  __int64 v457; // [rsp+28h] [rbp-440h]
  __int64 v458; // [rsp+30h] [rbp-438h]
  unsigned int v459; // [rsp+80h] [rbp-3E8h]
  int v460; // [rsp+84h] [rbp-3E4h]
  void *Src; // [rsp+88h] [rbp-3E0h] BYREF
  int v462; // [rsp+90h] [rbp-3D8h] BYREF
  int v463; // [rsp+94h] [rbp-3D4h] BYREF
  int v464; // [rsp+98h] [rbp-3D0h]
  char v465; // [rsp+9Ch] [rbp-3CCh]
  int v466; // [rsp+A0h] [rbp-3C8h]
  struct tagMOUSEKEYS *Current; // [rsp+A8h] [rbp-3C0h] BYREF
  int v468; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 v469; // [rsp+B8h] [rbp-3B0h] BYREF
  char v470; // [rsp+C0h] [rbp-3A8h]
  int v471; // [rsp+C4h] [rbp-3A4h]
  unsigned int v472; // [rsp+C8h] [rbp-3A0h]
  int v473; // [rsp+CCh] [rbp-39Ch]
  unsigned int v474; // [rsp+D0h] [rbp-398h]
  struct tagPROCESSINFO *v475; // [rsp+D8h] [rbp-390h]
  struct tagSOUNDSENTRYW *v476; // [rsp+E0h] [rbp-388h]
  struct tagRECT v477; // [rsp+F0h] [rbp-378h] BYREF
  int v478; // [rsp+100h] [rbp-368h]
  struct tagRECT v479; // [rsp+110h] [rbp-358h] BYREF
  tagRECT rcDst; // [rsp+140h] [rbp-328h] BYREF
  __int128 v481; // [rsp+150h] [rbp-318h]
  RECT rcSrc2; // [rsp+160h] [rbp-308h] BYREF
  unsigned __int16 v483[40]; // [rsp+170h] [rbp-2F8h] BYREF
  _WORD v484[40]; // [rsp+1C0h] [rbp-2A8h] BYREF
  _BYTE v485[528]; // [rsp+210h] [rbp-258h] BYREF

  v474 = a4;
  v6 = (unsigned int)this;
  v459 = (unsigned int)this;
  LODWORD(v469) = (_DWORD)this;
  Src = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this);
  v475 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
    v475 = v8;
  }
  v10 = 0;
  v460 = 0;
  v463 = 0;
  v11 = a4 & 1;
  v472 = v11;
  v12 = (a4 >> 1) & 1;
  v466 = v12;
  v478 = v12;
  PointerDeviceSettingsFull = !(a4 & 1);
  v464 = PointerDeviceSettingsFull;
  v462 = PointerDeviceSettingsFull;
  v468 = v474 & 0x8000;
  v473 = 0;
  *(_QWORD *)&v479.left = W32GetUserSessionState(v9, v8);
  v476 = (struct tagSOUNDSENTRYW *)(*(_QWORD *)&v479.left + 22128LL);
  Current = (struct tagMOUSEKEYS *)(*(_QWORD *)&v479.left + 21760LL);
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v479.left + 22240LL;
  *(_QWORD *)&rcDst.left = W32GetUserSessionState(*(_QWORD *)&v479.left + 22240LL, *(_QWORD *)&v479.left);
  *(_QWORD *)&v477.left = *(_QWORD *)&rcDst.left + 54356LL;
  v484[0] = 0;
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
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v475 + 3) >= 0 && !CanForceForeground(v475, v14) )
  {
    goto LABEL_187;
  }
  v16 = *(_QWORD *)(W32GetUserGdiSessionState(v15, v14) + 40);
  if ( *(_QWORD *)v475 == v16 )
  {
    v17 = 2LL;
LABEL_15:
    v462 = 1;
    v464 = 1;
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
      v471 = 2;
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
    v471 = 16;
    goto LABEL_241;
  }
  v26 = 2;
LABEL_61:
  v471 = v26;
  if ( v26 == 2 )
  {
LABEL_62:
    v27 = CheckGrantedAccess(*((_DWORD *)v475 + 170), 2u);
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
  if ( v471 == 2 )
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
        *(_DWORD *)(W32GetUserSessionState(v455, v454) + 20248) = a2 != 0;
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
          v295 = Src;
          if ( !Src || a2 != 8 )
          {
            return 0LL;
          }
          *(_DWORD *)Src = 8;
          v295[1] = *(_WORD *)(W32GetUserSessionState(v16, 2LL) + 54354) & 1;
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
              v292 = (char *)Src;
              if ( !Src || *(_DWORD *)Src != 56 )
              {
                return 0LL;
              }
              v293 = 52;
              p_dwFlags = &v476->dwFlags;
              goto LABEL_630;
            case 'A':
              v285 = (struct tagSOUNDSENTRYW *)Src;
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
              v286 = *((unsigned int *)Src + 1);
              if ( (*((_DWORD *)Src + 1) & 7) != (_DWORD)v286
                || *((_DWORD *)Src + 8) > 3u
                || *((_DWORD *)Src + 2)
                || *((_DWORD *)Src + 5) )
              {
                return 0LL;
              }
              v287 = *(_DWORD *)(W32GetUserSessionState(v286, 2LL) + 22132);
              v288 = *((_DWORD *)Src + 1) | 2;
              if ( (v287 & 2) == 0 )
              {
                v288 = *((_DWORD *)Src + 1) & 0xFFFFFFFD;
              }
              *((_DWORD *)Src + 1) = v288;
              if ( v11 )
              {
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                updated = SetSoundSentry(ProfileUserName, v285);
                PointerDeviceSettingsFull = updated;
                v291 = v476;
                if ( !updated )
                {
                  SetSoundSentry(ProfileUserName, v476);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v290);
              }
              else
              {
                updated = 0;
                v291 = v476;
              }
              if ( PointerDeviceSettingsFull )
              {
                memmove(v291, v285, v285->cbSize);
                v291->cbSize = 56;
                SetAccessEnabledFlag();
              }
              goto LABEL_250;
            case 'B':
              Current = (struct tagMOUSEKEYS *)Src;
              *((_DWORD *)Src + 1) = *(_DWORD *)(*(_QWORD *)&v479.left + 22228LL);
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
              v22 = v459;
              v20 = v12;
              updated = v463;
              PointerDeviceSettingsFull = v462;
              goto LABEL_32;
            case 'C':
              updated = SetHighContrastWorker(
                          (struct tagINTERNALSETHIGHCONTRAST *volatile)Src,
                          v11,
                          (unsigned int *)&v462);
              v20 = v12;
              PointerDeviceSettingsFull = v462;
              goto LABEL_31;
            case 'D':
              v212 = Src;
              v213 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 17;
              break;
            case 'E':
              if ( v11 )
              {
                v283 = L"1";
                if ( !a2 )
                {
                  v283 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v283);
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
              v212 = Src;
              v213 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 18;
              break;
            case 'G':
              if ( v11 )
              {
                v281 = L"1";
                if ( !a2 )
                {
                  v281 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v281);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v282 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v282 + 54352) |= 0x40000u;
                }
                else
                {
                  *(_DWORD *)(v282 + 54352) &= ~0x40000u;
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
            RtlStringCchPrintfW(v483, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v483);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            v275 = W32GetUserSessionState(v16, v17);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v275 + 54352) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v275 + 54352) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v278 = (*(_DWORD *)(W32GetUserSessionState(v277, v276) + 54352) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v280, v279) + 21056) + 2176LL) = v278;
          }
          goto LABEL_250;
        }
        if ( v6 == 44 )
        {
LABEL_462:
          v191 = xxxSetSPIMetrics(0LL, v6, (struct tagMINIMIZEDMETRICS *)Src, v11, &v463);
          updated = v463;
          if ( v191 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v463;
            }
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
          RtlLoadStringOrError(135LL, (__int64)v484, 40LL, 0LL);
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
                  v244 = MonitorFromRect((__int64)Src, 1u, 0);
                }
                else
                {
                  v244 = *(_QWORD *)(GetDispInfo(v16, 2LL) + 104);
                }
                v469 = v244;
                rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v244);
                p_rcSrc2 = &rcSrc2;
                if ( Src )
                {
                  p_rcSrc2 = (const RECT *)Src;
                }
                if ( !IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) )
                {
                  goto LABEL_187;
                }
                v246 = *(_QWORD *)&rcDst.left - *(_QWORD *)&p_rcSrc2->left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&p_rcSrc2->left )
                {
                  v246 = *(_QWORD *)&rcDst.right - *(_QWORD *)&p_rcSrc2->right;
                }
                if ( v246 )
                {
                  goto LABEL_187;
                }
                rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v469);
                v247 = *(_QWORD *)&rcSrc2.left - *(_QWORD *)&rcDst.left;
                if ( *(_QWORD *)&rcSrc2.left == *(_QWORD *)&rcDst.left )
                {
                  v247 = *(_QWORD *)&rcSrc2.right - *(_QWORD *)&rcDst.right;
                }
                if ( v247 )
                {
                  Current = 0LL;
                  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
                  {
                    Current = (struct tagMOUSEKEYS *)CTopologyManager::GetCurrent(v249, v248);
                  }
                  v250 = 1;
                  updated = 1;
                  if ( (W32GetCurrentThreadDpiAwarenessContext(v249, v248) & 0xF) != 2 )
                  {
                    if ( *((_QWORD *)PtiCurrent() + 62) )
                    {
                      v252 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL);
                      if ( (*(_DWORD *)(v252 + 64) & 1) != 0 )
                      {
                        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v252, v251);
                        LogicalToPhysicalDPIRect(
                          (__int64)&rcDst,
                          (__int64)&rcDst,
                          CurrentThreadDpiAwarenessContext,
                          (__int64)&v469);
                      }
                    }
                  }
                  rcSrc2 = rcDst;
                  v254 = *(_QWORD *)(v469 + 40);
                  v477 = *(struct tagRECT *)(v254 + 44);
                  v479 = *(struct tagRECT *)(v254 + 28);
                  InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v469, &v479, &v477, &rcSrc2, a2 != 0);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                    || (v256 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v256 = 0;
                  }
                  v465 = v256;
                  v470 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v256 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v257 = *(_DWORD **)(v469 + 40);
                    v258 = v257[14];
                    v259 = v257[13];
                    v260 = v257[12];
                    v261 = v257[11];
                    v262 = W32GetUserSessionState(v257, v255);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v465,
                      v470,
                      *(void **)(v262 + 56744),
                      4u,
                      7u,
                      0xAu,
                      &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                      v261,
                      v260,
                      v259,
                      v258,
                      rcDst.left,
                      rcDst.top,
                      rcDst.right,
                      rcDst.bottom);
                    v12 = v466;
                    v250 = 1;
                  }
                  v263 = v469;
                  *(_DWORD *)(*(_QWORD *)(v469 + 40) + 44LL) = rcDst.left;
                  *(_DWORD *)(*(_QWORD *)(v263 + 40) + 48LL) = rcDst.top;
                  *(_DWORD *)(*(_QWORD *)(v263 + 40) + 52LL) = rcDst.right;
                  v264 = *(_QWORD *)(v263 + 40);
                  *(_DWORD *)(v264 + 56) = rcDst.bottom;
                  CTopologyManager::UpdateCurrent(v264, v263);
                  v268 = *(_QWORD *)(GetDispInfo(v266, v265) + 104);
                  if ( v469 == v268 )
                  {
                    SortMonitorsInSpatialOrder(v268, (__int64)v267);
                  }
                  if ( a2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v250 = 0;
                    }
                    v269 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v250 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v270 = W32GetUserSessionState(WPP_GLOBAL_Control, v267);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v250,
                        v269,
                        *(void **)(v270 + 56744),
                        4u,
                        7u,
                        0xBu,
                        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
                    }
                    DesktopRecalc::OnWorkAreaChanged((DesktopRecalc *)Current, v267);
                  }
                  else
                  {
                    v271 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v250 = 0;
                    }
                    v272 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v250 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v273 = W32GetUserSessionState(WPP_GLOBAL_Control, v267);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v250,
                        v272,
                        *(void **)(v273 + 56744),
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
                  DwmNotifyWorkAreaChanged((__int64)v271, (__int64)v267);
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
                v237 = Src;
                if ( a2 && a2 != 28 || !Src || *(_DWORD *)Src != 28 )
                {
                  return 0LL;
                }
                memmove((char *)Src + 4, &Current->dwFlags, 0x18uLL);
                *((_DWORD *)Src + 1) &= 0x4CFFFFFFu;
                if ( *(_BYTE *)(W32GetUserSessionState(v239, v238) + 22071) )
                {
                  v237[1] |= 0x80000000;
                }
                v242 = (*(unsigned __int16 *)(W32GetUserSessionState(v241, v240) + 21788) & 3u) << 24;
                v237[1] |= v242;
                v237[1] |= (*(_WORD *)(W32GetUserSessionState(v242, v243) + 21790) & 3) << 28;
                goto LABEL_30;
              case '7':
                v214 = (struct tagMOUSEKEYS *)Src;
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
                v215 = *((_DWORD *)Src + 1) & 0x4CFFFFFF;
                *((_DWORD *)Src + 1) = v215;
                if ( (unsigned __int8)v215 != (_DWORD)v215 )
                {
                  return 0LL;
                }
                v216 = *(_DWORD *)(W32GetUserSessionState(v215, 2LL) + 21764);
                v217 = v214->dwFlags | 2;
                if ( (v216 & 2) == 0 )
                {
                  v217 = v214->dwFlags & 0xFFFFFFFD;
                }
                v214->dwFlags = v217;
                if ( v214->iMaxSpeed - 10 > 0x15E || v214->iTimeToMaxSpeed - 1000 > 0xFA0 )
                {
                  return 0LL;
                }
                if ( v11 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                  v218 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                  updated = SetMouseKeys(v218, v214);
                  PointerDeviceSettingsFull = updated;
                  v464 = updated;
                  if ( !updated )
                  {
                    SetMouseKeys(v218, Current);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&rcDst,
                    v219);
                }
                else
                {
                  updated = 0;
                }
                if ( PointerDeviceSettingsFull )
                {
                  memmove(Current, v214, v214->cbSize);
                  Current->cbSize = 28;
                  CalculateMouseTable();
                  v223 = *(unsigned int *)(W32GetUserSessionState(v221, v220) + 21764);
                  if ( (v223 & 1) != 0 )
                  {
                    v224 = W32GetUserSessionState(v223, v222);
                    v227 = *(_WORD *)(W32GetUserSessionState(v226, v225) + 15000);
                    v230 = W32GetUserSessionState(v229, v228);
                    v231 = *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v227 >> 2) + v224 + 15356);
                    v232 = v231 & (1 << (2 * (*(_WORD *)(v230 + 15000) & 3) + 1));
                    v235 = (*(_DWORD *)(W32GetUserSessionState(v231, v233) + 21764) >> 7) & 1;
                    *(_BYTE *)(W32GetUserSessionState(v235, v234) + 22071) = (_DWORD)v235 != (v232 != 0);
                    MKShowMouseCursor();
                    PointerDeviceSettingsFull = v464;
                  }
                  else
                  {
                    MKHideMouseCursor();
                  }
                  SetAccessEnabledFlag();
                  v236 = PtiCurrent();
                  if ( ((*((_DWORD *)v236 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0 )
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
            v212 = Src;
            v213 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 15;
LABEL_491:
            *v212 = v213 & 1;
            goto LABEL_150;
          }
          goto LABEL_462;
        }
        v185 = Src;
        *(_DWORD *)Src = 108;
        DpiForSystem = GetDpiForSystem();
        v185[1] = GetDpiDependentMetric(18, DpiForSystem);
        v187 = GetDpiForSystem();
        v185[2] = GetDpiDependentMetric(19, v187);
        v185[3] = (*(_DWORD *)(W32GetUserSessionState(v189, v188) + 54352) >> 21) & 1;
        DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
        v184 = v185 + 4;
LABEL_436:
        GreExtGetObjectW(*(Gre::Base **)(DpiMetricsForCurrentThread + 72), 92LL, (__int64)v184);
        goto LABEL_30;
      }
      if ( v6 <= 0x5A )
      {
        if ( v6 == 90 )
        {
          v309 = *(_QWORD *)Src;
          v310 = PtiCurrent();
          v313 = HKLtoPKL((__int64)v310, v309);
          if ( !v313 )
          {
            return 0LL;
          }
          if ( PointerDeviceSettingsFull )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v312, v311) + 15288;
            *(_QWORD *)&rcDst.right = v313;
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
              v308 = a2 != 0 ? 2 : 0;
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v308);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                GreSetFontEnumeration(v308 | 4, v307);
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v306, v305) + 21056) + 2168LL) = a2;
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v304, v303) + 21056) + 2172LL) = a2;
              }
              goto LABEL_250;
            case 'W':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v302 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemCursorsFromRegistry(v302, 2);
              goto LABEL_645;
            case 'X':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v298 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemIconsFromRegistry(v298, v299);
              goto LABEL_645;
            case 'Y':
              if ( !*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 15288) )
              {
                v70 = 21;
                goto LABEL_188;
              }
              *(_QWORD *)Src = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v297, v296) + 15288) + 40LL);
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
          RtlStringCchPrintfW(v483, 40LL, L"%d", a2);
          updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v483);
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
              v314 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
              if ( a2 )
              {
                *(_DWORD *)(v314 + 7004) |= 2u;
              }
              else
              {
                *(_DWORD *)(v314 + 7004) &= ~2u;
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
        v44 = *(_DWORD *)(W32GetUserSessionState(v316, v315) + 17320) + 1;
      }
      else
      {
        v44 = *(_DWORD *)(W32GetUserSessionState(v316, v315) + 17320);
      }
LABEL_149:
      *(_DWORD *)Src = v44;
      goto LABEL_150;
    }
    if ( v6 == 43 )
    {
      v199 = Src;
      *(_DWORD *)Src = 20;
      v200 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056);
      v199[1] = *(_DWORD *)(v200 + 2124) - 6;
      v202 = *(_QWORD *)(W32GetUserSessionState(v200, v201) + 21056);
      v205 = (unsigned int)(*(_DWORD *)(v202 + 2084)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v204, v203) + 21056) + 2124LL));
      v199[2] = v205;
      v207 = *(_QWORD *)(W32GetUserSessionState(v205, v206) + 21056);
      v210 = (unsigned int)(*(_DWORD *)(v207 + 2088)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v209, v208) + 21056) + 2128LL));
      v199[3] = v210;
      v199[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v210, v211) + 21056) + 2120LL);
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
              v170 = PsGetCurrentProcessWin32Process(v165);
              if ( v170 )
              {
                v172 = -*(_QWORD *)v170;
                v171 = -(__int64)(*(_QWORD *)v170 != 0LL);
                v170 &= v171;
              }
              v173 = *(unsigned __int16 *)(v170 + 272);
              v174 = W32GetUserSessionState(v172, v171);
              v169 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v174 + 21056) + 6998LL), v173);
              v176 = PsGetCurrentProcessWin32Process(v175);
              if ( v176 )
              {
                v176 &= -(__int64)(*(_QWORD *)v176 != 0LL);
              }
              a2 = EngMulDiv(v169, 96, *(unsigned __int16 *)(v176 + 272));
            }
            else
            {
              v166 = W32GetUserSessionState(v165, v164);
              v169 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v166 + 21056) + 6998LL), 96);
            }
            v178 = *(_QWORD *)(W32GetUserSessionState(v168, v167) + 21056);
            if ( v169 <= *(_DWORD *)(v178 + 2308) )
            {
              v178 = *(_QWORD *)(W32GetUserSessionState(v178, v177) + 21056);
              v169 = *(_DWORD *)(v178 + 2308);
            }
            v180 = *(_QWORD *)(W32GetUserSessionState(v178, v177) + 21056);
            if ( a2 <= *(_DWORD *)(v180 + 2428) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v180, v179) + 21056) + 2428LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 65LL, v169);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(19LL, v169);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v182, v181) + 21056) + 2480LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v108 = GetDpiForSystem();
        v109 = 19;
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
                RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v483, 10LL, 0LL);
                updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v483);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v107 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v107 + 54352) |= 0x80000u;
                }
                else
                {
                  *(_DWORD *)(v107 + 54352) &= ~0x80000u;
                }
              }
              goto LABEL_250;
            }
            if ( v6 == 3 )
            {
              v105 = *(unsigned int *)(W32GetUserSessionState(13LL, 2LL) + 17312);
              *(_DWORD *)Src = v105;
              *((_DWORD *)Src + 1) = *(_DWORD *)(W32GetUserSessionState(v105, v106) + 17316);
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
                v71 = 31;
                if ( a2 <= 0x1F )
                {
                  v71 = a2;
                }
                v466 = v71;
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v71);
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
                v74 = v466 | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFFE0;
                goto LABEL_249;
              }
              v84 = 1;
              if ( (int)a2 > 1 )
              {
                v84 = a2;
              }
              if ( v84 >= 0x32 )
              {
                v84 = 50;
              }
              if ( v84 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
              {
                goto LABEL_257;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v85 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
              v87 = v85;
              if ( v11 )
              {
                updated = SetWindowMetricInt(v85, 136LL, v84);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                xxxSetAndDrawNCMetrics(v87, v84, 0LL);
                v89 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v88) + 4);
                v92 = W32GetUserSessionState(v91, v90);
                bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v92 + 44480) + 48LL), v89 + 3);
              }
              goto LABEL_265;
            }
            if ( !v11 )
            {
LABEL_278:
              if ( PointerDeviceSettingsFull )
              {
                v100 = *(_DWORD *)Src;
                *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17312) = v100;
                v101 = *((_DWORD *)Src + 1);
                *(_DWORD *)(W32GetUserSessionState(v103, v102) + 17316) = v101;
                LOBYTE(v104) = *((_DWORD *)Src + 2) != 0;
                EnableMouseAcceleration(v104);
              }
              goto LABEL_30;
            }
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v93 = CreateProfileUserName((__int64)&rcDst);
            v474 = UpdateWinIniInt(v93, 0xCu, 0xAu, *(unsigned int *)Src);
            v466 = UpdateWinIniInt(v93, 0xCu, 0xBu, *((unsigned int *)Src + 1));
            v94 = UpdateWinIniInt(v93, 0xCu, 0xCu, *((unsigned int *)Src + 2));
            v473 = v94;
            v96 = v474;
            if ( v474 )
            {
              if ( v466 && v94 )
              {
                v10 = 1;
                v460 = 1;
LABEL_277:
                PointerDeviceSettingsFull = v10;
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v95);
                goto LABEL_278;
              }
              v97 = W32GetUserSessionState(v474, v95);
              UpdateWinIniInt(v93, 0xCu, 0xAu, *(unsigned int *)(v97 + 17312));
            }
            if ( v466 )
            {
              v98 = W32GetUserSessionState(v96, v95);
              UpdateWinIniInt(v93, 0xCu, 0xBu, *(unsigned int *)(v98 + 17316));
            }
            if ( v473 )
            {
              v99 = MouseAccelerationEnabled();
              UpdateWinIniInt(v93, 0xCu, 0xCu, v99);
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
              v116 = PsGetCurrentProcessWin32Process(v111);
              if ( v116 )
              {
                v118 = -*(_QWORD *)v116;
                v117 = -(__int64)(*(_QWORD *)v116 != 0LL);
                v116 &= v117;
              }
              v119 = *(unsigned __int16 *)(v116 + 272);
              v120 = W32GetUserSessionState(v118, v117);
              v115 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v120 + 21056) + 6998LL), v119);
              v122 = PsGetCurrentProcessWin32Process(v121);
              if ( v122 )
              {
                v122 &= -(__int64)(*(_QWORD *)v122 != 0LL);
              }
              a2 = EngMulDiv(v115, 96, *(unsigned __int16 *)(v122 + 272));
            }
            else
            {
              v112 = W32GetUserSessionState(v111, v110);
              v115 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v112 + 21056) + 6998LL), 96);
            }
            v124 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 21056);
            if ( v115 <= *(_DWORD *)(v124 + 2304) )
            {
              v124 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056);
              v115 = *(_DWORD *)(v124 + 2304);
            }
            v126 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056);
            if ( a2 <= *(_DWORD *)(v126 + 2424) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v126, v125) + 21056) + 2424LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 64LL, v115);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(18LL, v115);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v128, v127) + 21056) + 2476LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v108 = GetDpiForSystem();
        v109 = 18;
LABEL_292:
        *(_DWORD *)Src = GetDpiDependentMetric(v109, v108);
        goto LABEL_293;
      }
      if ( v6 == 14 )
      {
        v162 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50328);
        v163 = -v162;
        if ( v162 > 0 )
        {
          v163 = v162;
        }
        v33 = v163 / 1000;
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
          if ( *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50216) && !v468 )
          {
            goto LABEL_883;
          }
          v135 = W32GetUserSessionState(v134, v133);
          v138 = W32GetUserSessionState(v137, v136);
          *(_DWORD *)(v138 + 53612) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v140, v139) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
            v462 = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v463 = updated;
            PointerDeviceSettingsFull = updated;
            v462 = updated;
          }
          else
          {
            updated = 0;
          }
          if ( !PointerDeviceSettingsFull )
          {
            goto LABEL_250;
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v142, v141) + 20248) )
          {
            v145 = W32GetUserSessionState(v144, v143);
            CInputGlobals::UpdateLastInputTime(
              *(_QWORD *)(v145 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              7LL);
            updated = v463;
            PointerDeviceSettingsFull = v462;
          }
          v146 = *(_DWORD *)(v135 + 50328);
          if ( v146 >= 0 )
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
          *(_DWORD *)(v135 + 50328) = -v146;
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
            v74 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFF9F;
LABEL_249:
            *(_DWORD *)(W32GetUserSessionState(v73, v72) + 13892) = v74;
            v77 = W32GetUserSessionState(v76, v75);
            SetKeyboardRate(*(unsigned int *)(v77 + 13892), v78);
            goto LABEL_250;
          }
          if ( a2 == -1 && Src )
          {
LABEL_187:
            v70 = 87;
LABEL_188:
            UserSetLastError(v70);
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v129 = (struct tagMOUSEKEYS *)CreateProfileUserName((__int64)&rcDst);
          Current = v129;
          if ( (unsigned int)CheckDesktopPolicy((__int64)v129, 2LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 && Src )
          {
            LODWORD(v458) = 0;
            LODWORD(v456) = 260;
            FastGetProfileStringFromIDW((__int64)v129, 4LL, 2LL, (__int64)&pszFormat, (__int64)v485, v456, v458);
            updated = FastUpdateWinIni((__int64)v129, 4LL, 2LL, (__int64)Src);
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
                FastUpdateWinIni((__int64)Current, 4LL, 2LL, (__int64)v485);
              }
              Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                (__int64)&rcDst,
                v130);
              return 0LL;
            }
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x15uLL, 0LL, 0LL, 1);
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v131 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v131 = 0LL;
            }
            xxxInternalInvalidate(v131, (HRGN)1, 0x10485u);
          }
          goto LABEL_265;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v132 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v132, 67LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          if ( a2 != -1 )
          {
            LODWORD(v458) = 8;
            LODWORD(v456) = 260;
            FastGetProfileStringFromIDW((__int64)v132, 4LL, 67LL, (__int64)&pszFormat, (__int64)v485, v456, v458);
            updated = FastUpdateWinIni((__int64)v132, 4LL, 67LL, (__int64)Src);
            PointerDeviceSettingsFull = updated;
            goto LABEL_350;
          }
          PointerDeviceSettingsFull = 1;
        }
        updated = 0;
LABEL_350:
        if ( !PointerDeviceSettingsFull || (unsigned int)xxxSetDeskWallpaper(v132, (__int64)Src) )
        {
          goto LABEL_265;
        }
        if ( v11 )
        {
          if ( a2 == -1 )
          {
            goto LABEL_265;
          }
          FastUpdateWinIni((__int64)v132, 4LL, 67LL, (__int64)v485);
        }
        PointerDeviceSettingsFull = 0;
        updated = 0;
LABEL_265:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v86);
        goto LABEL_250;
      }
      v147 = (int *)(W32GetUserSessionState(13LL, 2LL) + 50328);
      *(_QWORD *)&v477.left = v147;
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v149, v148) + 36) )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v151, v150) + 50216) && !v468 )
      {
        goto LABEL_883;
      }
      v152 = 1000 * a2;
      v153 = 1000 * GetEasTimeout();
      v466 = v153;
      if ( v153 && ((v473 = 1, *v147 > 0) && v153 < v152 || (v472 = v11, v152 <= 0)) )
      {
        UserSetLastError(1260);
        v154 = 0;
        PointerDeviceSettingsFull = 0;
        v462 = 0;
      }
      else
      {
        v154 = v472;
      }
      v157 = v473;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
      {
        if ( v473 )
        {
          v468 = 0;
          LODWORD(v456) = 2;
          if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v468, v456) )
          {
            goto LABEL_394;
          }
          v158 = 1000 * v468;
          v468 = v158;
          if ( !v158 || v158 >= v466 || *v147 <= 0 || v158 >= v152 )
          {
            goto LABEL_394;
          }
          UserSetLastError(1260);
        }
        v462 = 0;
        PointerDeviceSettingsFull = 0;
        v154 = 0;
      }
LABEL_394:
      if ( v154 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x63u, v152 / 0x3E8u);
        v463 = updated;
        PointerDeviceSettingsFull = updated;
        v462 = updated;
      }
      else
      {
        updated = 0;
      }
      if ( PointerDeviceSettingsFull )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v156, v155) + 20248) )
        {
          v161 = W32GetUserSessionState(v160, v159);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v161 + 3056),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            7LL);
          updated = v463;
          PointerDeviceSettingsFull = v462;
        }
        if ( **(int **)&v477.left < 0 && !v157 )
        {
          v152 = -v152;
        }
        **(_DWORD **)&v477.left = v152;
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
            v195 = a2 == 92;
          }
          else
          {
            v195 = a2 == 0;
          }
          if ( !v195 )
          {
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v196 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
          v197 = xxxSetSPIMetrics(v196, 34LL, (struct tagMINIMIZEDMETRICS *)Src, v11, &v463);
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v198);
          updated = v463;
          if ( v197 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v463;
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
            v194 = W32GetUserSessionState(v193, v192);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v194 + 54352) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v194 + 54352) &= ~0x100000u;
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
          v190 = W32GetUserSessionState(v16, v17);
          if ( a2 )
          {
            *(_DWORD *)(v190 + 54352) |= 0x200000u;
          }
          else
          {
            *(_DWORD *)(v190 + 54352) &= ~0x200000u;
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
      v184 = Src;
      goto LABEL_436;
    }
LABEL_993:
    if ( v11 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      PointerDeviceSettingsFull = updated;
      v464 = updated;
    }
    else
    {
      updated = 0;
    }
    if ( PointerDeviceSettingsFull )
    {
      v79 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
      v80 = *(_DWORD *)(v79 + 2056);
      v81 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v79, v82) + 21056) + 2056LL) = v81;
      TraceLoggingSPISetMenuDropAlignmentEvent(v80, v81, v83);
      PointerDeviceSettingsFull = v464;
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
          v345 = v6 - 139;
          v344 = v6 == 139;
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
              v364 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 51064);
              if ( *((_DWORD *)v475 + 14) != v364 )
              {
                return 0LL;
              }
              *(_DWORD *)(W32GetUserSessionState(v364, v363) + 53604) = a2 != 0;
              if ( *(_DWORD *)(W32GetUserSessionState(v366, v365) + 53604) )
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v368, v367) + 20080)
                  || (v372 = *(_QWORD *)(W32GetUserSessionState(v370, v369) + 20080), !*(_QWORD *)(v372 + 472))
                  || (v374 = *(_QWORD *)(W32GetUserSessionState(v372, v371) + 20080),
                      !*(_QWORD *)(*(_QWORD *)(v374 + 472) + 144LL))
                  || (v375 = W32GetUserSessionState(v374, v373),
                      (unsigned int)IsWindowUnderActiveLockScreen(
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v375 + 20080) + 472LL) + 144LL),
                                      v376)) )
                {
                  xxxSetForegroundWindow2(0LL, 0LL, 0);
                }
                ClearKeyboardStates();
              }
              v377 = W32GetUserSessionState(v368, v367);
              GreLddmProcessLockScreen(*(unsigned int *)(v377 + 53604));
              goto LABEL_30;
            case 0xACu:
              v360 = InteractiveControlManager::Instance(v16, 2LL);
              PointerDeviceSettingsFull = (int)InteractiveControlManager::GetExternalParameters(
                                                 v360,
                                                 (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                                                 v361,
                                                 v362) >= 0;
              goto LABEL_30;
          }
          if ( v6 != 173 )
          {
            goto LABEL_79;
          }
          v358 = InteractiveControlManager::Instance(v16, 2LL);
          updated = (int)InteractiveControlManager::SetExternalParameters(
                           v358,
                           (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                           v474 & 1,
                           v359) >= 0;
LABEL_250:
          v20 = v12;
          goto LABEL_31;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v16, 2LL) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v379, v378) + 50216) && !v468 )
        {
          goto LABEL_883;
        }
        *(_DWORD *)(W32GetUserSessionState(v381, v380) + 53608) = a2 != 0;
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
      v481 = 0LL;
      if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) < 0 )
      {
        return 0LL;
      }
      if ( a2 != 158 )
      {
        v382 = Src;
        *(_QWORD *)Src = *(_QWORD *)((char *)&v481 + 4);
        v382[2] = HIDWORD(v481);
        goto LABEL_30;
      }
      v19 = DWORD2(v481);
      goto LABEL_29;
    }
    switch ( v6 )
    {
      case 0xA6u:
        goto LABEL_855;
      case 0x9Du:
LABEL_824:
        updated = WritePointerDeviceSettingsFull(v6, (__int64)Src, v474 & 1);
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
          LODWORD(v481) = 0;
          DWORD1(v481) = a2;
          LODWORD(v469) = a2 != 159;
          if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v356)
            && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v469) >= 0 )
          {
            if ( a2 == 159 )
            {
              TraceLoggingSPISetModernDPIOverrideEvent(v357);
            }
            else
            {
              TraceLoggingSPISetDesktopDPIOverrideEvent(v357);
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
            v348 = (struct tagMOUSEKEYS *)MonitorFromRect((__int64)Src, 1u, 0);
          }
          else
          {
            v348 = *(struct tagMOUSEKEYS **)(GetDispInfo(v16, 2LL) + 104);
          }
          Current = v348;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v348);
          v349 = &rcSrc2;
          if ( Src )
          {
            v349 = (const RECT *)Src;
          }
          if ( !IntersectRect(&rcDst, v349, &rcSrc2) )
          {
            goto LABEL_187;
          }
          v351 = *(_QWORD *)&rcDst.left - *(_QWORD *)&v349->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&v349->left )
          {
            v351 = *(_QWORD *)&rcDst.right - *(_QWORD *)&v349->right;
          }
          if ( v351 )
          {
            goto LABEL_187;
          }
          if ( (W32GetCurrentThreadDpiAwarenessContext(0LL, v350) & 0xF) != 2
            && *((_QWORD *)PtiCurrent() + 62)
            && (v353 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL), (*(_DWORD *)(v353 + 64) & 1) != 0) )
          {
            v354 = W32GetCurrentThreadDpiAwarenessContext(v353, v352);
            LogicalToPhysicalDPIRect((__int64)&Current[4], (__int64)&rcDst, v354, (__int64)&Current);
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
              *(_DWORD *)(W32GetUserSessionState(v343, v342) + 56696) = a2;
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
              *(_DWORD *)(W32GetUserSessionState(v341, v340) + 37608) = a2;
            }
            goto LABEL_250;
          case '|':
            v19 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 37604);
            goto LABEL_29;
        }
        v336 = v6 - 125;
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
            *(_DWORD *)(W32GetUserSessionState(v338, v337) + 37604) = a2;
          }
          goto LABEL_250;
        }
LABEL_787:
        v339 = v336 - 1;
        if ( v339 && v339 - 1 >= 2 )
        {
          goto LABEL_79;
        }
      }
LABEL_573:
      v274 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, Src, v11, PointerDeviceSettingsFull != 0);
      updated = v274 & 1;
      PointerDeviceSettingsFull = (v274 >> 1) & 1;
LABEL_574:
      v20 = v12;
      goto LABEL_31;
    }
    v344 = v6 == 130;
    v345 = v6 - 130;
LABEL_810:
    if ( !v344 )
    {
      v346 = v345 - 1;
      if ( v346 )
      {
        v347 = v346 - 1;
        if ( v347 )
        {
          v336 = v347 - 1;
          if ( v336 )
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
        PointerDeviceSettingsFull = xxxSetIMEShowStatus(a2 != 0, v11, &v463);
        v20 = v12;
        updated = v463;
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
        v321 = 10;
        if ( a2 >= 0xA )
        {
          v321 = a2;
        }
        if ( v321 > 0x7FFFFFFF )
        {
          v321 = 0x7FFFFFFF;
        }
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v321);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17308) = v321;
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
          *(_DWORD *)(W32GetUserSessionState(v320, v319) + 53544) = a2;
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
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v318, v317) + 21056) + 4992LL) = a2;
        }
        goto LABEL_250;
      case 'n':
        UserHandedness = GetIMEShowStatus(v16, 2LL);
        goto LABEL_159;
    }
LABEL_79:
    if ( v6 < 0xB6 )
    {
      v70 = 1439;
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
        if ( v6 == 4158 && IsRemoteConnection() && !(unsigned int)IsWDAGContainer(v47, v46) )
        {
          v50 = W32GetUserSessionState(v49, v48);
          v53 = W32GetUserSessionState(v52, v51);
          v56 = W32GetUserSessionState(v55, v54);
          v59 = W32GetUserSessionState(v58, v57);
          v62 = W32GetUserSessionState(v61, v60);
          v65 = W32GetUserSessionState(v64, v63);
          *(_DWORD *)Src = (*(_DWORD *)(v50 + 54356) & 0x2000 | *(_DWORD *)(v53 + 54356) & 2 | *(_DWORD *)(v65 + 54356) & 4 | *(_DWORD *)(W32GetUserSessionState(v67, v66) + 54356) & 8 | *(_DWORD *)(v56 + 54356) & 0x200 | *(_DWORD *)(v59 + 54356) & 0x800 | *(_DWORD *)(v62 + 54356) & 0x1000) != 0;
          v12 = v466;
          goto LABEL_83;
        }
        v36 = *(_DWORD *)(*(_QWORD *)&v477.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6));
        v37 = _bittest(&v36, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
LABEL_125:
        *(_DWORD *)Src = v37;
LABEL_83:
        PointerDeviceSettingsFull = v464;
        goto LABEL_30;
      }
      if ( *(int *)(W32GetUserSessionState(v16, 2LL) + 54356) >= 0 )
      {
        switch ( v6 )
        {
          case 0x1000u:
            goto LABEL_122;
          case 0x100Au:
            v34 = 1;
            break;
          case 0x100Cu:
          case 0x101Cu:
          case 0x101Eu:
            goto LABEL_122;
        }
      }
      else
      {
        v69 = v6 - 4104;
        if ( v6 == 4104 )
        {
          goto LABEL_1010;
        }
        if ( v6 == 4106 )
        {
          v34 = (*(_DWORD *)(W32GetUserSessionState(v6 - 4106, v68) + 54352) >> 17) & 1;
          v35 = v34;
          goto LABEL_122;
        }
        v69 = v6 - 4114;
        if ( v6 == 4114
          || (v69 = v6 - 4116, v6 == 4116)
          || (v69 = v6 - 4120, v6 == 4120)
          || (v69 = v6 - 4122, v6 == 4122) )
        {
LABEL_1010:
          if ( *(_DWORD *)(W32GetUserSessionState(v69, v68) + 44456) )
          {
            v35 = 1;
          }
          goto LABEL_122;
        }
        if ( v6 != 4132
          || !*(_DWORD *)(W32GetUserSessionState(v69, v68) + 44456)
          && !*(_DWORD *)(W32GetUserSessionState(v384, v383) + 50928) )
        {
          goto LABEL_122;
        }
      }
      v35 = 1;
      goto LABEL_122;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v479);
    v385 = CreateProfileUserName((__int64)&v479);
    v387 = v385;
    *(_QWORD *)&rcSrc2.left = v385;
    if ( v28 != 4096 )
    {
      if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4
        && (v472 = v11, v424 = UPDWORDPointer(v6), (unsigned int)CheckDesktopPolicy(v387, *(_QWORD *)(v424 + 8))) )
      {
        v425 = 0;
        PointerDeviceSettingsFull = 0;
        v464 = 0;
      }
      else
      {
        v425 = v472;
      }
      v20 = v12;
      if ( !v425 )
      {
        goto LABEL_960;
      }
      if ( v6 == 8235 || v6 == 8239 )
      {
        v20 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v6, (unsigned int)Src) )
        {
          PointerDeviceSettingsFull = 0;
          v464 = 0;
          v425 = 0;
        }
      }
      if ( v425 )
      {
        v426 = *(_QWORD *)(UPDWORDPointer(v6) + 8);
        v427 = UPDWORDPointer(v459);
        LODWORD(v456) = 4;
        updated = FastWriteProfileValue(
                    *(__int64 *)&rcSrc2.left,
                    *(unsigned int *)(v427 + 4),
                    v426,
                    4LL,
                    (__int64)&Src,
                    v456);
        PointerDeviceSettingsFull = updated;
        v464 = updated;
        v6 = v459;
      }
      else
      {
LABEL_960:
        updated = 0;
      }
      UPDWORDPointer(v6);
      if ( PointerDeviceSettingsFull )
      {
        v428 = (int)Src;
        *(_DWORD *)UPDWORDPointer(v459) = v428;
        if ( v459 > 0x2011 )
        {
          if ( v459 == 8211 )
          {
            v452 = (unsigned int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v452, v453);
          }
          else
          {
            v386 = 10LL;
            switch ( v459 )
            {
              case 0x201Du:
                TraceLoggingMouseWheelRoutingModeChange();
                break;
              case 0x201Fu:
                TraceLoggingSPISetPenVisualizationEvent();
                break;
              case 0x2029u:
                v451 = W32GetUserSessionState(v429, 10LL);
                CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v451 + 37536));
                break;
            }
          }
        }
        else
        {
          switch ( v459 )
          {
            case 0x2011u:
              if ( *(_DWORD *)UPDWORDPointer(8209LL) )
              {
                v448 = *(_DWORD *)UPDWORDPointer(v459);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v450, v449) + 21056) + 2232LL) = v448;
              }
              break;
            case 0x2001u:
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || (v441 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v441 = 0;
              }
              v442 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v441 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v443 = *(_DWORD *)UPDWORDPointer(v459);
                v444 = *((_DWORD *)v475 + 14);
                v447 = W32GetUserSessionState(v446, v445);
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v441,
                  v442,
                  *(void **)(v447 + 56744),
                  4u,
                  2u,
                  0xDu,
                  &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                  v444,
                  v443);
                PointerDeviceSettingsFull = v464;
              }
              break;
            case 0x2007u:
              v438 = *(_DWORD *)UPDWORDPointer(8199LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v440, v439) + 21056) + 7008LL) = v438;
              break;
            case 0x200Bu:
              v436 = (_DWORD *)UPDWORDPointer(8203LL);
              GreSetFontEnumeration(8 * (*v436 & 2 | 4u), v437);
              break;
            case 0x200Du:
              v433 = *(_DWORD *)UPDWORDPointer(8205LL);
              *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v435, v434) + 96) + 13456LL) = v433;
              break;
            default:
              if ( v459 == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
              {
                v430 = *(_DWORD *)UPDWORDPointer(v459);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v432, v431) + 21056) + 2228LL) = v430;
              }
              break;
          }
        }
      }
      goto LABEL_991;
    }
    v388 = *(_QWORD *)&rcDst.left;
    if ( *(_DWORD *)(*(_QWORD *)&rcDst.left + 54372LL) == 4
      && (unsigned int)CheckDesktopPolicy(v385, *(_QWORD *)(*(_QWORD *)&rcDst.left + 54376LL)) )
    {
      v11 = 0;
      PointerDeviceSettingsFull = 0;
    }
    if ( v11 )
    {
      LODWORD(v458) = 0;
      LODWORD(v456) = 8;
      ProfileValue = FastGetProfileValue(
                       v387,
                       *(unsigned int *)(v388 + 54372),
                       *(_QWORD *)(v388 + 54376),
                       0LL,
                       (__int64)&v469,
                       v456,
                       v458);
      memmove((char *)&v469 + ProfileValue, (const void *)(ProfileValue + v388 + 54356), 8LL - ProfileValue);
      v390 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
      v391 = *((_DWORD *)&v469 + ((unsigned __int64)(v6 - 4096) >> 6));
      if ( Src )
      {
        v392 = v390 | v391;
      }
      else
      {
        v392 = ~v390 & v391;
      }
      *((_DWORD *)&v469 + ((unsigned __int64)(v6 - 4096) >> 6)) = v392;
      LODWORD(v457) = 8;
      updated = FastWriteProfileValue(
                  v387,
                  *(unsigned int *)(v388 + 54372),
                  *(_QWORD *)(v388 + 54376),
                  3LL,
                  (__int64)&v469,
                  v457);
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
    v393 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v394 = 4 * ((unsigned __int64)(v6 - 4096) >> 6);
    v386 = *(_QWORD *)&v477.left;
    v395 = *(_DWORD *)(*(_QWORD *)&v477.left + v394);
    if ( Src )
    {
      v396 = v393 | v395;
    }
    else
    {
      v396 = ~v393 & v395;
    }
    *(_DWORD *)(v394 + *(_QWORD *)&v477.left) = v396;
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
          v416 = v6 - 4179;
          if ( v6 == 4179 )
          {
            NotifyISMPenButtonYieldSettingChange(v416, v386);
          }
          else if ( v6 == 4181 )
          {
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v416, v386) + 96) + 24320LL) = Src != 0LL;
          }
        }
        goto LABEL_948;
      }
      v417 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159, v386) + 21056);
      LODWORD(v417) = (*(_DWORD *)(W32GetUserSessionState(v419, v418) + 54356) ^ *(_DWORD *)(v417 + 7004)) & 0x80000000;
      v422 = W32GetUserSessionState(v421, v420);
      *(_DWORD *)(*(_QWORD *)(v422 + 21056) + 7004LL) ^= v417;
      SetPointer(1LL);
    }
    else
    {
      if ( v6 == 4133 )
      {
        v415 = (void *)ReferenceDwmApiPort(v394, v386);
        DwmAsyncNotifyWindowShadowChange(v415);
        goto LABEL_948;
      }
      v397 = v6 - 4101;
      if ( !v397 )
      {
        v411 = *(_QWORD *)(W32GetUserSessionState(v394, v386) + 21056);
        v407 = (*(_DWORD *)(W32GetUserSessionState(v413, v412) + 54356) ^ *(_DWORD *)(v411 + 7004)) & 4;
        goto LABEL_932;
      }
      v398 = v397 - 2;
      if ( !v398 )
      {
        v408 = *(_QWORD *)(W32GetUserSessionState(v394, v386) + 21056);
        v407 = (*(_DWORD *)(W32GetUserSessionState(v410, v409) + 54356) ^ *(_DWORD *)(v408 + 7004)) & 8;
        goto LABEL_932;
      }
      v399 = v398 - 2;
      if ( v399 )
      {
        v400 = v399 - 2;
        if ( v400 )
        {
          v401 = v400 - 16;
          if ( v401 )
          {
            if ( v401 != 8 )
            {
              goto LABEL_948;
            }
LABEL_944:
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v423 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v423 = 0LL;
            }
            xxxInternalInvalidate(v423, (HRGN)1, 0x10485u);
            goto LABEL_948;
          }
          SetPointer(1LL);
LABEL_948:
          v20 = v12;
LABEL_991:
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&v479,
            v386);
          goto LABEL_31;
        }
        v402 = *(_QWORD *)(W32GetUserSessionState(v394, v386) + 21056);
        v407 = (*(_DWORD *)(W32GetUserSessionState(v404, v403) + 54356) ^ *(_DWORD *)(v402 + 7004)) & 0x20;
LABEL_932:
        v414 = W32GetUserSessionState(v406, v405);
        *(_DWORD *)(*(_QWORD *)(v414 + 21056) + 7004LL) ^= v407;
        goto LABEL_948;
      }
    }
    CreateBitmapStrip(v394, v386);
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
      RtlStringCchPrintfW(v483, 40LL, L"%d", Src);
      updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v483);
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
          v325 = (unsigned int *)Src;
          *(_QWORD *)&v477.left = Src;
          if ( a2 && a2 != 12 || !Src || *(_DWORD *)Src != 12 )
          {
            return 0LL;
          }
          if ( v11 )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v326 = CreateProfileUserName((__int64)&rcDst);
            v327 = v326;
            *(_QWORD *)&rcSrc2.left = v326;
            v328 = L"1";
            v329 = L"1";
            if ( !*((_DWORD *)Src + 1) )
            {
              v329 = L"0";
            }
            v330 = FastWriteProfileStringW(v326, 48LL, (__int64)L"On", (__int64)v329);
            RtlStringCchPrintfW(v483, 40LL, L"%d", *((unsigned int *)Src + 2));
            v460 = v330 & FastWriteProfileStringW(v327, 48LL, (__int64)L"Locale", (__int64)v483);
            PointerDeviceSettingsFull = v460;
            if ( !v460 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)&v479.left + 23020LL) )
              {
                v328 = L"0";
              }
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"On", (__int64)v328);
              RtlStringCchPrintfW(v483, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v479.left + 23024LL));
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"Locale", (__int64)v483);
            }
            Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
              (__int64)&rcDst,
              v331);
            v325 = *(unsigned int **)&v477.left;
          }
          if ( PointerDeviceSettingsFull )
          {
            memmove((void *)(*(_QWORD *)&v479.left + 23016LL), v325, *v325);
            *(_DWORD *)(*(_QWORD *)&v479.left + 23016LL) = 12;
          }
          goto LABEL_30;
        }
        if ( v6 != 118 )
        {
          if ( !*(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 50216) || v468 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
            {
              v11 = 0;
              PointerDeviceSettingsFull = 0;
              v462 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Au, a2 != 0);
              v463 = updated;
              PointerDeviceSettingsFull = updated;
              v462 = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              v324 = *(volatile signed __int32 **)(W32GetUserSessionState(v323, v322) + 21056);
              if ( a2 )
              {
                _InterlockedOr(v324, 0x200u);
              }
              else
              {
                _InterlockedAnd(v324, 0xFFFFFDFF);
              }
              PointerDeviceSettingsFull = v462;
              updated = v463;
            }
            goto LABEL_250;
          }
LABEL_883:
          v70 = 329;
          goto LABEL_188;
        }
        v42 = **(_DWORD **)(W32GetUserSessionState(v16, 2LL) + 21056) >> 9;
        goto LABEL_141;
      }
      if ( a2 && a2 != 12 )
      {
        return 0LL;
      }
      v292 = (char *)Src;
      if ( !Src || *(_DWORD *)Src != 12 )
      {
        return 0LL;
      }
      v293 = 8;
      p_dwFlags = (DWORD *)(*(_QWORD *)&v479.left + 23020LL);
LABEL_630:
      memmove(v292 + 4, p_dwFlags, v293);
      goto LABEL_30;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50304) )
    {
      v334 = W32GetUserSessionState(v333, v332);
      RtlStringCchCopyW((char *)Src, 260LL, (char *)(*(_QWORD *)(v334 + 50304) + 4LL));
      goto LABEL_30;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v301 = CreateProfileUserName((__int64)&rcDst);
    LoadWallpaperFilenameFromRegistry(v301, (char *)Src, 0x104u);
LABEL_645:
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v300);
    goto LABEL_30;
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50336) == 0LL;
LABEL_28:
  v19 = !v18;
LABEL_29:
  *(_DWORD *)Src = v19;
LABEL_30:
  v20 = v12;
  updated = v460;
LABEL_31:
  v22 = v459;
LABEL_32:
  if ( updated )
  {
    if ( v20 )
    {
      EditionxxxBroadcastSPIChange(v22, (ULONG_PTR)v484, 1);
    }
  }
  return PointerDeviceSettingsFull;
}
