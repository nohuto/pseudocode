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
  __int64 v8; // rcx
  int v9; // r13d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int PointerDeviceSettingsFull; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  bool v17; // zf
  __int64 v18; // rcx
  unsigned int v19; // esi
  int updated; // r13d
  unsigned int v21; // ecx
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // r13d
  int *v28; // rax
  int v29; // edx
  int v30; // ecx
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
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r13
  __int64 v49; // rcx
  __int64 v50; // r15
  __int64 v51; // rcx
  __int64 v52; // rsi
  __int64 v53; // rcx
  __int64 v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // r14
  __int64 v59; // rcx
  int v60; // ecx
  unsigned int v61; // eax
  __int64 v62; // rcx
  unsigned int v63; // ebx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // edi
  _BOOL8 v68; // rbx
  __int64 v69; // r8
  unsigned int v70; // ebx
  struct _UNICODE_STRING *v71; // rax
  __int64 v72; // rdx
  struct _UNICODE_STRING *v73; // r15
  __int64 v74; // rcx
  int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r15
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  unsigned __int8 v84; // al
  int v85; // ebx
  int v86; // ebx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rax
  UINT v91; // eax
  int v92; // ecx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  unsigned int v96; // ebx
  __int64 v97; // rax
  __int64 v98; // rcx
  INT v99; // ebx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  struct tagMOUSEKEYS *v106; // r13
  __int64 v107; // rdx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  struct tagWND *v112; // rcx
  struct _UNICODE_STRING *v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // rbx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rax
  int v123; // eax
  int *v124; // r13
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rcx
  signed int v128; // ebx
  signed int v129; // eax
  unsigned int v130; // r15d
  __int64 v131; // rcx
  int v132; // esi
  int v133; // eax
  __int64 v134; // rcx
  __int64 v135; // rax
  int v136; // ecx
  int v137; // edx
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rcx
  unsigned int v141; // ebx
  __int64 v142; // rax
  __int64 v143; // rcx
  INT v144; // ebx
  __int64 v145; // rax
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 v150; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  void *v152; // r8
  _DWORD *v153; // rbx
  UINT DpiForSystem; // eax
  UINT v155; // eax
  __int64 v156; // rcx
  __int64 v157; // rax
  int v158; // eax
  __int64 v159; // rcx
  __int64 v160; // rax
  bool v161; // zf
  struct _UNICODE_STRING *v162; // rax
  int v163; // ebx
  __int64 v164; // rdx
  _DWORD *v165; // rdi
  __int64 v166; // rcx
  __int64 v167; // rbx
  __int64 v168; // rcx
  __int64 v169; // rcx
  __int64 v170; // rbx
  __int64 v171; // rcx
  __int64 v172; // rcx
  _DWORD *v173; // rbx
  int v174; // ecx
  struct tagMOUSEKEYS *v175; // rbx
  __int64 v176; // rcx
  int v177; // edx
  unsigned int v178; // ecx
  struct _UNICODE_STRING *v179; // rsi
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rsi
  __int64 v184; // rcx
  __int16 v185; // bx
  __int64 v186; // rcx
  __int64 v187; // rax
  __int64 v188; // rcx
  int v189; // edi
  __int64 v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // rcx
  struct tagTHREADINFO *v193; // rbx
  __int64 v194; // rdx
  __int64 v195; // rcx
  _DWORD *v196; // rbx
  __int64 v197; // rcx
  __int64 v198; // rcx
  __int64 v199; // rcx
  __int64 v200; // rax
  const RECT *p_rcSrc2; // rdi
  __int64 v202; // rcx
  __int64 v203; // rax
  __int64 v204; // rcx
  char v205; // bl
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rdx
  __int64 v209; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v211; // rax
  char v212; // cl
  _DWORD *v213; // rcx
  int v214; // ebx
  int v215; // edi
  int v216; // esi
  int v217; // r14d
  __int64 v218; // rax
  __int64 v219; // rdx
  __int64 v220; // rcx
  __int64 v221; // rdx
  __int64 v222; // rcx
  struct CMonitorTopology *v223; // rdx
  __int64 v224; // rcx
  char v225; // di
  __int64 v226; // rax
  WPP_TRACE_CONTROL_BLOCK *v227; // rcx
  char v228; // di
  __int64 v229; // rax
  unsigned int v230; // eax
  __int64 v231; // rax
  __int64 v232; // rcx
  int v233; // ebx
  __int64 v234; // rcx
  const wchar_t *v235; // r9
  __int64 v236; // rax
  const wchar_t *v237; // r9
  __int64 UserSessionState; // rax
  struct tagSOUNDSENTRYW *v239; // rbx
  __int64 v240; // rcx
  int v241; // edx
  unsigned int v242; // ecx
  struct _UNICODE_STRING *ProfileUserName; // rsi
  __int64 v244; // rdx
  struct tagSOUNDSENTRYW *v245; // r15
  char *v246; // rcx
  unsigned int v247; // eax
  DWORD *p_dwFlags; // rdx
  _DWORD *v249; // rbx
  __int64 v250; // rcx
  __int64 v251; // rax
  __int64 v252; // rdx
  __int64 v253; // rax
  __int64 v254; // rax
  __int64 v255; // rcx
  __int64 v256; // rcx
  int v257; // edx
  unsigned int v258; // ebx
  __int64 v259; // rbx
  struct tagTHREADINFO *v260; // rax
  __int64 v261; // rcx
  __int64 v262; // rbx
  __int64 v263; // rcx
  __int64 v264; // rcx
  __int64 v265; // rcx
  __int64 v266; // rcx
  unsigned int v267; // ebx
  __int64 v268; // rcx
  volatile signed __int32 *v269; // rcx
  unsigned int *v270; // r13
  __int64 v271; // rax
  __int64 v272; // rdi
  const wchar_t *v273; // rsi
  const wchar_t *v274; // r9
  int v275; // ebx
  __int64 v276; // rdx
  __int64 v277; // rcx
  __int64 v278; // rax
  unsigned int i; // ebx
  unsigned int v280; // eax
  __int64 v281; // rcx
  unsigned int v282; // eax
  __int64 v283; // rcx
  __int64 v284; // rcx
  bool v285; // zf
  unsigned int v286; // eax
  unsigned int v287; // eax
  unsigned int v288; // eax
  struct tagMOUSEKEYS *v289; // rax
  const RECT *v290; // rsi
  __int64 v291; // rcx
  __int64 v292; // rdx
  __int64 v293; // rcx
  __int64 v294; // rdx
  __int64 v295; // rcx
  unsigned int v296; // eax
  __int64 DispInfo; // rax
  __int64 v298; // rcx
  int v299; // ecx
  InteractiveControlManager *v300; // rax
  __int64 v301; // r9
  InteractiveControlManager *v302; // rax
  __int64 v303; // r8
  __int64 v304; // r9
  __int64 v305; // rcx
  __int64 v306; // rcx
  __int64 v307; // rcx
  __int64 v308; // rcx
  __int64 v309; // rcx
  __int64 v310; // rcx
  __int64 v311; // rax
  __int64 v312; // rax
  __int64 v313; // rcx
  __int64 v314; // rcx
  _DWORD *v315; // rcx
  __int64 v316; // rax
  __int64 v317; // rdx
  __int64 v318; // r15
  __int64 v319; // r13
  unsigned int ProfileValue; // eax
  int v321; // r8d
  int v322; // eax
  int v323; // eax
  int v324; // r8d
  __int64 v325; // rcx
  int v326; // eax
  int v327; // eax
  unsigned int v328; // ebx
  unsigned int v329; // ebx
  unsigned int v330; // ebx
  unsigned int v331; // ebx
  unsigned int v332; // ebx
  __int64 v333; // rbx
  __int64 v334; // rcx
  __int64 v335; // rcx
  int v336; // ebx
  __int64 v337; // rbx
  __int64 v338; // rcx
  __int64 v339; // rbx
  __int64 v340; // rcx
  __int64 v341; // rax
  void *v342; // rax
  __int64 v343; // rbx
  __int64 v344; // rcx
  __int64 v345; // rcx
  __int64 v346; // rax
  __int64 v347; // rdx
  __int64 v348; // rcx
  struct tagWND *v349; // rcx
  __int64 v350; // rax
  unsigned int v351; // r15d
  __int64 v352; // rbx
  __int64 v353; // rax
  int v354; // ebx
  __int64 v355; // rcx
  int v356; // ebx
  __int64 v357; // rcx
  int v358; // ebx
  int v359; // edx
  int v360; // ecx
  _DWORD *v361; // rax
  int v362; // edx
  int v363; // ebx
  __int64 v364; // rcx
  char v365; // r14
  char v366; // r15
  int v367; // ebx
  int v368; // edi
  __int64 v369; // rcx
  __int64 v370; // rax
  int v371; // ebx
  __int64 v372; // rcx
  __int64 v373; // rax
  int *v374; // rax
  int v375; // edx
  __int64 v376; // rcx
  __int64 v377; // [rsp+28h] [rbp-440h]
  __int64 v378; // [rsp+28h] [rbp-440h]
  __int64 v379; // [rsp+30h] [rbp-438h]
  unsigned int v380; // [rsp+80h] [rbp-3E8h]
  int v381; // [rsp+84h] [rbp-3E4h]
  void *Src; // [rsp+88h] [rbp-3E0h] BYREF
  int v383; // [rsp+90h] [rbp-3D8h] BYREF
  int v384; // [rsp+94h] [rbp-3D4h] BYREF
  int v385; // [rsp+98h] [rbp-3D0h]
  char v386; // [rsp+9Ch] [rbp-3CCh]
  signed int v387; // [rsp+A0h] [rbp-3C8h]
  struct tagMOUSEKEYS *Current; // [rsp+A8h] [rbp-3C0h] BYREF
  int v389; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 v390; // [rsp+B8h] [rbp-3B0h] BYREF
  char v391; // [rsp+C0h] [rbp-3A8h]
  int v392; // [rsp+C4h] [rbp-3A4h]
  unsigned int v393; // [rsp+C8h] [rbp-3A0h]
  int v394; // [rsp+CCh] [rbp-39Ch]
  unsigned int v395; // [rsp+D0h] [rbp-398h]
  struct tagPROCESSINFO *v396; // [rsp+D8h] [rbp-390h]
  struct tagSOUNDSENTRYW *v397; // [rsp+E0h] [rbp-388h]
  struct tagRECT v398; // [rsp+F0h] [rbp-378h] BYREF
  unsigned int v399; // [rsp+100h] [rbp-368h]
  struct tagRECT v400; // [rsp+110h] [rbp-358h] BYREF
  tagRECT rcDst; // [rsp+140h] [rbp-328h] BYREF
  __int128 v402; // [rsp+150h] [rbp-318h]
  RECT rcSrc2; // [rsp+160h] [rbp-308h] BYREF
  unsigned __int16 v404[40]; // [rsp+170h] [rbp-2F8h] BYREF
  _WORD v405[40]; // [rsp+1C0h] [rbp-2A8h] BYREF
  _BYTE v406[528]; // [rsp+210h] [rbp-258h] BYREF

  v395 = a4;
  v6 = (unsigned int)this;
  v380 = (unsigned int)this;
  LODWORD(v390) = (_DWORD)this;
  Src = a3;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this);
  v396 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = -*(_QWORD *)CurrentProcessWin32Process;
    v396 = (struct tagPROCESSINFO *)(CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL));
  }
  v9 = 0;
  v381 = 0;
  v384 = 0;
  v10 = a4 & 1;
  v393 = v10;
  v11 = (a4 >> 1) & 1;
  v387 = v11;
  v399 = v11;
  PointerDeviceSettingsFull = !(a4 & 1);
  v385 = PointerDeviceSettingsFull;
  v383 = PointerDeviceSettingsFull;
  v389 = v395 & 0x8000;
  v394 = 0;
  *(_QWORD *)&v400.left = W32GetUserSessionState(v8);
  v397 = (struct tagSOUNDSENTRYW *)(*(_QWORD *)&v400.left + 22128LL);
  Current = (struct tagMOUSEKEYS *)(*(_QWORD *)&v400.left + 21760LL);
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&v400.left + 22240LL;
  *(_QWORD *)&rcDst.left = W32GetUserSessionState(*(_QWORD *)&v400.left + 22240LL);
  *(_QWORD *)&v398.left = *(_QWORD *)&rcDst.left + 54356LL;
  v405[0] = 0;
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
      v14 = v6 - 63;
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
  if ( (v6 & 1) != 0 && v6 == 8193 && *((int *)v396 + 3) >= 0 && !CanForceForeground(v396) )
  {
    goto LABEL_187;
  }
  v15 = *(_QWORD *)(W32GetUserGdiSessionState(v14, v13) + 40);
  if ( *(_QWORD *)v396 == v15 )
  {
    v16 = 2LL;
LABEL_15:
    v383 = 1;
    v385 = 1;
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
      v25 = 16;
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
      v392 = 2;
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
    v392 = 16;
    goto LABEL_241;
  }
  v25 = 2;
