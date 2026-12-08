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
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v8; // rdx
  __int64 v9; // rcx
  int v10; // r13d
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int PointerDeviceSettingsFull; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  bool v18; // zf
  __int64 v19; // rcx
  unsigned int v20; // esi
  int updated; // r13d
  unsigned int v22; // ecx
  _OWORD *v24; // rcx
  _OWORD *v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // r13d
  __int64 v29; // rcx
  bool v30; // zf
  bool v31; // zf
  int v32; // edx
  int v33; // esi
  int v34; // edi
  int v35; // ecx
  int v36; // edx
  __int64 v37; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  tagRECT v39; // xmm0
  unsigned int v40; // edx
  unsigned int v41; // edx
  int v42; // ecx
  int v43; // ecx
  int UserHandedness; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r13
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r15
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r14
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // ecx
  unsigned int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  unsigned int v77; // edi
  _BOOL8 v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // r8
  unsigned int v81; // ebx
  struct _UNICODE_STRING *v82; // rax
  __int64 v83; // rdx
  struct _UNICODE_STRING *v84; // r15
  __int64 v85; // rcx
  int v86; // ebx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // r15
  int v91; // eax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rax
  unsigned __int8 v96; // al
  int v97; // ebx
  int v98; // ebx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rax
  UINT v105; // eax
  int v106; // ecx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  unsigned int v112; // ebx
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rcx
  INT v116; // ebx
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  struct tagMOUSEKEYS *v125; // r13
  __int64 v126; // rdx
  struct tagWND *v127; // rcx
  struct _UNICODE_STRING *v128; // rbx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rbx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  int v142; // eax
  int *v143; // r13
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  signed int v148; // ebx
  signed int v149; // eax
  unsigned int v150; // r15d
  __int64 v151; // rdx
  __int64 v152; // rcx
  int v153; // esi
  int v154; // eax
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rax
  int v158; // ecx
  int v159; // edx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rcx
  unsigned int v165; // ebx
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  INT v169; // ebx
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  void *v179; // r8
  _DWORD *v180; // rbx
  UINT DpiForSystem; // eax
  UINT v182; // eax
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rax
  int v186; // eax
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rax
  bool v190; // zf
  struct _UNICODE_STRING *v191; // rax
  int v192; // ebx
  __int64 v193; // rdx
  _DWORD *v194; // rdi
  __int64 v195; // rcx
  __int64 v196; // rdx
  __int64 v197; // rbx
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // rcx
  __int64 v201; // rdx
  __int64 v202; // rbx
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // rcx
  __int64 v206; // rdx
  _DWORD *v207; // rbx
  int v208; // ecx
  struct tagMOUSEKEYS *v209; // rbx
  __int64 v210; // rcx
  int v211; // edx
  unsigned int v212; // ecx
  struct _UNICODE_STRING *v213; // rsi
  __int64 v214; // rdx
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // rdx
  __int64 v218; // rcx
  __int64 v219; // rsi
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int16 v222; // bx
  __int64 v223; // rdx
  __int64 v224; // rcx
  __int64 v225; // rax
  __int64 v226; // rcx
  int v227; // edi
  __int64 v228; // rdx
  __int64 v229; // rdx
  __int64 v230; // rcx
  struct tagTHREADINFO *v231; // rbx
  _DWORD *v232; // rbx
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // rcx
  __int64 v238; // rdx
  __int64 v239; // rax
  const RECT *p_rcSrc2; // rdi
  __int64 v241; // rcx
  __int64 v242; // rax
  __int64 v243; // rdx
  __int64 v244; // rcx
  char v245; // bl
  __int64 v246; // rdx
  __int64 v247; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v249; // rax
  __int64 v250; // rdx
  char v251; // cl
  _DWORD *v252; // rcx
  int v253; // ebx
  int v254; // edi
  int v255; // esi
  int v256; // r14d
  __int64 v257; // rax
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 v260; // rdx
  __int64 v261; // rcx
  struct CMonitorTopology *v262; // rdx
  __int64 v263; // rcx
  char v264; // di
  __int64 v265; // rax
  WPP_TRACE_CONTROL_BLOCK *v266; // rcx
  char v267; // di
  __int64 v268; // rax
  unsigned int v269; // eax
  __int64 v270; // rax
  __int64 v271; // rdx
  __int64 v272; // rcx
  int v273; // ebx
  __int64 v274; // rdx
  __int64 v275; // rcx
  const wchar_t *v276; // r9
  __int64 v277; // rax
  const wchar_t *v278; // r9
  __int64 UserSessionState; // rax
  struct tagSOUNDSENTRYW *v280; // rbx
  __int64 v281; // rcx
  int v282; // edx
  unsigned int v283; // ecx
  struct _UNICODE_STRING *ProfileUserName; // rsi
  __int64 v285; // rdx
  struct tagSOUNDSENTRYW *v286; // r15
  char *v287; // rcx
  unsigned int v288; // eax
  DWORD *p_dwFlags; // rdx
  _DWORD *v290; // rbx
  __int64 v291; // rdx
  __int64 v292; // rcx
  __int64 v293; // rax
  __int64 v294; // rdx
  __int64 v295; // rdx
  __int64 v296; // rax
  __int64 v297; // rax
  __int64 v298; // rdx
  __int64 v299; // rcx
  __int64 v300; // rdx
  __int64 v301; // rcx
  __int64 v302; // rdx
  unsigned int v303; // ebx
  __int64 v304; // rbx
  struct tagTHREADINFO *v305; // rax
  __int64 v306; // rdx
  __int64 v307; // rcx
  __int64 v308; // rbx
  __int64 v309; // rcx
  __int64 v310; // rdx
  __int64 v311; // rcx
  __int64 v312; // rdx
  __int64 v313; // rcx
  __int64 v314; // rdx
  __int64 v315; // rcx
  unsigned int v316; // ebx
  __int64 v317; // rdx
  __int64 v318; // rcx
  volatile signed __int32 *v319; // rcx
  unsigned int *v320; // r13
  __int64 v321; // rax
  __int64 v322; // rdi
  const wchar_t *v323; // rsi
  const wchar_t *v324; // r9
  int v325; // ebx
  __int64 v326; // rdx
  __int64 v327; // rdx
  __int64 v328; // rcx
  __int64 v329; // rax
  unsigned int i; // ebx
  unsigned int v331; // eax
  __int64 v332; // rdx
  __int64 v333; // rcx
  unsigned int v334; // eax
  __int64 v335; // rdx
  __int64 v336; // rcx
  __int64 v337; // rdx
  __int64 v338; // rcx
  bool v339; // zf
  unsigned int v340; // eax
  unsigned int v341; // eax
  unsigned int v342; // eax
  struct tagMOUSEKEYS *v343; // rax
  const RECT *v344; // rsi
  __int64 v345; // rdx
  __int64 v346; // rcx
  __int64 v347; // rdx
  __int64 v348; // rcx
  unsigned int v349; // eax
  __int64 DispInfo; // rax
  __int64 v351; // rcx
  int v352; // ecx
  InteractiveControlManager *v353; // rax
  __int64 v354; // r9
  InteractiveControlManager *v355; // rax
  __int64 v356; // r8
  __int64 v357; // r9
  __int64 v358; // rdx
  __int64 v359; // rcx
  __int64 v360; // rdx
  __int64 v361; // rcx
  __int64 v362; // rdx
  __int64 v363; // rcx
  __int64 v364; // rdx
  __int64 v365; // rcx
  __int64 v366; // rdx
  __int64 v367; // rcx
  __int64 v368; // rdx
  __int64 v369; // rcx
  __int64 v370; // rax
  __int64 v371; // rdx
  __int64 v372; // rax
  __int64 v373; // rdx
  __int64 v374; // rcx
  __int64 v375; // rdx
  __int64 v376; // rcx
  _DWORD *v377; // rcx
  __int64 v378; // rax
  __int64 v379; // rdx
  __int64 v380; // r15
  __int64 v381; // r13
  unsigned int ProfileValue; // eax
  int v383; // r8d
  int v384; // eax
  int v385; // eax
  int v386; // r8d
  __int64 v387; // rcx
  int v388; // eax
  int v389; // eax
  unsigned int v390; // ebx
  unsigned int v391; // ebx
  unsigned int v392; // ebx
  unsigned int v393; // ebx
  unsigned int v394; // ebx
  __int64 v395; // rbx
  __int64 v396; // rdx
  __int64 v397; // rcx
  __int64 v398; // rdx
  __int64 v399; // rcx
  int v400; // ebx
  __int64 v401; // rbx
  __int64 v402; // rdx
  __int64 v403; // rcx
  __int64 v404; // rbx
  __int64 v405; // rdx
  __int64 v406; // rcx
  __int64 v407; // rax
  void *v408; // rax
  __int64 v409; // rcx
  __int64 v410; // rbx
  __int64 v411; // rdx
  __int64 v412; // rcx
  __int64 v413; // rdx
  __int64 v414; // rcx
  __int64 v415; // rax
  struct tagWND *v416; // rcx
  __int64 v417; // rax
  unsigned int v418; // r15d
  __int64 v419; // rbx
  __int64 v420; // rax
  int v421; // ebx
  __int64 v422; // rcx
  int v423; // ebx
  __int64 v424; // rdx
  __int64 v425; // rcx
  int v426; // ebx
  __int64 v427; // rcx
  _DWORD *v428; // rax
  __int64 v429; // rdx
  int v430; // ebx
  __int64 v431; // rdx
  __int64 v432; // rcx
  char v433; // r14
  char v434; // r15
  int v435; // ebx
  int v436; // edi
  __int64 v437; // rdx
  __int64 v438; // rcx
  __int64 v439; // rax
  int v440; // ebx
  __int64 v441; // rdx
  __int64 v442; // rcx
  __int64 v443; // rax
  unsigned int *v444; // rax
  __int64 v445; // rdx
  __int64 v446; // rdx
  __int64 v447; // rcx
  __int64 v448; // [rsp+28h] [rbp-440h]
  __int64 v449; // [rsp+28h] [rbp-440h]
  __int64 v450; // [rsp+30h] [rbp-438h]
  unsigned int v451; // [rsp+80h] [rbp-3E8h]
  int v452; // [rsp+84h] [rbp-3E4h]
  void *Src; // [rsp+88h] [rbp-3E0h] BYREF
  int v454; // [rsp+90h] [rbp-3D8h] BYREF
  int v455; // [rsp+94h] [rbp-3D4h] BYREF
  int v456; // [rsp+98h] [rbp-3D0h]
  char v457; // [rsp+9Ch] [rbp-3CCh]
  signed int v458; // [rsp+A0h] [rbp-3C8h]
  struct tagMOUSEKEYS *Current; // [rsp+A8h] [rbp-3C0h] BYREF
  int v460; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 v461; // [rsp+B8h] [rbp-3B0h] BYREF
  char v462; // [rsp+C0h] [rbp-3A8h]
  int v463; // [rsp+C4h] [rbp-3A4h]
  unsigned int v464; // [rsp+C8h] [rbp-3A0h]
  int v465; // [rsp+CCh] [rbp-39Ch]
  unsigned int v466; // [rsp+D0h] [rbp-398h]
  struct tagPROCESSINFO *v467; // [rsp+D8h] [rbp-390h]
  struct tagSOUNDSENTRYW *v468; // [rsp+E0h] [rbp-388h]
  struct tagRECT v469; // [rsp+F0h] [rbp-378h] BYREF
  unsigned int v470; // [rsp+100h] [rbp-368h]
  struct tagRECT v471; // [rsp+110h] [rbp-358h] BYREF
  tagRECT rcDst; // [rsp+140h] [rbp-328h] BYREF
  __int128 v473; // [rsp+150h] [rbp-318h]
  RECT rcSrc2; // [rsp+160h] [rbp-308h] BYREF
  unsigned __int16 v475[40]; // [rsp+170h] [rbp-2F8h] BYREF
  _WORD v476[40]; // [rsp+1C0h] [rbp-2A8h] BYREF
  _BYTE v477[528]; // [rsp+210h] [rbp-258h] BYREF

  v466 = a4;
  v6 = (unsigned int)this;
  v451 = (unsigned int)this;
  LODWORD(v461) = (_DWORD)this;
  Src = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v467 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
    v467 = v8;
  }
  v10 = 0;
  v452 = 0;
  v455 = 0;
  v11 = a4 & 1;
  v464 = v11;
  v12 = (a4 >> 1) & 1;
  v458 = v12;
  v470 = v12;
  PointerDeviceSettingsFull = !(a4 & 1);
  v456 = PointerDeviceSettingsFull;
  v454 = PointerDeviceSettingsFull;
  v460 = v466 & 0x8000;
  v465 = 0;
  *(_QWORD *)&v471.left = W32GetUserSessionState(v9, v8);
  v468 = (struct tagSOUNDSENTRYW *)(*(_QWORD *)&v471.left + 22128LL);
  Current = (struct tagMOUSEKEYS *)(*(_QWORD *)&v471.left + 21760LL);
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v471.left + 22240LL;
  *(_QWORD *)&rcDst.left = W32GetUserSessionState(*(_QWORD *)&v471.left + 22240LL, *(_QWORD *)&v471.left);
  *(_QWORD *)&v469.left = *(_QWORD *)&rcDst.left + 54356LL;
  v476[0] = 0;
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
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v467 + 3) >= 0 && !CanForceForeground(v467, v14) )
  {
    goto LABEL_187;
  }
  v16 = *(_QWORD *)(W32GetUserGdiSessionState(v15, v14) + 40);
  if ( *(_QWORD *)v467 == v16 )
  {
    v17 = 2LL;
LABEL_15:
    v454 = 1;
    v456 = 1;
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
        v30 = v6 == 51;
      }
      else
      {
        if ( v6 == 37 || v6 == 29 || v6 == 30 || v6 == 32 || v6 == 33 || v6 == 34 )
        {
          goto LABEL_60;
        }
        v30 = v6 == 36;
      }