LABEL_61:
  v392 = v25;
  if ( v25 == 2 )
  {
LABEL_62:
    v26 = CheckGrantedAccess(*((_DWORD *)v396 + 170), 2u);
    goto LABEL_63;
  }
LABEL_241:
  v26 = CheckWinstaAttributeAccess(16LL);
LABEL_63:
  if ( !v26 )
  {
    return 0LL;
  }
  v16 = 2LL;
  if ( v392 == 2 )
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
        v10 = 0;
        PointerDeviceSettingsFull = 0;
      }
      if ( v10 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x70u, a2 != 0);
        PointerDeviceSettingsFull = updated;
      }
      else
      {
        updated = 0;
      }
      v19 = v11;
      if ( PointerDeviceSettingsFull )
      {
        *(_DWORD *)(W32GetUserSessionState(v376) + 20248) = a2 != 0;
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
    if ( (unsigned int)RIMIsDefaultUILanguageRTL(v15, 2LL) )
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
    v17 = *(_DWORD *)(W32GetUserSessionState(v15) + 20248) == 0;
    goto LABEL_28;
  }
  if ( v6 <= 0x64 )
  {
    if ( v6 == 100 )
    {
      LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 17304);
      goto LABEL_29;
    }
    if ( v6 > 0x2B )
    {
      if ( v6 <= 0x48 )
      {
        if ( v6 == 72 )
        {
          v249 = Src;
          if ( !Src || a2 != 8 )
          {
            return 0LL;
          }
          *(_DWORD *)Src = 8;
          v249[1] = *(_WORD *)(W32GetUserSessionState(v15) + 54354) & 1;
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
              v246 = (char *)Src;
              if ( !Src || *(_DWORD *)Src != 56 )
              {
                return 0LL;
              }
              v247 = 52;
              p_dwFlags = &v397->dwFlags;
              goto LABEL_630;
            case 'A':
              v239 = (struct tagSOUNDSENTRYW *)Src;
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
              v240 = *((unsigned int *)Src + 1);
              if ( (*((_DWORD *)Src + 1) & 7) != (_DWORD)v240
                || *((_DWORD *)Src + 8) > 3u
                || *((_DWORD *)Src + 2)
                || *((_DWORD *)Src + 5) )
              {
                return 0LL;
              }
              v241 = *(_DWORD *)(W32GetUserSessionState(v240) + 22132);
              v242 = *((_DWORD *)Src + 1) | 2;
              if ( (v241 & 2) == 0 )
              {
                v242 = *((_DWORD *)Src + 1) & 0xFFFFFFFD;
              }
              *((_DWORD *)Src + 1) = v242;
              if ( v10 )
              {
                tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                updated = SetSoundSentry(ProfileUserName, v239);
                PointerDeviceSettingsFull = updated;
                v245 = v397;
                if ( !updated )
                {
                  SetSoundSentry(ProfileUserName, v397);
                }
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v244);
              }
              else
              {
                updated = 0;
                v245 = v397;
              }
              if ( PointerDeviceSettingsFull )
              {
                memmove(v245, v239, v239->cbSize);
                v245->cbSize = 56;
                SetAccessEnabledFlag();
              }
              goto LABEL_250;
            case 'B':
              Current = (struct tagMOUSEKEYS *)Src;
              *((_DWORD *)Src + 1) = *(_DWORD *)(*(_QWORD *)&v400.left + 22228LL);
              v23 = *(_OWORD **)&Current->iMaxSpeed;
              v24 = *(_OWORD **)&rcSrc2.left;
              do
              {
                *v23 = *v24;
                v23[1] = v24[1];
                v23[2] = v24[2];
                v23[3] = v24[3];
                v23[4] = v24[4];
                v23[5] = v24[5];
                v23[6] = v24[6];
                v23 += 8;
                *(v23 - 1) = v24[7];
                v24 += 8;
                --v16;
              }
              while ( v16 );
              v21 = v380;
              v19 = v11;
              updated = v384;
              PointerDeviceSettingsFull = v383;
              goto LABEL_32;
            case 'C':
              updated = SetHighContrastWorker(
                          (struct tagINTERNALSETHIGHCONTRAST *volatile)Src,
                          v10,
                          (unsigned int *)&v383);
              v19 = v11;
              PointerDeviceSettingsFull = v383;
              goto LABEL_31;
            case 'D':
              v173 = Src;
              v174 = *(_DWORD *)(W32GetUserSessionState(v15) + 54352) >> 17;
              break;
            case 'E':
              if ( v10 )
              {
                v237 = L"1";
                if ( !a2 )
                {
                  v237 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 27LL, (__int64)L"On", (__int64)v237);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                UserSessionState = W32GetUserSessionState(v15);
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
              v173 = Src;
              v174 = *(_DWORD *)(W32GetUserSessionState(v15) + 54352) >> 18;
              break;
            case 'G':
              if ( v10 )
              {
                v235 = L"1";
                if ( !a2 )
                {
                  v235 = L"0";
                }
                updated = FastWriteProfileStringW(0LL, 28LL, (__int64)L"On", (__int64)v235);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v236 = W32GetUserSessionState(v15);
                if ( a2 )
                {
                  *(_DWORD *)(v236 + 54352) |= 0x40000u;
                }
                else
                {
                  *(_DWORD *)(v236 + 54352) &= ~0x40000u;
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
          if ( v10 )
          {
            RtlStringCchPrintfW(v404, 40LL, L"%d", a2 == 1);
            updated = FastWriteProfileStringW(0LL, 20LL, (__int64)L"On", (__int64)v404);
            PointerDeviceSettingsFull = updated;
          }
          else
          {
            updated = 0;
          }
          if ( PointerDeviceSettingsFull )
          {
            v231 = W32GetUserSessionState(v15);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v231 + 54352) |= 0x8000u;
            }
            else
            {
              *(_DWORD *)(v231 + 54352) &= ~0x8000u;
            }
            SetAccessEnabledFlag();
            v233 = (*(_DWORD *)(W32GetUserSessionState(v232) + 54352) >> 15) & 1;
            *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v234) + 21056) + 2176LL) = v233;
          }
          goto LABEL_250;
        }
        if ( v6 == 44 )
        {
LABEL_462:
          v158 = xxxSetSPIMetrics(0LL, v6, (struct tagMINIMIZEDMETRICS *)Src, v10, &v384);
          updated = v384;
          if ( v158 )
          {
            if ( v10 )
            {
              PointerDeviceSettingsFull = v384;
            }
          }
          else
          {
            PointerDeviceSettingsFull = 0;
          }
          RtlLoadStringOrError(135LL, (__int64)v405, 40LL, 0LL);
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
                  v200 = MonitorFromRect((__int64)Src, 1u, 0);
                }
                else
                {
                  v200 = *(_QWORD *)(GetDispInfo(v15, 2LL) + 104);
                }
                v390 = v200;
                rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, v200);
                p_rcSrc2 = &rcSrc2;
                if ( Src )
                {
                  p_rcSrc2 = (const RECT *)Src;
                }
                if ( !IntersectRect(&rcDst, p_rcSrc2, &rcSrc2) )
                {
                  goto LABEL_187;
                }
                v202 = *(_QWORD *)&rcDst.left - *(_QWORD *)&p_rcSrc2->left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&p_rcSrc2->left )
                {
                  v202 = *(_QWORD *)&rcDst.right - *(_QWORD *)&p_rcSrc2->right;
                }
                if ( v202 )
                {
                  goto LABEL_187;
                }
                rcSrc2 = (RECT)*GetMonitorWorkRect((__m128i *)&rcSrc2, v390);
                v203 = *(_QWORD *)&rcSrc2.left - *(_QWORD *)&rcDst.left;
                if ( *(_QWORD *)&rcSrc2.left == *(_QWORD *)&rcDst.left )
                {
                  v203 = *(_QWORD *)&rcSrc2.right - *(_QWORD *)&rcDst.right;
                }
                if ( v203 )
                {
                  Current = 0LL;
                  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
                  {
                    Current = (struct tagMOUSEKEYS *)CTopologyManager::GetCurrent(v204);
                  }
                  v205 = 1;
                  updated = 1;
                  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2
                    && *((_QWORD *)PtiCurrent(v207, v206) + 62)
                    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v209, v208) + 62) + 8LL) + 64LL) & 1) != 0 )
                  {
                    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
                    LogicalToPhysicalDPIRect(
                      (__int64)&rcDst,
                      (__int64)&rcDst,
                      CurrentThreadDpiAwarenessContext,
                      (__int64)&v390);
                  }
                  rcSrc2 = rcDst;
                  v211 = *(_QWORD *)(v390 + 40);
                  v398 = *(struct tagRECT *)(v211 + 44);
                  v400 = *(struct tagRECT *)(v211 + 28);
                  InputTraceLogging::DesktopRecalc::WorkAreaChanged(*(void **)v390, &v400, &v398, &rcSrc2, a2 != 0);
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                    || (v212 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v212 = 0;
                  }
                  v386 = v212;
                  v391 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v212 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v213 = *(_DWORD **)(v390 + 40);
                    v214 = v213[14];
                    v215 = v213[13];
                    v216 = v213[12];
                    v217 = v213[11];
                    v218 = W32GetUserSessionState(v213);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v386,
                      v391,
                      *(void **)(v218 + 56744),
                      4u,
                      7u,
                      0xAu,
                      &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                      v217,
                      v216,
                      v215,
                      v214,
                      rcDst.left,
                      rcDst.top,
                      rcDst.right,
                      rcDst.bottom);
                    v11 = v387;
                    v205 = 1;
                  }
                  v219 = v390;
                  *(_DWORD *)(*(_QWORD *)(v390 + 40) + 44LL) = rcDst.left;
                  *(_DWORD *)(*(_QWORD *)(v219 + 40) + 48LL) = rcDst.top;
                  *(_DWORD *)(*(_QWORD *)(v219 + 40) + 52LL) = rcDst.right;
                  v220 = *(_QWORD *)(v219 + 40);
                  *(_DWORD *)(v220 + 56) = rcDst.bottom;
                  CTopologyManager::UpdateCurrent(v220);
                  v224 = *(_QWORD *)(GetDispInfo(v222, v221) + 104);
                  if ( v390 == v224 )
                  {
                    SortMonitorsInSpatialOrder(v224);
                  }
                  if ( a2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v205 = 0;
                    }
                    v225 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v205 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v226 = W32GetUserSessionState(WPP_GLOBAL_Control);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v205,
                        v225,
                        *(void **)(v226 + 56744),
                        4u,
                        7u,
                        0xBu,
                        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
                    }
                    DesktopRecalc::OnWorkAreaChanged((DesktopRecalc *)Current, v223);
                  }
                  else
                  {
                    v227 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v205 = 0;
                    }
                    v228 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v205 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v229 = W32GetUserSessionState(WPP_GLOBAL_Control);
                      WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v205,
                        v228,
                        *(void **)(v229 + 56744),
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
                  DwmNotifyWorkAreaChanged((__int64)v227, (__int64)v223);
                }
                else
                {
                  updated = 0;
                }
                PointerDeviceSettingsFull = 1;
                goto LABEL_574;
              case '0':
                v38 = *(_QWORD *)(GetDispInfo(v15, 2LL) + 104);
                CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
                GetMonitorWorkRectForDpi((__m128i *)&rcDst, v38, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
                v40 = rcDst;
                goto LABEL_133;
              case '6':
                v196 = Src;
                if ( a2 && a2 != 28 || !Src || *(_DWORD *)Src != 28 )
                {
                  return 0LL;
                }
                memmove((char *)Src + 4, &Current->dwFlags, 0x18uLL);
                *((_DWORD *)Src + 1) &= 0x4CFFFFFFu;
                if ( *(_BYTE *)(W32GetUserSessionState(v197) + 22071) )
                {
                  v196[1] |= 0x80000000;
                }
                v199 = (*(unsigned __int16 *)(W32GetUserSessionState(v198) + 21788) & 3u) << 24;
                v196[1] |= v199;
                v196[1] |= (*(_WORD *)(W32GetUserSessionState(v199) + 21790) & 3) << 28;
                goto LABEL_30;
              case '7':
                v175 = (struct tagMOUSEKEYS *)Src;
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
                v176 = *((_DWORD *)Src + 1) & 0x4CFFFFFF;
                *((_DWORD *)Src + 1) = v176;
                if ( (unsigned __int8)v176 != (_DWORD)v176 )
                {
                  return 0LL;
                }
                v177 = *(_DWORD *)(W32GetUserSessionState(v176) + 21764);
                v178 = v175->dwFlags | 2;
                if ( (v177 & 2) == 0 )
                {
                  v178 = v175->dwFlags & 0xFFFFFFFD;
                }
                v175->dwFlags = v178;
                if ( v175->iMaxSpeed - 10 > 0x15E || v175->iTimeToMaxSpeed - 1000 > 0xFA0 )
                {
                  return 0LL;
                }
                if ( v10 )
                {
                  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
                  v179 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
                  updated = SetMouseKeys(v179, v175);
                  PointerDeviceSettingsFull = updated;
                  v385 = updated;
                  if ( !updated )
                  {
                    SetMouseKeys(v179, Current);
                  }
                  Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                    (__int64)&rcDst,
                    v180);
                }
                else
                {
                  updated = 0;
                }
                if ( PointerDeviceSettingsFull )
                {
                  memmove(Current, v175, v175->cbSize);
                  Current->cbSize = 28;
                  CalculateMouseTable();
                  v182 = *(unsigned int *)(W32GetUserSessionState(v181) + 21764);
                  if ( (v182 & 1) != 0 )
                  {
                    v183 = W32GetUserSessionState(v182);
                    v185 = *(_WORD *)(W32GetUserSessionState(v184) + 15000);
                    v187 = W32GetUserSessionState(v186);
                    v188 = *(unsigned __int8 *)(((unsigned __int64)(unsigned __int8)v185 >> 2) + v183 + 15356);
                    v189 = v188 & (1 << (2 * (*(_WORD *)(v187 + 15000) & 3) + 1));
                    v190 = (*(_DWORD *)(W32GetUserSessionState(v188) + 21764) >> 7) & 1;
                    *(_BYTE *)(W32GetUserSessionState(v190) + 22071) = (_DWORD)v190 != (v189 != 0);
                    MKShowMouseCursor();
                    PointerDeviceSettingsFull = v385;
                  }
                  else
                  {
                    MKHideMouseCursor();
                  }
                  SetAccessEnabledFlag();
                  v193 = PtiCurrent(v192, v191);
                  if ( ((*((_DWORD *)v193 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent(v195, v194) + 64) + 16LL)) & 0x800) != 0 )
                  {
                    xxxCallHook(11LL, 3LL, 0LL, 10);
                  }
                  PostShellHookMessagesEx((LastWokenThread *)0xB, 3);
                }
                goto LABEL_250;
            }
            if ( v6 != 56 )
            {
              goto LABEL_79;
            }
            v173 = Src;
            v174 = *(_DWORD *)(W32GetUserSessionState(v15) + 54352) >> 15;
LABEL_491:
            *v173 = v174 & 1;
            goto LABEL_150;
          }
          goto LABEL_462;
        }
        v153 = Src;
        *(_DWORD *)Src = 108;
        DpiForSystem = GetDpiForSystem();
        v153[1] = GetDpiDependentMetric(18, DpiForSystem);
        v155 = GetDpiForSystem();
        v153[2] = GetDpiDependentMetric(19, v155);
        v153[3] = (*(_DWORD *)(W32GetUserSessionState(v156) + 54352) >> 21) & 1;
        DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
        v152 = v153 + 4;
LABEL_436:
        GreExtGetObjectW(*(Gre::Base **)(DpiMetricsForCurrentThread + 72), 92LL, (__int64)v152);
        goto LABEL_30;
      }
      if ( v6 <= 0x5A )
      {
        if ( v6 == 90 )
        {
          v259 = *(_QWORD *)Src;
          v260 = PtiCurrent(v15, 2LL);
          v262 = HKLtoPKL((__int64)v260, v259);
          if ( !v262 )
          {
            return 0LL;
          }
          if ( PointerDeviceSettingsFull )
          {
            *(_QWORD *)&rcDst.left = W32GetUserSessionState(v261) + 15288;
            *(_QWORD *)&rcDst.right = v262;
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
                v10 = 0;
                PointerDeviceSettingsFull = 0;
              }
              v258 = a2 != 0 ? 2 : 0;
              if ( v10 )
              {
                updated = UpdateWinIniInt(0LL, 4u, 0xC8u, v258);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                GreSetFontEnumeration(v258 | 4, v257);
              }
              goto LABEL_250;
            case 'L':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 198LL) )
              {
                v10 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v10 )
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v256) + 21056) + 2168LL) = a2;
              }
              goto LABEL_250;
            case 'M':
              if ( (unsigned int)CheckDesktopPolicy(0LL, 199LL) )
              {
                v10 = 0;
                PointerDeviceSettingsFull = 0;
              }
              if ( v10 )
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
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v255) + 21056) + 2172LL) = a2;
              }
              goto LABEL_250;
            case 'W':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v254 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemCursorsFromRegistry(v254, 2);
              goto LABEL_645;
            case 'X':
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v251 = CreateProfileUserName((__int64)&rcDst);
              xxxUpdateSystemIconsFromRegistry(v251);
              goto LABEL_645;
            case 'Y':
              if ( !*(_QWORD *)(W32GetUserSessionState(v15) + 15288) )
              {
                v60 = 21;
                goto LABEL_188;
              }
              *(_QWORD *)Src = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v250) + 15288) + 40LL);
              goto LABEL_30;
          }
          goto LABEL_79;
        }
        v41 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v15, 2) + 96) + 20372LL);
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
        if ( v10 )
        {
          RtlStringCchPrintfW(v404, 40LL, L"%d", a2);
          updated = FastUpdateWinIni(0LL, 12LL, 613LL, (__int64)v404);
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
            if ( v10 )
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
              v263 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
              if ( a2 )
              {
                *(_DWORD *)(v263 + 7004) |= 2u;
              }
              else
              {
                *(_DWORD *)(v263 + 7004) &= ~2u;
              }
            }
          }
          else
          {
            if ( v6 == 98 )
            {
              LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 17300);
              goto LABEL_29;
            }
            if ( v10 )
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
              *(_DWORD *)(W32GetUserSessionState(v15) + 17300) = a2;
            }
          }
          goto LABEL_250;
        }
        v41 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 21056) + 7004LL);
        goto LABEL_140;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v15) + 17320) )
      {
        v44 = *(_DWORD *)(W32GetUserSessionState(v264) + 17320) + 1;
      }
      else
      {
        v44 = *(_DWORD *)(W32GetUserSessionState(v264) + 17320);
      }