LABEL_104:
      if ( !v30 )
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
        v31 = v6 == 26;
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
        v30 = v6 == 15;
        goto LABEL_104;
      }
    }
    if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v463 = 2;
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
      v30 = v6 == 96;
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
        v30 = v6 == 76;
      }
      else
      {
        if ( v6 == 67 || v6 == 55 || v6 == 57 || v6 == 59 || v6 == 61 )
        {
          goto LABEL_60;
        }
        v30 = v6 == 65;
      }
    }
    goto LABEL_104;
  }
  if ( v6 == 161 || v6 == 163 )
  {
    goto LABEL_60;
  }
  v31 = v6 == 4135;
LABEL_109:
  if ( v31 )
  {
    goto LABEL_60;
  }
LABEL_105:
  if ( (v6 & 0x3000) != 0 && (v6 & 1) != 0 )
  {
    v463 = 16;
    goto LABEL_241;
  }
  v26 = 2;
LABEL_61:
  v463 = v26;
  if ( v26 == 2 )
  {
LABEL_62:
    v27 = CheckGrantedAccess(*((_DWORD *)v467 + 170), 2u);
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
  if ( v463 == 2 )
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
        *(_DWORD *)(W32GetUserSessionState(v447, v446) + 20248) = a2 != 0;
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
      LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17304);
      goto LABEL_29;
    }
    if ( v6 > 0x2B )
    {
      if ( v6 <= 0x48 )
      {
        if ( v6 == 72 )
        {
          v290 = Src;
          if ( !Src || a2 != 8 )
          {
            return 0LL;
          }
          *(_DWORD *)Src = 8;
          v290[1] = *(_WORD *)(W32GetUserSessionState(v16, 2LL) + 54354) & 1;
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
              v287 = (char *)Src;
              if ( !Src || *(_DWORD *)Src != 56 )
              {
                return 0LL;
              }
              v288 = 52;
              p_dwFlags = &v468->dwFlags;
              goto LABEL_630;
            case 'A':
              v280 = (struct tagSOUNDSENTRYW *)Src;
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
              v281 = *((unsigned int *)Src + 1);
              if ( (*((_DWORD *)Src + 1) & 7) != (_DWORD)v281
                || *((_DWORD *)Src + 8) > 3u
                || *((_DWORD *)Src + 2)
                || *((_DWORD *)Src + 5) )
              {
                return 0LL;
              }
              v282 = *(_DWORD *)(W32GetUserSessionState(v281, 2LL) + 22132);
              v283 = *((_DWORD *)Src + 1) | 2;
              if ( (v282 & 2) == 0 )
              {
                v283 = *((_DWORD *)Src + 1) & 0xFFFFFFFD;
              }
              *((_DWORD *)Src + 1) = v283;
              if ( v11 )
              {
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                updated = SetSoundSentry(ProfileUserName, v280);
                PointerDeviceSettingsFull = updated;
                v286 = v468;
                if ( !updated )
                {
                  SetSoundSentry(ProfileUserName, v468);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v285);
              }
              else
              {
                updated = 0;
                v286 = v468;
              }
              if ( PointerDeviceSettingsFull )
              {
                memmove(v286, v280, v280->cbSize);
                v286->cbSize = 56;
                SetAccessEnabledFlag();
              }
              goto LABEL_250;
            case 'B':
              Current = (struct tagMOUSEKEYS *)Src;
              *((_DWORD *)Src + 1) = *(_DWORD *)(*(_QWORD *)&v471.left + 22228LL);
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
              v22 = v451;
              v20 = v12;
              updated = v455;
              PointerDeviceSettingsFull = v454;
              goto LABEL_32;
            case 'C':
              updated = SetHighContrastWorker(
                          (struct tagINTERNALSETHIGHCONTRAST *volatile)Src,
                          v11,
                          (unsigned int *)&v454);
              v20 = v12;
              PointerDeviceSettingsFull = v454;
              goto LABEL_31;
            case 'D':
              v207 = Src;
              v208 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 17;
              break;
            case 'E':
              if ( v11 )
              {
                v278 = L"1";
                if ( !a2 )
                {
                  v278 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v278);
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
              v207 = Src;
              v208 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 18;
              break;
            case 'G':
              if ( v11 )
              {
                v276 = L"1";
                if ( !a2 )
                {
                  v276 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v276);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v277 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v277 + 54352) |= 0x40000u;
                }
                else
                {
                  *(_DWORD *)(v277 + 54352) &= ~0x40000u;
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
            RtlStringCchPrintfW(v475, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v475);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            v270 = W32GetUserSessionState(v16, v17);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v270 + 54352) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v270 + 54352) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v273 = (*(_DWORD *)(W32GetUserSessionState(v272, v271) + 54352) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v275, v274) + 21056) + 2176LL) = v273;
          }
          goto LABEL_250;
        }
        if ( v6 == 44 )
        {
LABEL_462:
          v186 = xxxSetSPIMetrics(0LL, v6, (struct tagMINIMIZEDMETRICS *)Src, v11, &v455);
          updated = v455;
          if ( v186 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v455;
            }
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
          RtlLoadStringOrError(135LL, (__int64)v476, 40LL, 0LL);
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
                  v239 = MonitorFromRect((__int64)Src, 1u, 0);
                }
                else
                {
                  v239 = *(_QWORD *)(GetDispInfo(v16, 2LL) + 104);
                }
                v461 = v239;
                rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v239);
                p_rcSrc2 = &rcSrc2;
                if ( Src )
                {
                  p_rcSrc2 = (const RECT *)Src;
                }
                if ( !IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) )
                {
                  goto LABEL_187;
                }
                v241 = *(_QWORD *)&rcDst.left - *(_QWORD *)&p_rcSrc2->left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&p_rcSrc2->left )
                {
                  v241 = *(_QWORD *)&rcDst.right - *(_QWORD *)&p_rcSrc2->right;
                }
                if ( v241 )
                {
                  goto LABEL_187;
                }
                rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v461);
                v242 = *(_QWORD *)&rcSrc2.left - *(_QWORD *)&rcDst.left;
                if ( *(_QWORD *)&rcSrc2.left == *(_QWORD *)&rcDst.left )
                {
                  v242 = *(_QWORD *)&rcSrc2.right - *(_QWORD *)&rcDst.right;
                }
                if ( v242 )
                {
                  Current = 0LL;
                  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
                  {
                    Current = (struct tagMOUSEKEYS *)CTopologyManager::GetCurrent(v244, v243);
                  }
                  v245 = 1;
                  updated = 1;
                  if ( (W32GetCurrentThreadDpiAwarenessContext(v244, v243) & 0xF) != 2 )
                  {
                    if ( *((_QWORD *)PtiCurrent() + 62) )
                    {
                      v247 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL);
                      if ( (*(_DWORD *)(v247 + 64) & 1) != 0 )
                      {
                        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v247, v246);
                        LogicalToPhysicalDPIRect(
                          (__int64)&rcDst,
                          (__int64)&rcDst,
                          CurrentThreadDpiAwarenessContext,
                          (__int64)&v461);
                      }
                    }
                  }
                  rcSrc2 = rcDst;
                  v249 = *(_QWORD *)(v461 + 40);
                  v469 = *(struct tagRECT *)(v249 + 44);
                  v471 = *(struct tagRECT *)(v249 + 28);
                  InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v461, &v471, &v469, &rcSrc2, a2 != 0);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                    || (v251 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v251 = 0;
                  }
                  v457 = v251;
                  v462 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v251 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v252 = *(_DWORD **)(v461 + 40);
                    v253 = v252[14];
                    v254 = v252[13];
                    v255 = v252[12];
                    v256 = v252[11];
                    v257 = W32GetUserSessionState(v252, v250);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v457,
                      v462,
                      *(void **)(v257 + 56744),
                      4u,
                      7u,
                      0xAu,
                      &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                      v256,
                      v255,
                      v254,
                      v253,
                      rcDst.left,
                      rcDst.top,
                      rcDst.right,
                      rcDst.bottom);
                    v12 = v458;
                    v245 = 1;
                  }
                  v258 = v461;
                  *(_DWORD *)(*(_QWORD *)(v461 + 40) + 44LL) = rcDst.left;
                  *(_DWORD *)(*(_QWORD *)(v258 + 40) + 48LL) = rcDst.top;
                  *(_DWORD *)(*(_QWORD *)(v258 + 40) + 52LL) = rcDst.right;
                  v259 = *(_QWORD *)(v258 + 40);
                  *(_DWORD *)(v259 + 56) = rcDst.bottom;
                  CTopologyManager::UpdateCurrent(v259, v258);
                  v263 = *(_QWORD *)(GetDispInfo(v261, v260) + 104);
                  if ( v461 == v263 )
                  {
                    SortMonitorsInSpatialOrder(v263, (__int64)v262);
                  }
                  if ( a2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v245 = 0;
                    }
                    v264 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v245 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v265 = W32GetUserSessionState(WPP_GLOBAL_Control, v262);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v245,
                        v264,
                        *(void **)(v265 + 56744),
                        4u,
                        7u,
                        0xBu,
                        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
                    }
                    DesktopRecalc::OnWorkAreaChanged((DesktopRecalc *)Current, v262);
                  }
                  else
                  {
                    v266 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v245 = 0;
                    }
                    v267 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v245 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v268 = W32GetUserSessionState(WPP_GLOBAL_Control, v262);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v245,
                        v267,
                        *(void **)(v268 + 56744),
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
                  DwmNotifyWorkAreaChanged((__int64)v266, (__int64)v262);
                }
                else
                {
                  updated = 0;
                }
                PointerDeviceSettingsFull = 1;
                goto LABEL_574;
              case '0':
                v37 = *(_QWORD *)(GetDispInfo(v16, 2LL) + 104);
                CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
                GetMonitorWorkRectForDpi((__m128i *)&rcDst, v37, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
                v39 = rcDst;
                goto LABEL_133;
              case '6':
                v232 = Src;
                if ( a2 && a2 != 28 || !Src || *(_DWORD *)Src != 28 )
                {
                  return 0LL;
                }
                memmove((char *)Src + 4, &Current->dwFlags, 0x18uLL);
                *((_DWORD *)Src + 1) &= 0x4CFFFFFFu;
                if ( *(_BYTE *)(W32GetUserSessionState(v234, v233) + 22071) )
                {
                  v232[1] |= 0x80000000;
                }
                v237 = (*(unsigned __int16 *)(W32GetUserSessionState(v236, v235) + 21788) & 3u) << 24;
                v232[1] |= v237;
                v232[1] |= (*(_WORD *)(W32GetUserSessionState(v237, v238) + 21790) & 3) << 28;
                goto LABEL_30;
              case '7':
                v209 = (struct tagMOUSEKEYS *)Src;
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
                v210 = *((_DWORD *)Src + 1) & 0x4CFFFFFF;
                *((_DWORD *)Src + 1) = v210;
                if ( (unsigned __int8)v210 != (_DWORD)v210 )
                {
                  return 0LL;
                }
                v211 = *(_DWORD *)(W32GetUserSessionState(v210, 2LL) + 21764);
                v212 = v209->dwFlags | 2;
                if ( (v211 & 2) == 0 )
                {
                  v212 = v209->dwFlags & 0xFFFFFFFD;
                }
                v209->dwFlags = v212;
                if ( v209->iMaxSpeed - 10 > 0x15E || v209->iTimeToMaxSpeed - 1000 > 0xFA0 )
                {
                  return 0LL;
                }
                if ( v11 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                  v213 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                  updated = SetMouseKeys(v213, v209);
                  PointerDeviceSettingsFull = updated;
                  v456 = updated;
                  if ( !updated )
                  {
                    SetMouseKeys(v213, Current);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&rcDst,
                    v214);
                }
                else
                {
                  updated = 0;
                }
                if ( PointerDeviceSettingsFull )
                {
                  memmove(Current, v209, v209->cbSize);
                  Current->cbSize = 28;
                  CalculateMouseTable();
                  v218 = *(unsigned int *)(W32GetUserSessionState(v216, v215) + 21764);
                  if ( (v218 & 1) != 0 )
                  {
                    v219 = W32GetUserSessionState(v218, v217);
                    v222 = *(_WORD *)(W32GetUserSessionState(v221, v220) + 15000);
                    v225 = W32GetUserSessionState(v224, v223);
                    v226 = *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v222 >> 2) + v219 + 15356);
                    v227 = v226 & (1 << (2 * (*(_WORD *)(v225 + 15000) & 3) + 1));
                    v230 = (*(_DWORD *)(W32GetUserSessionState(v226, v228) + 21764) >> 7) & 1;
                    *(_BYTE *)(W32GetUserSessionState(v230, v229) + 22071) = (_DWORD)v230 != (v227 != 0);
                    MKShowMouseCursor();
                    PointerDeviceSettingsFull = v456;
                  }
                  else
                  {
                    MKHideMouseCursor();
                  }
                  SetAccessEnabledFlag();
                  v231 = PtiCurrent();
                  if ( ((*((_DWORD *)v231 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0 )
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
            v207 = Src;
            v208 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 15;
LABEL_491:
            *v207 = v208 & 1;
            goto LABEL_150;
          }
          goto LABEL_462;
        }
        v180 = Src;
        *(_DWORD *)Src = 108;
        DpiForSystem = GetDpiForSystem();
        v180[1] = GetDpiDependentMetric(18, DpiForSystem);
        v182 = GetDpiForSystem();
        v180[2] = GetDpiDependentMetric(19, v182);
        v180[3] = (*(_DWORD *)(W32GetUserSessionState(v184, v183) + 54352) >> 21) & 1;
        DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
        v179 = v180 + 4;
LABEL_436:
        GreExtGetObjectW(*(Gre::Base **)(DpiMetricsForCurrentThread + 72), 92LL, (__int64)v179);
        goto LABEL_30;
      }
      if ( v6 <= 0x5A )
      {
        if ( v6 == 90 )
        {
          v304 = *(_QWORD *)Src;
          v305 = PtiCurrent();
          v308 = HKLtoPKL((__int64)v305, v304);
          if ( !v308 )
          {
            return 0LL;
          }
          if ( PointerDeviceSettingsFull )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v307, v306) + 15288;
            *(_QWORD *)&rcDst.right = v308;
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
              v303 = a2 != 0 ? 2 : 0;
              if ( v11 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v303);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                GreSetFontEnumeration(v303 | 4, v302);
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v301, v300) + 21056) + 2168LL) = a2;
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v299, v298) + 21056) + 2172LL) = a2;
              }
              goto LABEL_250;
            case 'W':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v297 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemCursorsFromRegistry(v297, 2);
              goto LABEL_645;
            case 'X':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v293 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemIconsFromRegistry(v293, v294);
              goto LABEL_645;
            case 'Y':
              if ( !*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 15288) )
              {
                v67 = 21;
                goto LABEL_188;
              }
              *(_QWORD *)Src = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v292, v291) + 15288) + 40LL);
              goto LABEL_30;
          }
          goto LABEL_79;
        }
        v40 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v16) + 96) + 20372LL);