LABEL_149:
      *(_DWORD *)Src = v44;
      goto LABEL_150;
    }
    if ( v6 == 43 )
    {
      v165 = Src;
      *(_DWORD *)Src = 20;
      v166 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
      v165[1] = *(_DWORD *)(v166 + 2124) - 6;
      v167 = *(_QWORD *)(W32GetUserSessionState(v166) + 21056);
      v169 = (unsigned int)(*(_DWORD *)(v167 + 2084)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v168) + 21056) + 2124LL));
      v165[2] = v169;
      v170 = *(_QWORD *)(W32GetUserSessionState(v169) + 21056);
      v172 = (unsigned int)(*(_DWORD *)(v170 + 2088)
                          - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v171) + 21056) + 2128LL));
      v165[3] = v172;
      v165[4] = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v172) + 21056) + 2120LL);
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
            if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
            {
              v142 = PsGetCurrentProcessWin32Process(v138);
              if ( v142 )
              {
                v143 = -*(_QWORD *)v142;
                v142 &= -(__int64)(*(_QWORD *)v142 != 0LL);
              }
              v144 = *(unsigned __int16 *)(v142 + 272);
              v145 = W32GetUserSessionState(v143);
              v141 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v145 + 21056) + 6998LL), v144);
              v147 = PsGetCurrentProcessWin32Process(v146);
              if ( v147 )
              {
                v147 &= -(__int64)(*(_QWORD *)v147 != 0LL);
              }
              a2 = EngMulDiv(v141, 96, *(unsigned __int16 *)(v147 + 272));
            }
            else
            {
              v139 = W32GetUserSessionState(v138);
              v141 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v139 + 21056) + 6998LL), 96);
            }
            v148 = *(_QWORD *)(W32GetUserSessionState(v140) + 21056);
            if ( v141 <= *(_DWORD *)(v148 + 2308) )
            {
              v148 = *(_QWORD *)(W32GetUserSessionState(v148) + 21056);
              v141 = *(_DWORD *)(v148 + 2308);
            }
            v149 = *(_QWORD *)(W32GetUserSessionState(v148) + 21056);
            if ( a2 <= *(_DWORD *)(v149 + 2428) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v149) + 21056) + 2428LL);
            }
            if ( v10 )
            {
              updated = SetWindowMetricInt(0LL, 0x41u, v141);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(19LL, v141);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v150) + 21056) + 2480LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v91 = GetDpiForSystem();
        v92 = 19;
        goto LABEL_292;
      }
      v15 = 13LL;
      if ( v6 <= 0xD )
      {
        if ( v6 != 13 )
        {
          if ( v6 != 1 )
          {
            if ( v6 == 2 )
            {
              if ( v10 )
              {
                RtlLoadStringOrError(105 - (unsigned int)(a2 != 0), (__int64)v404, 10LL, 0LL);
                updated = FastUpdateWinIni(0LL, 11LL, 9LL, (__int64)v404);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                v90 = W32GetUserSessionState(v15);
                if ( a2 )
                {
                  *(_DWORD *)(v90 + 54352) |= 0x80000u;
                }
                else
                {
                  *(_DWORD *)(v90 + 54352) &= ~0x80000u;
                }
              }
              goto LABEL_250;
            }
            if ( v6 == 3 )
            {
              v89 = *(unsigned int *)(W32GetUserSessionState(13LL) + 17312);
              *(_DWORD *)Src = v89;
              *((_DWORD *)Src + 1) = *(_DWORD *)(W32GetUserSessionState(v89) + 17316);
              *((_DWORD *)Src + 2) = (unsigned __int8)MouseAccelerationEnabled();
              goto LABEL_30;
            }
            if ( v6 != 4 )
            {
              if ( v6 == 5 )
              {
                LODWORD(v18) = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 4);
                goto LABEL_29;
              }
              if ( v6 != 6 )
              {
                if ( v6 == 10 )
                {
                  LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(13LL) + 13892) & 0x1F;
                  goto LABEL_29;
                }
                if ( v6 != 11 )
                {
                  goto LABEL_79;
                }
                v61 = 31;
                if ( a2 <= 0x1F )
                {
                  v61 = a2;
                }
                v387 = v61;
                if ( v10 )
                {
                  updated = UpdateWinIniInt(0LL, 0xDu, 0xDu, v61);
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
                v63 = v387 | *(_DWORD *)(W32GetUserSessionState(v15) + 13892) & 0xFFFFFFE0;
                goto LABEL_249;
              }
              v70 = 1;
              if ( (int)a2 > 1 )
              {
                v70 = a2;
              }
              if ( v70 >= 0x32 )
              {
                v70 = 50;
              }
              if ( v70 == (__int64)*(int *)(GetDpiServerInfoForCurrentThread() + 4) )
              {
                goto LABEL_257;
              }
              tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
              v71 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
              v73 = v71;
              if ( v10 )
              {
                updated = SetWindowMetricInt(v71, 0x88u, v70);
                PointerDeviceSettingsFull = updated;
              }
              else
              {
                updated = 0;
              }
              if ( PointerDeviceSettingsFull )
              {
                xxxSetAndDrawNCMetrics(v73, v70, 0LL);
                v75 = *(_DWORD *)(GetDpiServerInfoForCurrentProcess(v74) + 4);
                v77 = W32GetUserSessionState(v76);
                bSetDevDragWidth(*(_QWORD *)(*(_QWORD *)(v77 + 44480) + 48LL), v75 + 3);
              }
              goto LABEL_265;
            }
            if ( !v10 )
            {
LABEL_278:
              if ( PointerDeviceSettingsFull )
              {
                v85 = *(_DWORD *)Src;
                *(_DWORD *)(W32GetUserSessionState(v15) + 17312) = v85;
                v86 = *((_DWORD *)Src + 1);
                *(_DWORD *)(W32GetUserSessionState(v87) + 17316) = v86;
                LOBYTE(v88) = *((_DWORD *)Src + 2) != 0;
                EnableMouseAcceleration(v88);
              }
              goto LABEL_30;
            }
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v78 = CreateProfileUserName((__int64)&rcDst);
            v395 = UpdateWinIniInt(v78, 0xCu, 0xAu, *(unsigned int *)Src);
            v387 = UpdateWinIniInt(v78, 0xCu, 0xBu, *((unsigned int *)Src + 1));
            v79 = UpdateWinIniInt(v78, 0xCu, 0xCu, *((unsigned int *)Src + 2));
            v394 = v79;
            v81 = v395;
            if ( v395 )
            {
              if ( v387 && v79 )
              {
                v9 = 1;
                v381 = 1;
LABEL_277:
                PointerDeviceSettingsFull = v9;
                Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                  (__int64)&rcDst,
                  v80);
                goto LABEL_278;
              }
              v82 = W32GetUserSessionState(v395);
              UpdateWinIniInt(v78, 0xCu, 0xAu, *(unsigned int *)(v82 + 17312));
            }
            if ( v387 )
            {
              v83 = W32GetUserSessionState(v81);
              UpdateWinIniInt(v78, 0xCu, 0xBu, *(unsigned int *)(v83 + 17316));
            }
            if ( v394 )
            {
              v84 = MouseAccelerationEnabled();
              UpdateWinIniInt(v78, 0xCu, 0xCu, v84);
            }
            goto LABEL_277;
          }
          v43 = *(_DWORD *)(W32GetUserSessionState(13LL) + 54352) >> 19;