LABEL_140:
        v41 = v40 >> 1;
LABEL_141:
        *(_DWORD *)Src = v41 & 1;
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
          RtlStringCchPrintfW(v475, 40LL, L"%d", a2);
          updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v475);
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
              v309 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
              if ( a2 )
              {
                *(_DWORD *)(v309 + 7004) |= 2u;
              }
              else
              {
                *(_DWORD *)(v309 + 7004) &= ~2u;
              }
            }
          }
          else
          {
            if ( v6 == 98 )
            {
              LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17300);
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
        v40 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 7004LL);
        goto LABEL_140;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17320) )
      {
        v43 = *(_DWORD *)(W32GetUserSessionState(v311, v310) + 17320) + 1;
      }
      else
      {
        v43 = *(_DWORD *)(W32GetUserSessionState(v311, v310) + 17320);
      }
LABEL_149:
      *(_DWORD *)Src = v43;
      goto LABEL_150;
    }
    if ( v6 == 43 )
    {
      v194 = Src;
      *(_DWORD *)Src = 20;
      v195 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056);
      v194[1] = *(_DWORD *)(v195 + 2124) - 6;
      v197 = *(_QWORD *)(W32GetUserSessionState(v195, v196) + 21056);
      v200 = (unsigned int)(*(_DWORD *)(v197 + 2084)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v199, v198) + 21056) + 2124LL));
      v194[2] = v200;
      v202 = *(_QWORD *)(W32GetUserSessionState(v200, v201) + 21056);
      v205 = (unsigned int)(*(_DWORD *)(v202 + 2088)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v204, v203) + 21056) + 2128LL));
      v194[3] = v205;
      v194[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v205, v206) + 21056) + 2120LL);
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
              v166 = PsGetCurrentProcessWin32Process();
              if ( v166 )
              {
                v168 = -*(_QWORD *)v166;
                v167 = -(__int64)(*(_QWORD *)v166 != 0LL);
                v166 &= v167;
              }
              v169 = *(unsigned __int16 *)(v166 + 272);
              v170 = W32GetUserSessionState(v168, v167);
              v165 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v170 + 21056) + 6998LL), v169);
              v171 = PsGetCurrentProcessWin32Process();
              if ( v171 )
              {
                v171 &= -(__int64)(*(_QWORD *)v171 != 0LL);
              }
              a2 = EngMulDiv(v165, 96, *(unsigned __int16 *)(v171 + 272));
            }
            else
            {
              v162 = W32GetUserSessionState(v161, v160);
              v165 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v162 + 21056) + 6998LL), 96);
            }
            v173 = *(_QWORD *)(W32GetUserSessionState(v164, v163) + 21056);
            if ( v165 <= *(_DWORD *)(v173 + 2308) )
            {
              v173 = *(_QWORD *)(W32GetUserSessionState(v173, v172) + 21056);
              v165 = *(_DWORD *)(v173 + 2308);
            }
            v175 = *(_QWORD *)(W32GetUserSessionState(v173, v172) + 21056);
            if ( a2 <= *(_DWORD *)(v175 + 2428) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v175, v174) + 21056) + 2428LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 65LL, v165);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(19LL, v165);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v177, v176) + 21056) + 2480LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v105 = GetDpiForSystem();
        v106 = 19;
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
                RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v475, 10LL, 0LL);
                updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v475);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v104 = W32GetUserSessionState(v16, v17);
                if ( a2 )
                {
                  *(_DWORD *)(v104 + 54352) |= 0x80000u;
                }
                else
                {
                  *(_DWORD *)(v104 + 54352) &= ~0x80000u;
                }
              }
              goto LABEL_250;
            }
            if ( v6 == 3 )
            {
              v102 = *(unsigned int *)(W32GetUserSessionState(13LL, 2LL) + 17312);
              *(_DWORD *)Src = v102;
              *((_DWORD *)Src + 1) = *(_DWORD *)(W32GetUserSessionState(v102, v103) + 17316);
              *((_DWORD *)Src + 2) = (unsigned __int8)MouseAccelerationEnabled();
              goto LABEL_30;
            }
            if ( v6 != 4 )
            {
              if ( v6 == 5 )
              {
                LODWORD(v19) = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 4);
                goto LABEL_29;
              }
              if ( v6 != 6 )
              {
                if ( v6 == 10 )
                {
                  LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 13892) & 0x1F;
                  goto LABEL_29;
                }
                if ( v6 != 11 )
                {
                  goto LABEL_79;
                }
                v68 = 31;
                if ( a2 <= 0x1F )
                {
                  v68 = a2;
                }
                v458 = v68;
                if ( v11 )
                {
                  updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v68);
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
                v71 = v458 | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFFE0;
                goto LABEL_249;
              }
              v81 = 1;
              if ( (int)a2 > 1 )
              {
                v81 = a2;
              }
              if ( v81 >= 0x32 )
              {
                v81 = 50;
              }
              if ( v81 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
              {
                goto LABEL_257;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v82 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
              v84 = v82;
              if ( v11 )
              {
                updated = SetWindowMetricInt(v82, 136LL, v81);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                xxxSetAndDrawNCMetrics(v84, v81, 0LL);
                v86 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v85) + 4);
                v89 = W32GetUserSessionState(v88, v87);
                bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v89 + 44480) + 48LL), v86 + 3);
              }
              goto LABEL_265;
            }
            if ( !v11 )
            {
LABEL_278:
              if ( PointerDeviceSettingsFull )
              {
                v97 = *(_DWORD *)Src;
                *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17312) = v97;
                v98 = *((_DWORD *)Src + 1);
                *(_DWORD *)(W32GetUserSessionState(v100, v99) + 17316) = v98;
                LOBYTE(v101) = *((_DWORD *)Src + 2) != 0;
                EnableMouseAcceleration(v101);
              }
              goto LABEL_30;
            }
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v90 = CreateProfileUserName((__int64)&rcDst);
            v466 = UpdateWinIniInt(v90, 0xCu, 0xAu, *(unsigned int *)Src);
            v458 = UpdateWinIniInt(v90, 0xCu, 0xBu, *((unsigned int *)Src + 1));
            v91 = UpdateWinIniInt(v90, 0xCu, 0xCu, *((unsigned int *)Src + 2));
            v465 = v91;
            v93 = v466;
            if ( v466 )
            {
              if ( v458 && v91 )
              {
                v10 = 1;
                v452 = 1;
LABEL_277:
                PointerDeviceSettingsFull = v10;
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v92);
                goto LABEL_278;
              }
              v94 = W32GetUserSessionState(v466, v92);
              UpdateWinIniInt(v90, 0xCu, 0xAu, *(unsigned int *)(v94 + 17312));
            }
            if ( v458 )
            {
              v95 = W32GetUserSessionState(v93, v92);
              UpdateWinIniInt(v90, 0xCu, 0xBu, *(unsigned int *)(v95 + 17316));
            }
            if ( v465 )
            {
              v96 = MouseAccelerationEnabled();
              UpdateWinIniInt(v90, 0xCu, 0xCu, v96);
            }
            goto LABEL_277;
          }
          v42 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 54352) >> 19;
LABEL_148:
          v43 = v42 & 1;
          goto LABEL_149;
        }
        if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( a2 )
          {
            if ( (W32GetCurrentThreadDpiAwarenessContext(13LL, 2LL) & 0xF) != 0 )
            {
              v113 = PsGetCurrentProcessWin32Process();
              if ( v113 )
              {
                v115 = -*(_QWORD *)v113;
                v114 = -(__int64)(*(_QWORD *)v113 != 0LL);
                v113 &= v114;
              }
              v116 = *(unsigned __int16 *)(v113 + 272);
              v117 = W32GetUserSessionState(v115, v114);
              v112 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v117 + 21056) + 6998LL), v116);
              v118 = PsGetCurrentProcessWin32Process();
              if ( v118 )
              {
                v118 &= -(__int64)(*(_QWORD *)v118 != 0LL);
              }
              a2 = EngMulDiv(v112, 96, *(unsigned __int16 *)(v118 + 272));
            }
            else
            {
              v109 = W32GetUserSessionState(v108, v107);
              v112 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v109 + 21056) + 6998LL), 96);
            }
            v120 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 21056);
            if ( v112 <= *(_DWORD *)(v120 + 2304) )
            {
              v120 = *(_QWORD *)(W32GetUserSessionState(v120, v119) + 21056);
              v112 = *(_DWORD *)(v120 + 2304);
            }
            v122 = *(_QWORD *)(W32GetUserSessionState(v120, v119) + 21056);
            if ( a2 <= *(_DWORD *)(v122 + 2424) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v122, v121) + 21056) + 2424LL);
            }
            if ( v11 )
            {
              updated = SetWindowMetricInt(0LL, 64LL, v112);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(18LL, v112);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056) + 2476LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v105 = GetDpiForSystem();
        v106 = 18;