LABEL_148:
          v44 = v43 & 1;
          goto LABEL_149;
        }
        if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( a2 )
          {
            if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
            {
              v97 = PsGetCurrentProcessWin32Process(v93);
              if ( v97 )
              {
                v98 = -*(_QWORD *)v97;
                v97 &= -(__int64)(*(_QWORD *)v97 != 0LL);
              }
              v99 = *(unsigned __int16 *)(v97 + 272);
              v100 = W32GetUserSessionState(v98);
              v96 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v100 + 21056) + 6998LL), v99);
              v102 = PsGetCurrentProcessWin32Process(v101);
              if ( v102 )
              {
                v102 &= -(__int64)(*(_QWORD *)v102 != 0LL);
              }
              a2 = EngMulDiv(v96, 96, *(unsigned __int16 *)(v102 + 272));
            }
            else
            {
              v94 = W32GetUserSessionState(v93);
              v96 = EngMulDiv(a2, *(unsigned __int16 *)(*(_QWORD *)(v94 + 21056) + 6998LL), 96);
            }
            v103 = *(_QWORD *)(W32GetUserSessionState(v95) + 21056);
            if ( v96 <= *(_DWORD *)(v103 + 2304) )
            {
              v103 = *(_QWORD *)(W32GetUserSessionState(v103) + 21056);
              v96 = *(_DWORD *)(v103 + 2304);
            }
            v104 = *(_QWORD *)(W32GetUserSessionState(v103) + 21056);
            if ( a2 <= *(_DWORD *)(v104 + 2424) )
            {
              a2 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v104) + 21056) + 2424LL);
            }
            if ( v10 )
            {
              updated = SetWindowMetricInt(0LL, 0x40u, v96);
              PointerDeviceSettingsFull = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              SetDpiDepSysMet(18LL, v96);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v105) + 21056) + 2476LL) = a2;
            }
            goto LABEL_250;
          }
          goto LABEL_293;
        }
        v91 = GetDpiForSystem();
        v92 = 18;
LABEL_292:
        *(_DWORD *)Src = GetDpiDependentMetric(v92, v91);
        goto LABEL_293;
      }
      if ( v6 == 14 )
      {
        v136 = *(_DWORD *)(W32GetUserSessionState(13LL) + 50328);
        v137 = -v136;
        if ( v136 > 0 )
        {
          v137 = v136;
        }
        v33 = v137 / 1000;
        goto LABEL_120;
      }
      if ( v6 != 15 )
      {
        if ( v6 == 16 )
        {
          v18 = *(_DWORD *)(W32GetUserSessionState(13LL) + 50328) > 0;
          goto LABEL_29;
        }
        if ( v6 == 17 )
        {
          if ( a2 - 2 <= 0xFFFFFFFC )
          {
            return 0LL;
          }
          if ( *(_DWORD *)(W32GetUserSessionState(13LL) + 50216) && !v389 )
          {
            goto LABEL_883;
          }
          v115 = W32GetUserSessionState(v114);
          v117 = W32GetUserSessionState(v116);
          *(_DWORD *)(v117 + 53612) = a2 == -1;
          if ( *(_DWORD *)(W32GetUserGdiSessionState(v119, v118) + 36) )
          {
            return 0LL;
          }
          if ( (unsigned int)CheckDesktopPolicy(0LL, 100LL) )
          {
            v10 = 0;
            PointerDeviceSettingsFull = 0;
            v383 = 0;
          }
          if ( v10 )
          {
            updated = UpdateWinIniInt(0LL, 4u, 0x64u, a2);
            v384 = updated;
            PointerDeviceSettingsFull = updated;
            v383 = updated;
          }
          else
          {
            updated = 0;
          }
          if ( !PointerDeviceSettingsFull )
          {
            goto LABEL_250;
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v120) + 20248) )
          {
            v122 = W32GetUserSessionState(v121);
            CInputGlobals::UpdateLastInputTime(
              *(_QWORD *)(v122 + 3056),
              (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
              7LL);
            updated = v384;
            PointerDeviceSettingsFull = v383;
          }
          v123 = *(_DWORD *)(v115 + 50328);
          if ( v123 >= 0 )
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
          *(_DWORD *)(v115 + 50328) = -v123;
          goto LABEL_250;
        }
        if ( v6 != 20 )
        {
          if ( v6 != 21 )
          {
            if ( v6 == 22 )
            {
              LODWORD(v18) = (*(int *)(W32GetUserSessionState(13LL) + 13892) >> 5) & 3;
              goto LABEL_29;
            }
            if ( v6 != 23 )
            {
              goto LABEL_79;
            }
            if ( v10 )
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
            v63 = (32 * a2) | *(_DWORD *)(W32GetUserSessionState(v15) + 13892) & 0xFFFFFF9F;
LABEL_249:
            *(_DWORD *)(W32GetUserSessionState(v62) + 13892) = v63;
            v65 = W32GetUserSessionState(v64);
            SetKeyboardRate(*(unsigned int *)(v65 + 13892));
            goto LABEL_250;
          }
          if ( a2 == -1 && Src )
          {
LABEL_187:
            v60 = 87;
LABEL_188:
            UserSetLastError(v60);
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v106 = (struct tagMOUSEKEYS *)CreateProfileUserName((__int64)&rcDst);
          Current = v106;
          if ( (unsigned int)CheckDesktopPolicy((__int64)v106, 2LL) )
          {
            v10 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v10 && Src )
          {
            LODWORD(v379) = 0;
            LODWORD(v377) = 260;
            FastGetProfileStringFromIDW((__int64)v106, 4LL, 2LL, (__int64)&pszFormat, (__int64)v406, v377, v379);
            updated = FastUpdateWinIni((__int64)v106, 4LL, 2LL, (__int64)Src);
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
              if ( v10 && Src )
              {
                FastUpdateWinIni((__int64)Current, 4LL, 2LL, (__int64)v406);
              }
              Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
                (__int64)&rcDst,
                v107);
              return 0LL;
            }
            xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x15u, 0LL, 0LL, 1);
            if ( *((_QWORD *)PtiCurrent(v109, v108) + 62) )
            {
              v112 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v111, v110) + 62) + 8LL) + 24LL);
            }
            else
            {
              v112 = 0LL;
            }
            xxxInternalInvalidate(v112, (HRGN)1, 0x10485u);
          }
          goto LABEL_265;
        }
        tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
        v113 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
        if ( (unsigned int)CheckDesktopPolicy((__int64)v113, 67LL) )
        {
          v10 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v10 )
        {
          if ( a2 != -1 )
          {
            LODWORD(v379) = 8;
            LODWORD(v377) = 260;
            FastGetProfileStringFromIDW((__int64)v113, 4LL, 67LL, (__int64)&pszFormat, (__int64)v406, v377, v379);
            updated = FastUpdateWinIni((__int64)v113, 4LL, 67LL, (__int64)Src);
            PointerDeviceSettingsFull = updated;
            goto LABEL_350;
          }
          PointerDeviceSettingsFull = 1;
        }
        updated = 0;
LABEL_350:
        if ( !PointerDeviceSettingsFull || (unsigned int)xxxSetDeskWallpaper(v113, (__int64)Src) )
        {
          goto LABEL_265;
        }
        if ( v10 )
        {
          if ( a2 == -1 )
          {
            goto LABEL_265;
          }
          FastUpdateWinIni((__int64)v113, 4LL, 67LL, (__int64)v406);
        }
        PointerDeviceSettingsFull = 0;
        updated = 0;
LABEL_265:
        Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
          (__int64)&rcDst,
          v72);
        goto LABEL_250;
      }
      v124 = (int *)(W32GetUserSessionState(13LL) + 50328);
      *(_QWORD *)&v398.left = v124;
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v126, v125) + 36) )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v127) + 50216) && !v389 )
      {
        goto LABEL_883;
      }
      v128 = 1000 * a2;
      v129 = 1000 * GetEasTimeout();
      v387 = v129;
      if ( v129 && ((v394 = 1, *v124 > 0) && v129 < v128 || (v393 = v10, v128 <= 0)) )
      {
        UserSetLastError(1260);
        v130 = 0;
        PointerDeviceSettingsFull = 0;
        v383 = 0;
      }
      else
      {
        v130 = v393;
      }
      v132 = v394;
      if ( (unsigned int)CheckDesktopPolicy(0LL, 99LL) )
      {
        if ( v394 )
        {
          v389 = 0;
          LODWORD(v377) = 2;
          if ( !(unsigned int)FastGetProfileIntFromID(0LL, 4LL, 99LL, 0LL, (__int64)&v389, v377) )
          {
            goto LABEL_394;
          }
          v133 = 1000 * v389;
          v389 = v133;
          if ( !v133 || v133 >= v387 || *v124 <= 0 || v133 >= v128 )
          {
            goto LABEL_394;
          }
          UserSetLastError(1260);
        }
        v383 = 0;
        PointerDeviceSettingsFull = 0;
        v130 = 0;
      }