LABEL_292:
        *(_DWORD *)Src = GetDpiDependentMetric(v106, v105);
        goto LABEL_293;
      }
      if ( v6 == 14 )
      {
        v158 = *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50328);
        v159 = -v158;
        if ( v158 > 0 )
        {
          v159 = v158;
        }
        v32 = v159 / 1000;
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
          if ( *(_DWORD *)(W32GetUserSessionState(13LL, 2LL) + 50216) && !v460 )
          {
            goto LABEL_883;
          }
          v131 = W32GetUserSessionState(v130, v129);
          v134 = W32GetUserSessionState(v133, v132);
          *(_DWORD *)(v134 + 53612) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v136, v135) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
            v454 = 0;
          }
          if ( v11 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v455 = updated;
            PointerDeviceSettingsFull = updated;
            v454 = updated;
          }
          else
          {
            updated = 0;
          }
          if ( !PointerDeviceSettingsFull )
          {
            goto LABEL_250;
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v138, v137) + 20248) )
          {
            v141 = W32GetUserSessionState(v140, v139);
            CInputGlobals::UpdateLastInputTime(
              *(_QWORD *)(v141 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              7LL);
            updated = v455;
            PointerDeviceSettingsFull = v454;
          }
          v142 = *(_DWORD *)(v131 + 50328);
          if ( v142 >= 0 )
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
          *(_DWORD *)(v131 + 50328) = -v142;
          goto LABEL_250;
        }
        if ( v6 != 20 )
        {
          if ( v6 != 21 )
          {
            if ( v6 == 22 )
            {
              LODWORD(v19) = (*(int *)(W32GetUserSessionState(13LL, 2LL) + 13892) >> 5) & 3;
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
            v71 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v16, v17) + 13892) & 0xFFFFFF9F;
LABEL_249:
            *(_DWORD *)(W32GetUserSessionState(v70, v69) + 13892) = v71;
            v74 = W32GetUserSessionState(v73, v72);
            SetKeyboardRate(*(unsigned int *)(v74 + 13892), v75);
            goto LABEL_250;
          }
          if ( a2 == -1 && Src )
          {
LABEL_187:
            v67 = 87;
LABEL_188:
            UserSetLastError(v67);
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v125 = (struct tagMOUSEKEYS *)CreateProfileUserName((__int64)&rcDst);
          Current = v125;
          if ( (unsigned int)CheckDesktopPolicy((__int64)v125, 2LL) )
          {
            v11 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v11 && Src )
          {
            LODWORD(v450) = 0;
            LODWORD(v448) = 260;
            FastGetProfileStringFromIDW((__int64)v125, 4LL, 2LL, (__int64)&pszFormat, (__int64)v477, v448, v450);
            updated = FastUpdateWinIni((__int64)v125, 4LL, 2LL, (__int64)Src);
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
                FastUpdateWinIni((__int64)Current, 4LL, 2LL, (__int64)v477);
              }
              Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                (__int64)&rcDst,
                v126);
              return 0LL;
            }
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x15uLL, 0LL, 0LL, 1);
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v127 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v127 = 0LL;
            }
            xxxInternalInvalidate(v127, (HRGN)1, 0x10485u);
          }
          goto LABEL_265;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v128 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v128, 67LL) )
        {
          v11 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v11 )
        {
          if ( a2 != -1 )
          {
            LODWORD(v450) = 8;
            LODWORD(v448) = 260;
            FastGetProfileStringFromIDW((__int64)v128, 4LL, 67LL, (__int64)&pszFormat, (__int64)v477, v448, v450);
            updated = FastUpdateWinIni((__int64)v128, 4LL, 67LL, (__int64)Src);
            PointerDeviceSettingsFull = updated;
            goto LABEL_350;
          }
          PointerDeviceSettingsFull = 1;
        }
        updated = 0;
LABEL_350:
        if ( !PointerDeviceSettingsFull || (unsigned int)xxxSetDeskWallpaper(v128, (__int64)Src) )
        {
          goto LABEL_265;
        }
        if ( v11 )
        {
          if ( a2 == -1 )
          {
            goto LABEL_265;
          }
          FastUpdateWinIni((__int64)v128, 4LL, 67LL, (__int64)v477);
        }
        PointerDeviceSettingsFull = 0;
        updated = 0;
LABEL_265:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v83);
        goto LABEL_250;
      }
      v143 = (int *)(W32GetUserSessionState(13LL, 2LL) + 50328);
      *(_QWORD *)&v469.left = v143;
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v145, v144) + 36) )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v147, v146) + 50216) && !v460 )
      {
        goto LABEL_883;
      }
      v148 = 1000 * a2;
      v149 = 1000 * GetEasTimeout();
      v458 = v149;
      if ( v149 && ((v465 = 1, *v143 > 0) && v149 < v148 || (v464 = v11, v148 <= 0)) )
      {
        UserSetLastError(1260);
        v150 = 0;
        PointerDeviceSettingsFull = 0;
        v454 = 0;
      }
      else
      {
        v150 = v464;
      }
      v153 = v465;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
      {
        if ( v465 )
        {
          v460 = 0;
          LODWORD(v448) = 2;
          if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v460, v448) )
          {
            goto LABEL_394;
          }
          v154 = 1000 * v460;
          v460 = v154;
          if ( !v154 || v154 >= v458 || *v143 <= 0 || v154 >= v148 )
          {
            goto LABEL_394;
          }
          UserSetLastError(1260);
        }
        v454 = 0;
        PointerDeviceSettingsFull = 0;
        v150 = 0;
      }
LABEL_394:
      if ( v150 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x63u, v148 / 0x3E8u);
        v455 = updated;
        PointerDeviceSettingsFull = updated;
        v454 = updated;
      }
      else
      {
        updated = 0;
      }
      if ( PointerDeviceSettingsFull )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v152, v151) + 20248) )
        {
          v157 = W32GetUserSessionState(v156, v155);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v157 + 3056),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            7LL);
          updated = v455;
          PointerDeviceSettingsFull = v454;
        }
        if ( **(int **)&v469.left < 0 && !v153 )
        {
          v148 = -v148;
        }
        **(_DWORD **)&v469.left = v148;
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
            v190 = a2 == 92;
          }
          else
          {
            v190 = a2 == 0;
          }
          if ( !v190 )
          {
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v191 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
          v192 = xxxSetSPIMetrics(v191, 34LL, (struct tagMINIMIZEDMETRICS *)Src, v11, &v455);
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v193);
          updated = v455;
          if ( v192 )
          {
            if ( v11 )
            {
              PointerDeviceSettingsFull = v455;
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
            v189 = W32GetUserSessionState(v188, v187);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v189 + 54352) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v189 + 54352) &= ~0x100000u;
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
      v42 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 20;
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
        v42 = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 54352) >> 21;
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
          v185 = W32GetUserSessionState(v16, v17);
          if ( a2 )
          {
            *(_DWORD *)(v185 + 54352) |= 0x200000u;
          }
          else
          {
            *(_DWORD *)(v185 + 54352) &= ~0x200000u;
          }
          xxxMetricsRecalc(2, 0, 0, 0, 0, 0, 0);
        }
        goto LABEL_250;
      case 0x1Bu:
        v32 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 2056LL);
LABEL_120:
        *(_DWORD *)Src = v32;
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
      v179 = Src;
      goto LABEL_436;
    }
LABEL_993:
    if ( v11 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      PointerDeviceSettingsFull = updated;
      v456 = updated;
    }
    else
    {
      updated = 0;
    }
    if ( PointerDeviceSettingsFull )
    {
      v76 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 21056);
      v77 = *(_DWORD *)(v76 + 2056);
      v78 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v76, v79) + 21056) + 2056LL) = v78;
      TraceLoggingSPISetMenuDropAlignmentEvent(v77, v78, v80);
      PointerDeviceSettingsFull = v456;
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
          v340 = v6 - 139;
          v339 = v6 == 139;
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
          LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53608);
          goto LABEL_29;
        }
        if ( v6 != 169 )
        {
          switch ( v6 )
          {
            case 0xAAu:
              LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53604);
              goto LABEL_29;
            case 0xABu:
              v359 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 51064);
              if ( *((_DWORD *)v467 + 14) != v359 )
              {
                return 0LL;
              }
              *(_DWORD *)(W32GetUserSessionState(v359, v358) + 53604) = a2 != 0;
              if ( *(_DWORD *)(W32GetUserSessionState(v361, v360) + 53604) )
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v363, v362) + 20080)
                  || (v367 = *(_QWORD *)(W32GetUserSessionState(v365, v364) + 20080), !*(_QWORD *)(v367 + 472))
                  || (v369 = *(_QWORD *)(W32GetUserSessionState(v367, v366) + 20080),
                      !*(_QWORD *)(*(_QWORD *)(v369 + 472) + 144LL))
                  || (v370 = W32GetUserSessionState(v369, v368),
                      (unsigned int)IsWindowUnderActiveLockScreen(
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v370 + 20080) + 472LL) + 144LL),
                                      v371)) )
                {
                  xxxSetForegroundWindow2(0LL, 0LL, 0);
                }
                ClearKeyboardStates();
              }
              v372 = W32GetUserSessionState(v363, v362);
              GreLddmProcessLockScreen(*(unsigned int *)(v372 + 53604));
              goto LABEL_30;
            case 0xACu:
              v355 = InteractiveControlManager::Instance(v16, 2LL);
              PointerDeviceSettingsFull = (int)InteractiveControlManager::GetExternalParameters(
                                                 v355,
                                                 (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                                                 v356,
                                                 v357) >= 0;
              goto LABEL_30;
          }
          if ( v6 != 173 )
          {
            goto LABEL_79;
          }
          v353 = InteractiveControlManager::Instance(v16, 2LL);
          updated = (int)InteractiveControlManager::SetExternalParameters(
                           v353,
                           (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                           v466 & 1,
                           v354) >= 0;
LABEL_250:
          v20 = v12;
          goto LABEL_31;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v16, 2LL) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v374, v373) + 50216) && !v460 )
        {
          goto LABEL_883;
        }
        *(_DWORD *)(W32GetUserSessionState(v376, v375) + 53608) = a2 != 0;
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
      v473 = 0LL;
      if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) < 0 )
      {
        return 0LL;
      }
      if ( a2 != 158 )
      {
        v377 = Src;
        *(_QWORD *)Src = *(_QWORD *)((char *)&v473 + 4);
        v377[2] = HIDWORD(v473);
        goto LABEL_30;
      }
      LODWORD(v19) = DWORD2(v473);
      goto LABEL_29;
    }
    switch ( v6 )
    {
      case 0xA6u:
        goto LABEL_855;
      case 0x9Du:
LABEL_824:
        updated = WritePointerDeviceSettingsFull(v6, (__int64)Src, v466 & 1);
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
          LODWORD(v473) = 0;
          DWORD1(v473) = a2;
          LODWORD(v461) = a2 != 159;
          if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v351)
            && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v461) >= 0 )
          {
            if ( a2 == 159 )
            {
              TraceLoggingSPISetModernDPIOverrideEvent(v352);
            }
            else
            {
              TraceLoggingSPISetDesktopDPIOverrideEvent(v352);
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
            v343 = (struct tagMOUSEKEYS *)MonitorFromRect((__int64)Src, 1u, 0);
          }
          else
          {
            v343 = *(struct tagMOUSEKEYS **)(GetDispInfo(v16, 2LL) + 104);
          }
          Current = v343;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v343);
          v344 = &rcSrc2;
          if ( Src )
          {
            v344 = (const RECT *)Src;
          }
          if ( !IntersectRect(&rcDst, v344, &rcSrc2) )
          {
            goto LABEL_187;
          }
          v346 = *(_QWORD *)&rcDst.left - *(_QWORD *)&v344->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&v344->left )
          {
            v346 = *(_QWORD *)&rcDst.right - *(_QWORD *)&v344->right;
          }
          if ( v346 )
          {
            goto LABEL_187;
          }
          if ( (W32GetCurrentThreadDpiAwarenessContext(0LL, v345) & 0xF) != 2
            && *((_QWORD *)PtiCurrent() + 62)
            && (v348 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL), (*(_DWORD *)(v348 + 64) & 1) != 0) )
          {
            v349 = W32GetCurrentThreadDpiAwarenessContext(v348, v347);
            LogicalToPhysicalDPIRect((__int64)&Current[4], (__int64)&rcDst, v349, (__int64)&Current);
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
      v39 = *GetMonitorMenuRect(&rcDst, *(struct tagMONITOR **)(DispInfo + 104));
LABEL_133:
      *(tagRECT *)Src = v39;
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
              *(_DWORD *)(W32GetUserSessionState(v338, v337) + 56696) = a2;
            }
            goto LABEL_250;
          case 'z':
            LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 37608);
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
              *(_DWORD *)(W32GetUserSessionState(v336, v335) + 37608) = a2;
            }
            goto LABEL_250;
          case '|':
            LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 37604);
            goto LABEL_29;
        }
        v331 = v6 - 125;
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
            *(_DWORD *)(W32GetUserSessionState(v333, v332) + 37604) = a2;
          }
          goto LABEL_250;
        }