LABEL_394:
      if ( v130 )
      {
        updated = UpdateWinIniInt(0LL, 4u, 0x63u, v128 / 0x3E8u);
        v384 = updated;
        PointerDeviceSettingsFull = updated;
        v383 = updated;
      }
      else
      {
        updated = 0;
      }
      if ( PointerDeviceSettingsFull )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v131) + 20248) )
        {
          v135 = W32GetUserSessionState(v134);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v135 + 3056),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            7LL);
          updated = v384;
          PointerDeviceSettingsFull = v383;
        }
        if ( **(int **)&v398.left < 0 && !v132 )
        {
          v128 = -v128;
        }
        **(_DWORD **)&v398.left = v128;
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
            v161 = a2 == 92;
          }
          else
          {
            v161 = a2 == 0;
          }
          if ( !v161 )
          {
            return 0LL;
          }
          tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
          v162 = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&rcDst);
          v163 = xxxSetSPIMetrics(v162, 34LL, (struct tagMINIMIZEDMETRICS *)Src, v10, &v384);
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&rcDst,
            v164);
          updated = v384;
          if ( v163 )
          {
            if ( v10 )
            {
              PointerDeviceSettingsFull = v384;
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
          v19 = v11;
          updated = 0;
          goto LABEL_31;
        case '%':
          if ( (unsigned int)CheckDesktopPolicy(0LL, 107LL) )
          {
            v10 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v10 )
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
            v160 = W32GetUserSessionState(v159);
            if ( a2 == 1 )
            {
              *(_DWORD *)(v160 + 54352) |= 0x100000u;
            }
            else
            {
              *(_DWORD *)(v160 + 54352) &= ~0x100000u;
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
      v43 = *(_DWORD *)(W32GetUserSessionState(v15) + 54352) >> 20;
      goto LABEL_148;
    }
    switch ( v6 )
    {
      case 0x21u:
        if ( v10 )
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
        v43 = *(_DWORD *)(W32GetUserSessionState(v15) + 54352) >> 21;
        goto LABEL_148;
      case 0x1Au:
        if ( v10 )
        {
          updated = SetWindowMetricInt(0LL, 0x42u, a2 != 0);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          v157 = W32GetUserSessionState(v15);
          if ( a2 )
          {
            *(_DWORD *)(v157 + 54352) |= 0x200000u;
          }
          else
          {
            *(_DWORD *)(v157 + 54352) &= ~0x200000u;
          }
          xxxMetricsRecalc(2LL, 0LL, 0, 0, 0, 0, 0);
        }
        goto LABEL_250;
      case 0x1Bu:
        v33 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 21056) + 2056LL);
LABEL_120:
        *(_DWORD *)Src = v33;
        goto LABEL_30;
    }
    if ( v6 != 28 )
    {
      if ( v6 == 29 )
      {
        if ( v10 )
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
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 21056) + 2040LL) = a2;
        }
        goto LABEL_250;
      }
      if ( v6 == 30 )
      {
        if ( v10 )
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
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 21056) + 2044LL) = a2;
        }
        goto LABEL_250;
      }
      if ( v6 != 31 )
      {
        if ( v10 )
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
      v152 = Src;
      goto LABEL_436;
    }
LABEL_993:
    if ( v10 )
    {
      updated = UpdateWinIniInt(0LL, 3u, 0x60u, a2);
      PointerDeviceSettingsFull = updated;
      v385 = updated;
    }
    else
    {
      updated = 0;
    }
    if ( PointerDeviceSettingsFull )
    {
      v66 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
      v67 = *(_DWORD *)(v66 + 2056);
      v68 = a2 != 0;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v66) + 21056) + 2056LL) = v68;
      TraceLoggingSPISetMenuDropAlignmentEvent(v67, v68, v69);
      PointerDeviceSettingsFull = v385;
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
          v286 = v6 - 139;
          v285 = v6 == 139;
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
          LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 53608);
          goto LABEL_29;
        }
        if ( v6 != 169 )
        {
          switch ( v6 )
          {
            case 0xAAu:
              LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 53604);
              goto LABEL_29;
            case 0xABu:
              v305 = *(_QWORD *)(W32GetUserSessionState(v15) + 51064);
              if ( *((_DWORD *)v396 + 14) != v305 )
              {
                return 0LL;
              }
              *(_DWORD *)(W32GetUserSessionState(v305) + 53604) = a2 != 0;
              if ( *(_DWORD *)(W32GetUserSessionState(v306) + 53604) )
              {
                if ( !*(_QWORD *)(W32GetUserSessionState(v307) + 20080)
                  || (v309 = *(_QWORD *)(W32GetUserSessionState(v308) + 20080), !*(_QWORD *)(v309 + 472))
                  || (v310 = *(_QWORD *)(W32GetUserSessionState(v309) + 20080),
                      !*(_QWORD *)(*(_QWORD *)(v310 + 472) + 144LL))
                  || (v311 = W32GetUserSessionState(v310),
                      (unsigned int)IsWindowUnderActiveLockScreen(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v311 + 20080)
                                                                                        + 472LL)
                                                                            + 144LL))) )
                {
                  xxxSetForegroundWindow2(0LL, 0LL, 0);
                }
                ClearKeyboardStates();
              }
              v312 = W32GetUserSessionState(v307);
              GreLddmProcessLockScreen(*(unsigned int *)(v312 + 53604));
              goto LABEL_30;
            case 0xACu:
              v302 = InteractiveControlManager::Instance(v15);
              PointerDeviceSettingsFull = (int)InteractiveControlManager::GetExternalParameters(
                                                 v302,
                                                 (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                                                 v303,
                                                 v304) >= 0;
              goto LABEL_30;
          }
          if ( v6 != 173 )
          {
            goto LABEL_79;
          }
          v300 = InteractiveControlManager::Instance(v15);
          updated = (int)InteractiveControlManager::SetExternalParameters(
                           v300,
                           (struct tagINTERACTIVECTRL_PARAMETERS *)Src,
                           v395 & 1,
                           v301) >= 0;
LABEL_250:
          v19 = v11;
          goto LABEL_31;
        }
        if ( *(_DWORD *)(W32GetUserGdiSessionState(v15, 2LL) + 36) )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v313) + 50216) && !v389 )
        {
          goto LABEL_883;
        }
        *(_DWORD *)(W32GetUserSessionState(v314) + 53608) = a2 != 0;
        if ( v10 )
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
      v402 = 0LL;
      if ( (int)DrvDisplayConfigGetScaleFactorOverrides((__int64)&rcDst, 1LL) < 0 )
      {
        return 0LL;
      }
      if ( a2 != 158 )
      {
        v315 = Src;
        *(_QWORD *)Src = *(_QWORD *)((char *)&v402 + 4);
        v315[2] = HIDWORD(v402);
        goto LABEL_30;
      }
      LODWORD(v18) = DWORD2(v402);
      goto LABEL_29;
    }
    switch ( v6 )
    {
      case 0xA6u:
        goto LABEL_855;
      case 0x9Du:
LABEL_824:
        updated = WritePointerDeviceSettingsFull(v6, (__int64)Src, v395 & 1);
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
          v10 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v10 )
        {
          rcDst = 0LL;
          LODWORD(v402) = 0;
          DWORD1(v402) = a2;
          LODWORD(v390) = a2 != 159;
          if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v298)
            && (int)DrvDisplayConfigSetScaleFactorOverride((__int64)&rcDst, (__int64)&v390) >= 0 )
          {
            if ( a2 == 159 )
            {
              TraceLoggingSPISetModernDPIOverrideEvent(v299);
            }
            else
            {
              TraceLoggingSPISetDesktopDPIOverrideEvent(v299);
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
            v289 = (struct tagMOUSEKEYS *)MonitorFromRect((__int64)Src, 1u, 0);
          }
          else
          {
            v289 = *(struct tagMOUSEKEYS **)(GetDispInfo(v15, 2LL) + 104);
          }
          Current = v289;
          rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)v289);
          v290 = &rcSrc2;
          if ( Src )
          {
            v290 = (const RECT *)Src;
          }
          if ( !IntersectRect(&rcDst, v290, &rcSrc2) )
          {
            goto LABEL_187;
          }
          v291 = *(_QWORD *)&rcDst.left - *(_QWORD *)&v290->left;
          if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&v290->left )
          {
            v291 = *(_QWORD *)&rcDst.right - *(_QWORD *)&v290->right;
          }
          if ( v291 )
          {
            goto LABEL_187;
          }
          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2
            && *((_QWORD *)PtiCurrent(v293, v292) + 62)
            && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v295, v294) + 62) + 8LL) + 64LL) & 1) != 0 )
          {
            v296 = W32GetCurrentThreadDpiAwarenessContext();
            LogicalToPhysicalDPIRect((__int64)&Current[4], (__int64)&rcDst, v296, (__int64)&Current);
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
      DispInfo = GetDispInfo(v15, 2LL);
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
              v10 = 0;
              PointerDeviceSettingsFull = 0;
            }
            if ( v10 )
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
              *(_DWORD *)(W32GetUserSessionState(v284) + 56696) = a2;
            }
            goto LABEL_250;
          case 'z':
            LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 37608);
            goto LABEL_29;
          case '{':
            if ( (unsigned int)CheckDesktopPolicy(0LL, 622LL) )
            {
              v10 = 0;
              PointerDeviceSettingsFull = 0;
            }
            if ( v10 )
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
              *(_DWORD *)(W32GetUserSessionState(v283) + 37608) = a2;
            }
            goto LABEL_250;
          case '|':
            LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 37604);
            goto LABEL_29;
        }
        v280 = v6 - 125;
        if ( v6 == 125 )
        {
          if ( (unsigned int)CheckDesktopPolicy(0LL, 623LL) )
          {
            v10 = 0;
            PointerDeviceSettingsFull = 0;
          }
          if ( v10 )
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
            *(_DWORD *)(W32GetUserSessionState(v281) + 37604) = a2;
          }
          goto LABEL_250;
        }
LABEL_787:
        v282 = v280 - 1;
        if ( v282 && v282 - 1 >= 2 )
        {
          goto LABEL_79;
        }
      }
LABEL_573:
      v230 = WindowArrangementSPI::ArrangementParameterInfo(v6, a2, Src, v10, PointerDeviceSettingsFull != 0);
      updated = v230 & 1;
      PointerDeviceSettingsFull = (v230 >> 1) & 1;
LABEL_574:
      v19 = v11;
      goto LABEL_31;
    }
    v285 = v6 == 130;
    v286 = v6 - 130;