LABEL_787:
        v334 = v331 - 1;
        if ( v334 && v334 - 1 >= 2 )
        {
          goto LABEL_79;
        }
      }
LABEL_573:
      v269 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, Src, v11, PointerDeviceSettingsFull != 0);
      updated = v269 & 1;
      PointerDeviceSettingsFull = (v269 >> 1) & 1;
LABEL_574:
      v20 = v12;
      goto LABEL_31;
    }
    v339 = v6 == 130;
    v340 = v6 - 130;
LABEL_810:
    if ( !v339 )
    {
      v341 = v340 - 1;
      if ( v341 )
      {
        v342 = v341 - 1;
        if ( v342 )
        {
          v331 = v342 - 1;
          if ( v331 )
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
    LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 56696);
    goto LABEL_29;
  }
  if ( v6 <= 0x6F )
  {
    switch ( v6 )
    {
      case 'o':
        PointerDeviceSettingsFull = xxxSetIMEShowStatus(a2 != 0, v11, &v455);
        v20 = v12;
        updated = v455;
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
        LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 17308);
        goto LABEL_29;
      case 'g':
        v316 = 10;
        if ( a2 >= 0xA )
        {
          v316 = a2;
        }
        if ( v316 > 0x7FFFFFFF )
        {
          v316 = 0x7FFFFFFF;
        }
        if ( v11 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v316);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v16, v17) + 17308) = v316;
        }
        goto LABEL_250;
      case 'j':
        LODWORD(v19) = *(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 53544);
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
          *(_DWORD *)(W32GetUserSessionState(v315, v314) + 53544) = a2;
        }
        goto LABEL_250;
      case 'l':
        v32 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 21056) + 4992LL);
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
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v313, v312) + 21056) + 4992LL) = a2;
        }
        goto LABEL_250;
      case 'n':
        UserHandedness = GetIMEShowStatus(v16, 2LL);
        goto LABEL_159;
    }