LABEL_810:
    if ( !v285 )
    {
      v287 = v286 - 1;
      if ( v287 )
      {
        v288 = v287 - 1;
        if ( v288 )
        {
          v280 = v288 - 1;
          if ( v280 )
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
    LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 56696);
    goto LABEL_29;
  }
  if ( v6 <= 0x6F )
  {
    switch ( v6 )
    {
      case 'o':
        PointerDeviceSettingsFull = xxxSetIMEShowStatus(a2 != 0, v10, &v384);
        v19 = v11;
        updated = v384;
        goto LABEL_31;
      case 'e':
        if ( v10 )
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
          *(_DWORD *)(W32GetUserSessionState(v15) + 17304) = a2;
        }
        goto LABEL_250;
      case 'f':
        LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 17308);
        goto LABEL_29;
      case 'g':
        v267 = 10;
        if ( a2 >= 0xA )
        {
          v267 = a2;
        }
        if ( v267 > 0x7FFFFFFF )
        {
          v267 = 0x7FFFFFFF;
        }
        if ( v10 )
        {
          updated = UpdateWinIniInt(0LL, 0xCu, 0x5Du, v267);
          PointerDeviceSettingsFull = updated;
        }
        else
        {
          updated = 0;
        }
        if ( PointerDeviceSettingsFull )
        {
          *(_DWORD *)(W32GetUserSessionState(v15) + 17308) = v267;
        }
        goto LABEL_250;
      case 'j':
        LODWORD(v18) = *(_DWORD *)(W32GetUserSessionState(v15) + 53544);
        goto LABEL_29;
      case 'k':
        if ( (unsigned int)CheckDesktopPolicy(0LL, 94LL) )
        {
          v10 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v10 )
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
          *(_DWORD *)(W32GetUserSessionState(v266) + 53544) = a2;
        }
        goto LABEL_250;
      case 'l':
        v33 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 21056) + 4992LL);
        goto LABEL_120;
      case 'm':
        if ( (unsigned int)CheckDesktopPolicy(0LL, 15LL) )
        {
          v10 = 0;
          PointerDeviceSettingsFull = 0;
        }
        if ( v10 )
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
          *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v265) + 21056) + 4992LL) = a2;
        }
        goto LABEL_250;
      case 'n':
        UserHandedness = GetIMEShowStatus(v15);
        goto LABEL_159;
    }
LABEL_79:
    if ( v6 < 0xB6 )
    {
      v60 = 1439;
      goto LABEL_188;
    }
    v27 = v6 & 0x3000;
    if ( (v6 & 1) == 0 )
    {
      if ( v27 != 4096 )
      {
        v28 = (int *)UPDWORDPointer(v6);
        v30 = *v28;
        *(_DWORD *)Src = *v28;
        if ( v6 != 8204 || v30 )
        {
          goto LABEL_83;
        }
        v37 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(0, v29) + 96) + 13456LL);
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
        if ( v6 == 4158 && IsRemoteConnection(v15) && !(unsigned int)IsWDAGContainer(v46) )
        {
          v48 = W32GetUserSessionState(v47);
          v50 = W32GetUserSessionState(v49);
          v52 = W32GetUserSessionState(v51);
          v54 = W32GetUserSessionState(v53);
          v56 = W32GetUserSessionState(v55);
          v58 = W32GetUserSessionState(v57);
          *(_DWORD *)Src = (*(_DWORD *)(v48 + 54356) & 0x2000 | *(_DWORD *)(v50 + 54356) & 2 | *(_DWORD *)(v58 + 54356) & 4 | *(_DWORD *)(W32GetUserSessionState(v59) + 54356) & 8 | *(_DWORD *)(v52 + 54356) & 0x200 | *(_DWORD *)(v54 + 54356) & 0x800 | *(_DWORD *)(v56 + 54356) & 0x1000) != 0;
          v11 = v387;
          goto LABEL_83;
        }
        v36 = *(_DWORD *)(*(_QWORD *)&v398.left + 4 * ((unsigned __int64)(v6 - 4096) >> 6));
        v37 = _bittest(&v36, (unsigned __int8)(((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6)));
LABEL_125:
        *(_DWORD *)Src = v37;
LABEL_83:
        PointerDeviceSettingsFull = v385;
        goto LABEL_30;
      }
      if ( *(int *)(W32GetUserSessionState(v15) + 54356) >= 0 )
      {
        v15 = v6 - 4096;
        if ( v6 == 4096 )
        {
          goto LABEL_122;
        }
        v15 = v6 - 4106;
        if ( v6 == 4106 )
        {
          v34 = 1;
        }
        else
        {
          v15 = v6 - 4108;
          if ( v6 == 4108 )
          {
            goto LABEL_122;
          }
          v15 = v6 - 4124;
          if ( v6 == 4124 || v6 == 4126 )
          {
            goto LABEL_122;
          }
        }
      }
      else
      {
        v15 = v6 - 4104;
        if ( v6 == 4104 )
        {
          goto LABEL_1010;
        }
        if ( v6 == 4106 )
        {
          v34 = (*(_DWORD *)(W32GetUserSessionState(v6 - 4106) + 54352) >> 17) & 1;
          v35 = v34;
          goto LABEL_122;
        }
        v15 = v6 - 4114;
        if ( v6 == 4114
          || (v15 = v6 - 4116, v6 == 4116)
          || (v15 = v6 - 4120, v6 == 4120)
          || (v15 = v6 - 4122, v6 == 4122) )
        {
LABEL_1010:
          if ( *(_DWORD *)(W32GetUserSessionState(v15) + 44456) )
          {
            v35 = 1;
          }
          goto LABEL_122;
        }
        if ( v6 != 4132
          || !*(_DWORD *)(W32GetUserSessionState(v15) + 44456) && !*(_DWORD *)(W32GetUserSessionState(v15) + 50928) )
        {
          goto LABEL_122;
        }
      }
      v35 = 1;
      goto LABEL_122;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&v400);
    v316 = CreateProfileUserName((__int64)&v400);
    v318 = v316;
    *(_QWORD *)&rcSrc2.left = v316;
    if ( v27 != 4096 )
    {
      if ( *(_DWORD *)(UPDWORDPointer(v6) + 4) == 4
        && (v393 = v10, v350 = UPDWORDPointer(v6), (unsigned int)CheckDesktopPolicy(v318, *(_QWORD *)(v350 + 8))) )
      {
        v351 = 0;
        PointerDeviceSettingsFull = 0;
        v385 = 0;
      }
      else
      {
        v351 = v393;
      }
      v19 = v11;
      if ( !v351 )
      {
        goto LABEL_960;
      }
      if ( v6 == 8235 || v6 == 8239 )
      {
        v19 = 0;
        if ( !DesktopRecalcSettings::ValidateDesktopRecalcSetting((DesktopRecalcSettings *)v6, (unsigned int)Src) )
        {
          PointerDeviceSettingsFull = 0;
          v385 = 0;
          v351 = 0;
        }
      }
      if ( v351 )
      {
        v352 = *(_QWORD *)(UPDWORDPointer(v6) + 8);
        v353 = UPDWORDPointer(v380);
        LODWORD(v377) = 4;
        updated = FastWriteProfileValue(
                    *(__int64 *)&rcSrc2.left,
                    *(unsigned int *)(v353 + 4),
                    v352,
                    4LL,
                    (__int64)&Src,
                    v377);
        PointerDeviceSettingsFull = updated;
        v385 = updated;
        v6 = v380;
      }
      else
      {
LABEL_960:
        updated = 0;
      }
      UPDWORDPointer(v6);
      if ( PointerDeviceSettingsFull )
      {
        v354 = (int)Src;
        *(_DWORD *)UPDWORDPointer(v380) = v354;
        if ( v380 > 0x2011 )
        {
          if ( v380 == 8211 )
          {
            v374 = (int *)UPDWORDPointer(8211LL);
            GreSetLCDOrientation(*v374, v375);
          }
          else
          {
            v317 = 10LL;
            switch ( v380 )
            {
              case 0x201Du:
                TraceLoggingMouseWheelRoutingModeChange();
                break;
              case 0x201Fu:
                TraceLoggingSPISetPenVisualizationEvent();
                break;
              case 0x2029u:
                v373 = W32GetUserSessionState(v355);
                CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v373 + 37536));
                break;
            }
          }
        }
        else
        {
          switch ( v380 )
          {
            case 0x2011u:
              if ( *(_DWORD *)UPDWORDPointer(8209LL) )
              {
                v371 = *(_DWORD *)UPDWORDPointer(v380);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v372) + 21056) + 2232LL) = v371;
              }
              break;
            case 0x2001u:
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || (v365 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v365 = 0;
              }
              v366 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v365 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v367 = *(_DWORD *)UPDWORDPointer(v380);
                v368 = *((_DWORD *)v396 + 14);
                v370 = W32GetUserSessionState(v369);
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v365,
                  v366,
                  *(void **)(v370 + 56744),
                  4u,
                  2u,
                  0xDu,
                  &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids,
                  v368,
                  v367);
                PointerDeviceSettingsFull = v385;
              }
              break;
            case 0x2007u:
              v363 = *(_DWORD *)UPDWORDPointer(8199LL);
              *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v364) + 21056) + 7008LL) = v363;
              break;
            case 0x200Bu:
              v361 = (_DWORD *)UPDWORDPointer(8203LL);
              GreSetFontEnumeration(8 * (*v361 & 2 | 4), v362);
              break;
            case 0x200Du:
              v358 = *(_DWORD *)UPDWORDPointer(8205LL);
              *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v360, v359) + 96) + 13456LL) = v358;
              break;
            default:
              if ( v380 == 8207 && *(_DWORD *)UPDWORDPointer(8207LL) )
              {
                v356 = *(_DWORD *)UPDWORDPointer(v380);
                *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v357) + 21056) + 2228LL) = v356;
              }
              break;
          }
        }
      }
      goto LABEL_991;
    }
    v319 = *(_QWORD *)&rcDst.left;
    if ( *(_DWORD *)(*(_QWORD *)&rcDst.left + 54372LL) == 4
      && (unsigned int)CheckDesktopPolicy(v316, *(_QWORD *)(*(_QWORD *)&rcDst.left + 54376LL)) )
    {
      v10 = 0;
      PointerDeviceSettingsFull = 0;
    }
    if ( v10 )
    {
      LODWORD(v379) = 0;
      LODWORD(v377) = 8;
      ProfileValue = FastGetProfileValue(
                       v318,
                       *(unsigned int *)(v319 + 54372),
                       *(_QWORD *)(v319 + 54376),
                       0LL,
                       (__int64)&v390,
                       v377,
                       v379);
      memmove((char *)&v390 + ProfileValue, (const void *)(ProfileValue + v319 + 54356), 8LL - ProfileValue);
      v321 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
      v322 = *((_DWORD *)&v390 + ((unsigned __int64)(v6 - 4096) >> 6));
      if ( Src )
      {
        v323 = v321 | v322;
      }
      else
      {
        v323 = ~v321 & v322;
      }
      *((_DWORD *)&v390 + ((unsigned __int64)(v6 - 4096) >> 6)) = v323;
      LODWORD(v378) = 8;
      updated = FastWriteProfileValue(
                  v318,
                  *(unsigned int *)(v319 + 54372),
                  *(_QWORD *)(v319 + 54376),
                  3LL,
                  (__int64)&v390,
                  v378);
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
    v324 = 1 << (((v6 - 4096) >> 1) - 32 * ((v6 - 4096) >> 6));
    v325 = 4 * ((unsigned __int64)(v6 - 4096) >> 6);
    v317 = *(_QWORD *)&v398.left;
    v326 = *(_DWORD *)(*(_QWORD *)&v398.left + v325);
    if ( Src )
    {
      v327 = v324 | v326;
    }
    else
    {
      v327 = ~v324 & v326;
    }
    *(_DWORD *)(v325 + *(_QWORD *)&v398.left) = v327;
    if ( v6 > 0x1025 )
    {
      if ( v6 != 4159 )
      {
        switch ( v6 )
        {
          case 0x104Fu:
          case 0x1051u:
            xxxWindowEvent(0x80000007, 0LL, v6, Src != 0LL, 0);
            break;
          case 0x1053u:
            NotifyISMPenButtonYieldSettingChange(v6 - 4179);
            break;
          case 0x1055u:
            *(_DWORD *)(*(_QWORD *)(W32GetSessionState(2, v317) + 96) + 24320LL) = Src != 0LL;
            break;
        }
        goto LABEL_948;
      }
      v343 = *(_QWORD *)(W32GetUserSessionState(v6 - 4159) + 21056);
      LODWORD(v343) = (*(_DWORD *)(W32GetUserSessionState(v344) + 54356) ^ *(_DWORD *)(v343 + 7004)) & 0x80000000;
      v346 = W32GetUserSessionState(v345);
      *(_DWORD *)(*(_QWORD *)(v346 + 21056) + 7004LL) ^= v343;
      SetPointer(1LL);
    }
    else
    {
      if ( v6 == 4133 )
      {
        v342 = (void *)ReferenceDwmApiPort(v325, v317);
        DwmAsyncNotifyWindowShadowChange(v342);
        goto LABEL_948;
      }
      v328 = v6 - 4101;
      if ( !v328 )
      {
        v339 = *(_QWORD *)(W32GetUserSessionState(v325) + 21056);
        v336 = (*(_DWORD *)(W32GetUserSessionState(v340) + 54356) ^ *(_DWORD *)(v339 + 7004)) & 4;
        goto LABEL_932;
      }
      v329 = v328 - 2;
      if ( !v329 )
      {
        v337 = *(_QWORD *)(W32GetUserSessionState(v325) + 21056);
        v336 = (*(_DWORD *)(W32GetUserSessionState(v338) + 54356) ^ *(_DWORD *)(v337 + 7004)) & 8;
        goto LABEL_932;
      }
      v330 = v329 - 2;
      if ( v330 )
      {
        v331 = v330 - 2;
        if ( v331 )
        {
          v332 = v331 - 16;
          if ( v332 )
          {
            if ( v332 != 8 )
            {
              goto LABEL_948;
            }
LABEL_944:
            if ( *((_QWORD *)PtiCurrent(v325, v317) + 62) )
            {
              v349 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v348, v347) + 62) + 8LL) + 24LL);
            }
            else
            {
              v349 = 0LL;
            }
            xxxInternalInvalidate(v349, (HRGN)1, 0x10485u);
            goto LABEL_948;
          }
          SetPointer(1LL);