LABEL_79:
    if ( v6 < 0xB6 )
    {
      v67 = 1439;
      goto LABEL_188;
    }
    v28 = v6 & 0x3000;
    if ( (v6 & 1) == 0 )
    {
      if ( v28 != 4096 )
      {
        v29 = *(unsigned int *)UPDWORDPointer(v6);
        *(_DWORD *)Src = v29;
        if ( v6 != 8204 || (_DWORD)v29 )
        {
          goto LABEL_83;
        }
        v36 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v29) + 96) + 13456LL);
        goto LABEL_125;
      }
      v33 = 0;
      v34 = 0;
      if ( v6 >= 0x103E )
      {
LABEL_122:
        if ( v34 )
        {
          *(_DWORD *)Src = v33;
          goto LABEL_83;
        }
        if ( v6 == 4158 && IsRemoteConnection(v16, v17) && !(unsigned int)IsWDAGContainer(v46, v45) )
        {
          v49 = W32GetUserSessionState(v48, v47);
          v52 = W32GetUserSessionState(v51, v50);
          v55 = W32GetUserSessionState(v54, v53);
          v58 = W32GetUserSessionState(v57, v56);
          v61 = W32GetUserSessionState(v60, v59);
          v64 = W32GetUserSessionState(v63, v62);
          *(_DWORD *)Src = (*(_DWORD *)(v49 + 54356) & 0x2000 | *(_DWORD *)(v52 + 54356) & 2 | *(_DWORD *)(v64 + 54356) & 4 | *(_DWORD *)(W32GetUserSessionState(v66, v65) + 54356) & 8 | *(_DWORD *)(v55 + 54356) & 0x200 | *(_DWORD *)(v58 + 54356) & 0x800 | *(_DWORD *)(v61 + 54356) & 0x1000) != 0;
          v12 = v458;
          goto LABEL_83;
        }
        v35 = *(_DWORD *)(*(_QWORD *)&v469.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6));
        v36 = _bittest(&v35, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
LABEL_125:
        *(_DWORD *)Src = v36;
LABEL_83:
        PointerDeviceSettingsFull = v456;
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
          v33 = 1;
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
          v33 = (*(_DWORD *)(W32GetUserSessionState(v6 - 4106, v17) + 54352) >> 17) & 1;
          v34 = v33;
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
            v34 = 1;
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
      v34 = 1;
      goto LABEL_122;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v471);
    v378 = CreateProfileUserName((__int64)&v471);
    v380 = v378;
    *(_QWORD *)&rcSrc2.left = v378;
    if ( v28 != 4096 )
    {
      if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4
        && (v464 = v11, v417 = UPDWORDPointer(v6), (unsigned int)CheckDesktopPolicy(v380, *(_QWORD *)(v417 + 8))) )
      {
        v418 = 0;
        PointerDeviceSettingsFull = 0;
        v456 = 0;
      }
      else
      {
        v418 = v464;
      }
      v20 = v12;
      if ( !v418 )
      {
        goto LABEL_960;
      }
      if ( v6 == 8235 || v6 == 8239 )
      {
        v20 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v6, (unsigned int)Src) )
        {
          PointerDeviceSettingsFull = 0;
          v456 = 0;
          v418 = 0;
        }
      }
      if ( v418 )
      {
        v419 = *(_QWORD *)(UPDWORDPointer(v6) + 8);
        v420 = UPDWORDPointer(v451);
        LODWORD(v448) = 4;
        updated = FastWriteProfileValue(
                    *(__int64 *)&rcSrc2.left,
                    *(unsigned int *)(v420 + 4),
                    v419,
                    4LL,
                    (__int64)&Src,
                    v448);
        PointerDeviceSettingsFull = updated;
        v456 = updated;
        v6 = v451;
      }
      else
      {
LABEL_960:
        updated = 0;
      }
      UPDWORDPointer(v6);
      if ( PointerDeviceSettingsFull )
      {
        v421 = (int)Src;
        *(_DWORD *)UPDWORDPointer(v451) = v421;
        if ( v451 > 0x2011 )
        {
          if ( v451 == 8211 )
          {
            v444 = (unsigned int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v444, v445);
          }
          else
          {
            v379 = 10LL;
            switch ( v451 )
            {
              case 0x201Du:
                TraceLoggingMouseWheelRoutingModeChange();
                break;
              case 0x201Fu:
                TraceLoggingSPISetPenVisualizationEvent();
                break;
              case 0x2029u:
                v443 = W32GetUserSessionState(v422, 10LL);
                CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v443 + 37536));
                break;
            }
          }
        }
        else
        {
          switch ( v451 )
          {
            case 0x2011u:
              if ( *(_DWORD *)UPDWORDPointer(8209LL) )
              {
                v440 = *(_DWORD *)UPDWORDPointer(v451);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v442, v441) + 21056) + 2232LL) = v440;
              }
              break;
            case 0x2001u:
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || (v433 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v433 = 0;
              }
              v434 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v433 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v435 = *(_DWORD *)UPDWORDPointer(v451);
                v436 = *((_DWORD *)v467 + 14);
                v439 = W32GetUserSessionState(v438, v437);
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v433,
                  v434,
                  *(void **)(v439 + 56744),
                  4u,
                  2u,
                  0xDu,
                  &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                  v436,
                  v435);
                PointerDeviceSettingsFull = v456;
              }
              break;
            case 0x2007u:
              v430 = *(_DWORD *)UPDWORDPointer(8199LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v432, v431) + 21056) + 7008LL) = v430;
              break;
            case 0x200Bu:
              v428 = (_DWORD *)UPDWORDPointer(8203LL);
              GreSetFontEnumeration(8 * (*v428 & 2 | 4u), v429);
              break;
            case 0x200Du:
              v426 = *(_DWORD *)UPDWORDPointer(8205LL);
              *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v427) + 96) + 13456LL) = v426;
              break;
            default:
              if ( v451 == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
              {
                v423 = *(_DWORD *)UPDWORDPointer(v451);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v425, v424) + 21056) + 2228LL) = v423;
              }
              break;
          }
        }
      }
      goto LABEL_991;
    }
    v381 = *(_QWORD *)&rcDst.left;
    if ( *(_DWORD *)(*(_QWORD *)&rcDst.left + 54372LL) == 4
      && (unsigned int)CheckDesktopPolicy(v378, *(_QWORD *)(*(_QWORD *)&rcDst.left + 54376LL)) )
    {
      v11 = 0;
      PointerDeviceSettingsFull = 0;
    }
    if ( v11 )
    {
      LODWORD(v450) = 0;
      LODWORD(v448) = 8;
      ProfileValue = FastGetProfileValue(
                       v380,
                       *(unsigned int *)(v381 + 54372),
                       *(_QWORD *)(v381 + 54376),
                       0LL,
                       (__int64)&v461,
                       v448,
                       v450);
      memmove((char *)&v461 + ProfileValue, (const void *)(ProfileValue + v381 + 54356), 8LL - ProfileValue);
      v383 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
      v384 = *((_DWORD *)&v461 + ((unsigned __int64)(v6 - 4096) >> 6));
      if ( Src )
      {
        v385 = v383 | v384;
      }
      else
      {
        v385 = ~v383 & v384;
      }
      *((_DWORD *)&v461 + ((unsigned __int64)(v6 - 4096) >> 6)) = v385;
      LODWORD(v449) = 8;
      updated = FastWriteProfileValue(
                  v380,
                  *(unsigned int *)(v381 + 54372),
                  *(_QWORD *)(v381 + 54376),
                  3LL,
                  (__int64)&v461,
                  v449);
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
    v386 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v387 = 4 * ((unsigned __int64)(v6 - 4096) >> 6);
    v379 = *(_QWORD *)&v469.left;
    v388 = *(_DWORD *)(*(_QWORD *)&v469.left + v387);
    if ( Src )
    {
      v389 = v386 | v388;
    }
    else
    {
      v389 = ~v386 & v388;
    }
    *(_DWORD *)(v387 + *(_QWORD *)&v469.left) = v389;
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
          v409 = v6 - 4179;
          if ( v6 == 4179 )
          {
            NotifyISMPenButtonYieldSettingChange(v409, v379);
          }
          else if ( v6 == 4181 )
          {
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v409) + 96) + 24320LL) = Src != 0LL;
          }
        }
        goto LABEL_948;
      }
      v410 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159, v379) + 21056);
      LODWORD(v410) = (*(_DWORD *)(W32GetUserSessionState(v412, v411) + 54356) ^ *(_DWORD *)(v410 + 7004)) & 0x80000000;
      v415 = W32GetUserSessionState(v414, v413);
      *(_DWORD *)(*(_QWORD *)(v415 + 21056) + 7004LL) ^= v410;
      SetPointer(1LL);
    }
    else
    {
      if ( v6 == 4133 )
      {
        v408 = (void *)ReferenceDwmApiPort(v387, v379);
        DwmAsyncNotifyWindowShadowChange(v408);
        goto LABEL_948;
      }
      v390 = v6 - 4101;
      if ( !v390 )
      {
        v404 = *(_QWORD *)(W32GetUserSessionState(v387, v379) + 21056);
        v400 = (*(_DWORD *)(W32GetUserSessionState(v406, v405) + 54356) ^ *(_DWORD *)(v404 + 7004)) & 4;
        goto LABEL_932;
      }
      v391 = v390 - 2;
      if ( !v391 )
      {
        v401 = *(_QWORD *)(W32GetUserSessionState(v387, v379) + 21056);
        v400 = (*(_DWORD *)(W32GetUserSessionState(v403, v402) + 54356) ^ *(_DWORD *)(v401 + 7004)) & 8;
        goto LABEL_932;
      }
      v392 = v391 - 2;
      if ( v392 )
      {
        v393 = v392 - 2;
        if ( v393 )
        {
          v394 = v393 - 16;
          if ( v394 )
          {
            if ( v394 != 8 )
            {
              goto LABEL_948;
            }
LABEL_944:
            if ( *((_QWORD *)PtiCurrent() + 62) )
            {
              v416 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
            }
            else
            {
              v416 = 0LL;
            }
            xxxInternalInvalidate(v416, (HRGN)1, 0x10485u);
            goto LABEL_948;
          }
          SetPointer(1LL);
LABEL_948:
          v20 = v12;
LABEL_991:
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&v471,
            v379);
          goto LABEL_31;
        }
        v395 = *(_QWORD *)(W32GetUserSessionState(v387, v379) + 21056);
        v400 = (*(_DWORD *)(W32GetUserSessionState(v397, v396) + 54356) ^ *(_DWORD *)(v395 + 7004)) & 0x20;
LABEL_932:
        v407 = W32GetUserSessionState(v399, v398);
        *(_DWORD *)(*(_QWORD *)(v407 + 21056) + 7004LL) ^= v400;
        goto LABEL_948;
      }
    }
    CreateBitmapStrip(v387, v379);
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
      RtlStringCchPrintfW(v475, 40LL, L"%d", Src);
      updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v475);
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
          v320 = (unsigned int *)Src;
          *(_QWORD *)&v469.left = Src;
          if ( a2 && a2 != 12 || !Src || *(_DWORD *)Src != 12 )
          {
            return 0LL;
          }
          if ( v11 )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v321 = CreateProfileUserName((__int64)&rcDst);
            v322 = v321;
            *(_QWORD *)&rcSrc2.left = v321;
            v323 = L"1";
            v324 = L"1";
            if ( !*((_DWORD *)Src + 1) )
            {
              v324 = L"0";
            }
            v325 = FastWriteProfileStringW(v321, 48LL, (__int64)L"On", (__int64)v324);
            RtlStringCchPrintfW(v475, 40LL, L"%d", *((unsigned int *)Src + 2));
            v452 = v325 & FastWriteProfileStringW(v322, 48LL, (__int64)L"Locale", (__int64)v475);
            PointerDeviceSettingsFull = v452;
            if ( !v452 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)&v471.left + 23020LL) )
              {
                v323 = L"0";
              }
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"On", (__int64)v323);
              RtlStringCchPrintfW(v475, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v471.left + 23024LL));
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"Locale", (__int64)v475);
            }
            Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
              (__int64)&rcDst,
              v326);
            v320 = *(unsigned int **)&v469.left;
          }
          if ( PointerDeviceSettingsFull )
          {
            memmove((void *)(*(_QWORD *)&v471.left + 23016LL), v320, *v320);
            *(_DWORD *)(*(_QWORD *)&v471.left + 23016LL) = 12;
          }
          goto LABEL_30;
        }
        if ( v6 != 118 )
        {
          if ( !*(_DWORD *)(W32GetUserSessionState(v16, 2LL) + 50216) || v460 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
            {
              v11 = 0;
              PointerDeviceSettingsFull = 0;
              v454 = 0;
            }
            if ( v11 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Au, a2 != 0);
              v455 = updated;
              PointerDeviceSettingsFull = updated;
              v454 = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              v319 = *(volatile signed __int32 **)(W32GetUserSessionState(v318, v317) + 21056);
              if ( a2 )
              {
                _InterlockedOr(v319, 0x200u);
              }
              else
              {
                _InterlockedAnd(v319, 0xFFFFFDFF);
              }
              PointerDeviceSettingsFull = v454;
              updated = v455;
            }
            goto LABEL_250;
          }
LABEL_883:
          v67 = 329;
          goto LABEL_188;
        }
        v41 = **(_DWORD **)(W32GetUserSessionState(v16, 2LL) + 21056) >> 9;
        goto LABEL_141;
      }
      if ( a2 && a2 != 12 )
      {
        return 0LL;
      }
      v287 = (char *)Src;
      if ( !Src || *(_DWORD *)Src != 12 )
      {
        return 0LL;
      }
      v288 = 8;
      p_dwFlags = (DWORD *)(*(_QWORD *)&v471.left + 23020LL);
LABEL_630:
      memmove(v287 + 4, p_dwFlags, v288);
      goto LABEL_30;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50304) )
    {
      v329 = W32GetUserSessionState(v328, v327);
      RtlStringCchCopyW((char *)Src, 260LL, (char *)(*(_QWORD *)(v329 + 50304) + 4LL));
      goto LABEL_30;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v296 = CreateProfileUserName((__int64)&rcDst);
    LoadWallpaperFilenameFromRegistry(v296, (char *)Src, 0x104u);
LABEL_645:
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v295);
    goto LABEL_30;
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, 2LL) + 50336) == 0LL;
LABEL_28:
  v19 = !v18;
LABEL_29:
  *(_DWORD *)Src = v19;
LABEL_30:
  v20 = v12;
  updated = v452;
LABEL_31:
  v22 = v451;
LABEL_32:
  if ( updated )
  {
    if ( v20 )
    {
      EditionxxxBroadcastSPIChange(v22, (ULONG_PTR)v476, 1);
    }
  }
  return PointerDeviceSettingsFull;
}