LABEL_948:
          v19 = v11;
LABEL_991:
          Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
            (__int64)&v400,
            v317);
          goto LABEL_31;
        }
        v333 = *(_QWORD *)(W32GetUserSessionState(v325) + 21056);
        v336 = (*(_DWORD *)(W32GetUserSessionState(v334) + 54356) ^ *(_DWORD *)(v333 + 7004)) & 0x20;
LABEL_932:
        v341 = W32GetUserSessionState(v335);
        *(_DWORD *)(*(_QWORD *)(v341 + 21056) + 7004LL) ^= v336;
        goto LABEL_948;
      }
    }
    CreateBitmapStrip();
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
    if ( v10 )
    {
      RtlStringCchPrintfW(v404, 40LL, L"%d", Src);
      updated = FastUpdateWinIni(0LL, 12LL, 608LL, (__int64)v404);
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
          v270 = (unsigned int *)Src;
          *(_QWORD *)&v398.left = Src;
          if ( a2 && a2 != 12 || !Src || *(_DWORD *)Src != 12 )
          {
            return 0LL;
          }
          if ( v10 )
          {
            tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
            v271 = CreateProfileUserName((__int64)&rcDst);
            v272 = v271;
            *(_QWORD *)&rcSrc2.left = v271;
            v273 = L"1";
            v274 = L"1";
            if ( !*((_DWORD *)Src + 1) )
            {
              v274 = L"0";
            }
            v275 = FastWriteProfileStringW(v271, 48LL, (__int64)L"On", (__int64)v274);
            RtlStringCchPrintfW(v404, 40LL, L"%d", *((unsigned int *)Src + 2));
            v381 = v275 & FastWriteProfileStringW(v272, 48LL, (__int64)L"Locale", (__int64)v404);
            PointerDeviceSettingsFull = v381;
            if ( !v381 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)&v400.left + 23020LL) )
              {
                v273 = L"0";
              }
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"On", (__int64)v273);
              RtlStringCchPrintfW(v404, 40LL, L"%d", *(unsigned int *)(*(_QWORD *)&v400.left + 23024LL));
              FastWriteProfileStringW(*(__int64 *)&rcSrc2.left, 48LL, (__int64)L"Locale", (__int64)v404);
            }
            Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
              (__int64)&rcDst,
              v276);
            v270 = *(unsigned int **)&v398.left;
          }
          if ( PointerDeviceSettingsFull )
          {
            memmove((void *)(*(_QWORD *)&v400.left + 23016LL), v270, *v270);
            *(_DWORD *)(*(_QWORD *)&v400.left + 23016LL) = 12;
          }
          goto LABEL_30;
        }
        if ( v6 != 118 )
        {
          if ( !*(_DWORD *)(W32GetUserSessionState(v15) + 50216) || v389 )
          {
            if ( (unsigned int)CheckDesktopPolicy(0LL, 618LL) )
            {
              v10 = 0;
              PointerDeviceSettingsFull = 0;
              v383 = 0;
            }
            if ( v10 )
            {
              updated = UpdateWinIniInt(0LL, 4u, 0x26Au, a2 != 0);
              v384 = updated;
              PointerDeviceSettingsFull = updated;
              v383 = updated;
            }
            else
            {
              updated = 0;
            }
            if ( PointerDeviceSettingsFull )
            {
              v269 = *(volatile signed __int32 **)(W32GetUserSessionState(v268) + 21056);
              if ( a2 )
              {
                _InterlockedOr(v269, 0x200u);
              }
              else
              {
                _InterlockedAnd(v269, 0xFFFFFDFF);
              }
              PointerDeviceSettingsFull = v383;
              updated = v384;
            }
            goto LABEL_250;
          }
LABEL_883:
          v60 = 329;
          goto LABEL_188;
        }
        v42 = **(_DWORD **)(W32GetUserSessionState(v15) + 21056) >> 9;
        goto LABEL_141;
      }
      if ( a2 && a2 != 12 )
      {
        return 0LL;
      }
      v246 = (char *)Src;
      if ( !Src || *(_DWORD *)Src != 12 )
      {
        return 0LL;
      }
      v247 = 8;
      p_dwFlags = (DWORD *)(*(_QWORD *)&v400.left + 23020LL);
LABEL_630:
      memmove(v246 + 4, p_dwFlags, v247);
      goto LABEL_30;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v15) + 50304) )
    {
      v278 = W32GetUserSessionState(v277);
      RtlStringCchCopyW((char *)Src, 260LL, (char *)(*(_QWORD *)(v278 + 50304) + 4LL));
      goto LABEL_30;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)&rcDst);
    v253 = CreateProfileUserName((__int64)&rcDst);
    LoadWallpaperFilenameFromRegistry(v253, (char *)Src, 0x104u);
LABEL_645:
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)&rcDst,
      v252);
    goto LABEL_30;
  }
  v17 = *(_QWORD *)(W32GetUserSessionState(v15) + 50336) == 0LL;
LABEL_28:
  v18 = !v17;
LABEL_29:
  *(_DWORD *)Src = v18;
LABEL_30:
  v19 = v11;
  updated = v381;
LABEL_31:
  v21 = v380;
LABEL_32:
  if ( updated )
  {
    if ( v19 )
    {
      EditionxxxBroadcastSPIChange(v21, (ULONG_PTR)v405, 1);
    }
  }
  return PointerDeviceSettingsFull;
}
