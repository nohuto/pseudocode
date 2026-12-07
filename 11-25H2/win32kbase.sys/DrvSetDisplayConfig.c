/*
 * XREFs of DrvSetDisplayConfig
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettings
 *     InitVideo
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?CreatePathPersistentMonitorsIfNeeded@@YAJIPEBUD3DKMT_GETPATHSMODALITY@@PEAG@Z
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?DrvFunctionalizeBaseVidMode@@YAJAEBURETRY_MODE@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvIsModeChangeHandledByDispBroker@@YA_NXZ
 *     ?DrvSetDisplayConfigApplyDeviceHack@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetCcdRawmodeFlag@@YAIXZ
 *     ?NotifyStatusChange@?$AUTO_STATUS_CHANGE_NOTIFY@$03$04@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     __security_check_cookie
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall
 *     ApplyPathsModality
 *     DispBrokerGetCurrentMode
 *     DrvDxgkLogCodePointPacket
 *     DrvIsWddmDriverPresent
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GetPathsModality
 *     LogDiagSDC
 *     UserIsConsoleConnection
 *     UserIsWddmConnectedSession
 *     UserNotifyExternalMonitorConnectedStatus
 */

__int64 __fastcall DrvSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        __int64 a8,
        struct _MDEV *a9,
        struct _MDEV **a10,
        unsigned int *a11,
        unsigned int *a12,
        bool *a13,
        _BYTE *a14,
        _BYTE *a15,
        __int64 a16,
        _DWORD *a17)
{
  unsigned int v17; // edi
  struct _MDEV *v18; // r12
  unsigned int v19; // r15d
  int v20; // r13d
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  bool v34; // al
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rbx
  int v41; // ebx
  __int64 DxgkWin32kInterface; // rax
  char v43; // r12
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // edi
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  unsigned int v58; // r12d
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned int v61; // esi
  char *v62; // rdi
  __int64 v63; // rcx
  unsigned int v64; // edx
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int16 v68; // bx
  struct _DISPLAYCONFIG_CDS_REQUEST *v69; // r13
  char v70; // di
  unsigned __int16 v71; // si
  int CurrentMode; // eax
  __int64 v73; // rcx
  bool v74; // r13
  unsigned int v75; // ebx
  int v76; // ebx
  int v77; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v78; // rsi
  int v79; // eax
  int v80; // esi
  int v81; // eax
  __int64 v82; // rcx
  unsigned int v83; // eax
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v89; // r12
  __int64 v90; // rax
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // rcx
  int CcdRawmodeFlag; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v95; // rcx
  __int16 v96; // r13
  int v97; // eax
  unsigned int v98; // ebx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 (__fastcall *v101)(__int64, PVOID); // rax
  int v102; // eax
  __int64 v103; // rcx
  unsigned int v104; // edi
  __int64 v105; // rax
  int v106; // r9d
  unsigned int v107; // ebx
  __int64 v108; // rcx
  bool v109; // zf
  int v110; // eax
  __int64 v111; // r8
  struct _MDEV **v112; // rdi
  int v113; // eax
  int v114; // r13d
  char *v115; // rsi
  __int64 v116; // rax
  int v117; // eax
  unsigned int v118; // eax
  __int64 v119; // rcx
  char v120; // al
  struct _MDEV **v121; // rsi
  char *v122; // rdi
  int v123; // edi
  __int64 v124; // rdx
  int v125; // eax
  int v126; // eax
  __int64 v127; // rdx
  int v128; // eax
  __int64 v129; // rcx
  __int64 v130; // rax
  char *v131; // rcx
  int i; // esi
  __int64 v133; // rdx
  __int64 v134; // rcx
  PVOID v135; // rdx
  char v136; // r9
  unsigned int j; // ecx
  __int64 v138; // r8
  int v139; // eax
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rcx
  unsigned int v143; // r12d
  bool v144; // al
  char v145; // si
  char v146; // di
  struct _DISPLAYCONFIG_CDS_REQUEST *v147; // rax
  _DWORD *v148; // rdi
  __int64 v149; // rcx
  struct D3DKMT_GETPATHSMODALITY **v151; // [rsp+20h] [rbp-E0h]
  enum _DXGK_DIAG_SDC_STAGE *v152; // [rsp+28h] [rbp-D8h]
  char v153; // [rsp+60h] [rbp-A0h]
  unsigned int v154; // [rsp+64h] [rbp-9Ch] BYREF
  int PathsModality; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v156; // [rsp+6Ch] [rbp-94h] BYREF
  char v157; // [rsp+6Dh] [rbp-93h]
  bool v158; // [rsp+6Eh] [rbp-92h]
  char v159; // [rsp+6Fh] [rbp-91h]
  char v160; // [rsp+70h] [rbp-90h]
  bool v161; // [rsp+71h] [rbp-8Fh] BYREF
  char v162; // [rsp+72h] [rbp-8Eh] BYREF
  bool v163; // [rsp+73h] [rbp-8Dh]
  char v164[4]; // [rsp+74h] [rbp-8Ch] BYREF
  int v165; // [rsp+78h] [rbp-88h] BYREF
  bool v166; // [rsp+7Ch] [rbp-84h]
  char v167; // [rsp+7Dh] [rbp-83h]
  unsigned int v168; // [rsp+80h] [rbp-80h]
  int v169; // [rsp+84h] [rbp-7Ch]
  unsigned int v170; // [rsp+88h] [rbp-78h]
  unsigned int v171; // [rsp+8Ch] [rbp-74h]
  int v172; // [rsp+90h] [rbp-70h]
  unsigned __int16 v173; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v174; // [rsp+98h] [rbp-68h]
  int v175; // [rsp+9Ch] [rbp-64h]
  char *v176; // [rsp+A0h] [rbp-60h]
  __int64 v177; // [rsp+A8h] [rbp-58h]
  unsigned int v178; // [rsp+B0h] [rbp-50h]
  struct _MDEV **v179; // [rsp+B8h] [rbp-48h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v180; // [rsp+C0h] [rbp-40h]
  int v181; // [rsp+C8h] [rbp-38h]
  int v182; // [rsp+CCh] [rbp-34h]
  struct _DISPLAYCONFIG_CDS_REQUEST *v183; // [rsp+D0h] [rbp-30h]
  _QWORD v184[6]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID Buffer[2]; // [rsp+110h] [rbp+10h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v186; // [rsp+120h] [rbp+20h] BYREF
  char v187; // [rsp+128h] [rbp+28h]
  void *v188; // [rsp+130h] [rbp+30h] BYREF
  void *v189; // [rsp+140h] [rbp+40h]
  _DWORD *v190; // [rsp+148h] [rbp+48h]
  __int64 v191; // [rsp+150h] [rbp+50h] BYREF
  __int64 v192; // [rsp+158h] [rbp+58h]
  unsigned int *v193; // [rsp+160h] [rbp+60h]
  unsigned int *v194; // [rsp+168h] [rbp+68h]
  bool *v195; // [rsp+170h] [rbp+70h]
  _BYTE *v196; // [rsp+178h] [rbp+78h]
  __int64 v197; // [rsp+180h] [rbp+80h]
  _BYTE *v198; // [rsp+188h] [rbp+88h]
  int v199; // [rsp+190h] [rbp+90h] BYREF
  __int64 v200; // [rsp+194h] [rbp+94h]
  int v201; // [rsp+19Ch] [rbp+9Ch]
  int v202; // [rsp+1A0h] [rbp+A0h]
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v203; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v204; // [rsp+1BCh] [rbp+BCh]
  int v205; // [rsp+1C4h] [rbp+C4h]
  __int64 retaddr; // [rsp+218h] [rbp+118h]

  v17 = a4;
  v18 = a9;
  v189 = a5;
  v179 = a10;
  v194 = a12;
  v195 = a13;
  v196 = a15;
  v171 = a1;
  v192 = a16;
  v193 = a11;
  v190 = a17;
  v170 = a4;
  v19 = a3;
  v180 = a2;
  v183 = (struct _DISPLAYCONFIG_CDS_REQUEST *)a8;
  v176 = (char *)a9;
  v198 = a14;
  v181 = 2;
  v168 = 0;
  v20 = 0;
  v166 = 0;
  v177 = *(_QWORD *)(W32GetSessionState(a14, a2, a3, a4) + 88);
  v21 = -5;
  v164[0] = 0;
  v159 = 0;
  v22 = *(_DWORD *)(v177 + 1060);
  v156 = 0;
  v163 = v22 != 0;
  v160 = 0;
  v162 = 0;
  v154 = 0;
  v175 = -5;
  v165 = -5;
  v178 = v22 != 0 ? 3 : 0;
  v174 = 0;
  v167 = 0;
  WdLogSingleEntry1(4LL, v19);
  WdLogGlobalForLineNumber = 15596;
  v197 = DrvDxgkLogCodePointPacket(120LL, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v24, v23);
  DisplayScenarioJournalBegin(v19, v17, *(unsigned __int16 *)(UserSessionState + 56328));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v171, v171, (__int64)v180);
  v191 = retaddr;
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v191, 4);
  *a10 = 0LL;
  if ( *(_DWORD *)(v177 + 1132) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15643;
  }
  if ( (v19 & 0x1000) != 0 && a6 )
  {
    WdDiagNotifyUser(40LL, 3LL, 0LL, 0LL);
  }
  v158 = (v17 & 2) != 0 && (v19 & 0x88F) == 0x88F;
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v184);
  v184[0] = off_140255E40;
  v186 = 0LL;
  v187 = 0;
  v188 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession(v27, v26, v28)
    || !(unsigned int)DrvIsWddmDriverPresent(v30, v29, v31, v32)
    || (v17 & 1) != 0 )
  {
    if ( (v17 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15711;
    }
    v123 = v17 & 1;
    v124 = v19 >> 8;
    LOBYTE(v124) = BYTE1(v19) & 1;
    LOBYTE(v31) = v123;
    v125 = DrvChangeDisplayFallback(v189, v124, v31, a9, v179, (enum _DXGK_DIAG_SDC_STAGE *)&v154, (bool *)&v156, &v165);
    v21 = v165;
    LODWORD(v40) = v125;
    PathsModality = v125;
    if ( v125 >= 0 )
    {
      v126 = v154;
      if ( v123 )
      {
        v126 = 30;
      }
      v154 = v126;
    }
    goto LABEL_254;
  }
  if ( (v19 & 0x40000000) != 0 )
  {
    v34 = DrvIsModeChangeHandledByDispBroker(v33, 1LL, v31);
    v37 = 0LL;
    if ( v34 || (v19 & 0x10000) != 0 )
    {
      LODWORD(v40) = -1073741811;
      v154 = 37;
      PathsModality = -1073741811;
      goto LABEL_260;
    }
    v38 = v177;
    if ( *(_DWORD *)(v177 + 1060) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15749;
    }
    PathsModality = GetPathsModality(v37, (char **)Buffer, 15LL, 0);
    LODWORD(v40) = PathsModality;
    if ( PathsModality < 0 )
    {
      v154 = 2;
LABEL_254:
      v46 = 0LL;
      goto LABEL_255;
    }
    v41 = *((_DWORD *)Buffer[0] + 8) & 0xF;
    if ( v41 == 1 || v41 == 8 )
    {
      LODWORD(v40) = -1073741637;
      v154 = 25;
      PathsModality = -1073741637;
      goto LABEL_261;
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v39);
    v43 = 1;
    v157 = 1;
    LOBYTE(v44) = v41 == 4;
    (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 528))(1LL, v44);
    if ( v41 == 4 )
    {
      v46 = 0LL;
      v154 = 26;
      LODWORD(v40) = 0;
      PathsModality = 0;
      v156 = 1;
      goto LABEL_272;
    }
    v19 = 132;
    v172 = 132;
  }
  else
  {
    if ( (v19 & 0x80000000) == 0 )
    {
      if ( (v19 & 0xF) != 0xF || (v17 & 0x20) != 0 && (*(_DWORD *)(a8 + 12) & 1) != 0 )
      {
        if ( (v19 & 0x200) != 0
          || (v17 & 0x20) != 0 && (*(_DWORD *)(a8 + 12) & 1) != 0
          || (LOBYTE(v33) = (v19 & 0x1F) != 0, ((unsigned __int8)v33 & ((v19 & 0x40) == 0)) != 0) )
        {
          v53 = DxDdGetDxgkWin32kInterface(v33);
          v43 = 0;
          v157 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(v53 + 528))(0LL, 0LL);
        }
        else
        {
          v52 = DxDdGetDxgkWin32kInterface(v33);
          v43 = (*(__int64 (**)(void))(v52 + 536))();
          v157 = v43;
        }
      }
      else
      {
        v51 = DxDdGetDxgkWin32kInterface(v33);
        v157 = (*(__int64 (**)(void))(v51 + 536))();
        v43 = v157;
        if ( v157 )
        {
          v19 = v19 & 0xFFFFFFF0 | 4;
        }
      }
      v172 = v19;
      v49 = v19 & 0x80;
      if ( (v19 & 0x10000) != 0 )
      {
        v54 = DxDdGetDxgkWin32kInterface(v45);
        PathsModality = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(v54 + 728))(
                          a7,
                          v49 != 0 ? 2031616 : 0x20000,
                          &v188);
        LODWORD(v40) = PathsModality;
        if ( PathsModality < 0 )
        {
          v154 = 42;
          goto LABEL_254;
        }
      }
      goto LABEL_33;
    }
    v46 = 0LL;
    if ( DrvIsModeChangeHandledByDispBroker(v33, 1LL, v31) || (v19 & 0x10000) != 0 )
    {
      LODWORD(v40) = -1073741811;
      v154 = 38;
      PathsModality = -1073741811;
      goto LABEL_260;
    }
    v48 = DxDdGetDxgkWin32kInterface(v47);
    v157 = 0;
    v43 = 0;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v48 + 528))(0LL, 0LL) )
    {
      LODWORD(v40) = 0;
      v154 = 18;
      PathsModality = 0;
      v156 = 1;
      goto LABEL_272;
    }
    v19 = 2191;
    v172 = 2191;
  }
  v49 = 128;
LABEL_33:
  v50 = DxDdGetDxgkWin32kInterface(v45);
  PathsModality = (*(__int64 (**)(void))(v50 + 272))();
  LODWORD(v40) = PathsModality;
  if ( PathsModality < 0 )
  {
    v154 = 12;
    v20 = 6;
    goto LABEL_254;
  }
  v55 = 1LL;
  v187 = 1;
  if ( v49 )
  {
    v40 = 1LL;
    if ( !v43 )
    {
      LOBYTE(v55) = (v19 & 0xF) != 0;
      if ( ((unsigned __int8)v55 & ((v170 & 0x20) == 0)) != 0 )
      {
        v40 = 3LL;
      }
    }
    v56 = DxDdGetDxgkWin32kInterface(v55);
    v57 = (*(__int64 (__fastcall **)(__int64))(v56 + 296))(v40);
    LODWORD(v40) = v57;
    PathsModality = v57;
    if ( v57 < 0 )
    {
      WdLogSingleEntry1(4LL, v57);
      WdLogGlobalForLineNumber = 15955;
      DrvDxgkLogCodePointPacket(4LL, v40, 0, 0);
      LODWORD(v40) = 0;
      PathsModality = 0;
    }
  }
  LOBYTE(v46) = (v19 & 0x240) == 512;
  v172 &= 0xFu;
  v153 = v46;
  v182 = v19 & 0x80;
  v169 = v19 & 0x10000;
  while ( 1 )
  {
    WdLogSingleEntry2(4LL, v168, (int)v40);
    WdLogGlobalForLineNumber = 15978;
    v58 = 0;
    v160 = 0;
    v162 = 0;
    v156 = 0;
    v164[0] = 0;
    FreePathsModality((char *)Buffer[0]);
    FreePathsModality((char *)Buffer[1]);
    Buffer[1] = 0LL;
    Buffer[0] = 0LL;
    if ( v163 )
    {
      break;
    }
    if ( v172 )
    {
      if ( DrvIsModeChangeHandledByDispBroker(v60, v59, v35) && (v19 & 0xA8F) != 0x88F || v169 )
      {
        v154 = 39;
        goto LABEL_223;
      }
      v68 = v170;
      v69 = v183;
      if ( (v170 & 0x20) != 0 && *((_QWORD *)v183 + 2) )
      {
        v70 = 1;
        v71 = 1;
      }
      else
      {
        v70 = 0;
        v71 = 0;
      }
      if ( v157 || (v153 = 1, (v19 & 0x40) != 0) )
      {
        v153 = 0;
      }
      CurrentMode = DispBrokerGetCurrentMode(1LL, v67, v35);
      v73 = 0LL;
      if ( CurrentMode )
      {
        v153 = 0;
        if ( v70 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16121;
        }
        if ( (v68 & 0xC00) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16122;
        }
        DrvDxgkLogCodePointPacket(127LL, 0, 0, 0);
        v74 = v158;
        v75 = (v68 & 0x800) != 0 ? 0x10000000 : 64;
        if ( !v158 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16140;
        }
        v166 = v74;
        DisplayScenarioJournalCCDRetrieval(16LL);
      }
      else
      {
        v76 = (v68 & 0x20) != 0 ? 0x9000 : 0;
        if ( !v70 || (*((_DWORD *)v69 + 3) & 1) != 0 )
        {
          v77 = v19 & 0xF;
        }
        else
        {
          v77 = 0x2000000;
        }
        v75 = v77 | v76;
        LOBYTE(v73) = (v19 & 0xF) != 15;
        if ( ((unsigned __int8)v73 & ((v75 & 0x2000000) != 0)) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16166;
        }
      }
      PathsModality = GetPathsModality(v73, (char **)Buffer, v75, v71);
      LODWORD(v40) = PathsModality;
      if ( PathsModality < 0 )
      {
        v20 = 7;
LABEL_71:
        v154 = 2;
LABEL_72:
        LOBYTE(v46) = v153;
        goto LABEL_225;
      }
      if ( !*((_WORD *)Buffer[0] + 10) )
      {
        LOBYTE(v46) = v153;
        LODWORD(v40) = -1071774922;
        v154 = 2;
        v20 = 7;
LABEL_224:
        PathsModality = v40;
        goto LABEL_225;
      }
      DrvSetDisplayConfigApplyDeviceHack((struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
      if ( v70 )
      {
        v78 = v183;
        v79 = *((_DWORD *)v183 + 3);
        if ( (v79 & 1) == 0 || (v153 = 1, (v79 & 2) == 0) )
        {
          v153 = 0;
        }
        PathsModality = DrvValidateAndApplyDevMode(v183, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
        LODWORD(v40) = PathsModality;
        if ( PathsModality < 0 )
        {
          v21 = *((_DWORD *)v78 + 8);
          v83 = 2;
          v20 = *((_DWORD *)v78 + 9);
          v175 = v21;
          v165 = v21;
          if ( PathsModality == -1073741266 )
          {
            v83 = 23;
          }
          v154 = v83;
          goto LABEL_72;
        }
        v58 = *((_DWORD *)v78 + 3) & 1;
      }
      v20 = 10;
      goto LABEL_112;
    }
    if ( (v19 & 0x10) != 0 )
    {
      if ( DrvIsModeChangeHandledByDispBroker(v60, v59, v35) || (v80 = v169) != 0 )
      {
        v154 = 40;
        goto LABEL_223;
      }
      PathsModality = AllocatePathModalityForDisplayConfig(v171, v180, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      LODWORD(v40) = PathsModality;
      if ( PathsModality < 0 )
      {
        v84 = v80 + 3;
LABEL_124:
        v154 = v84;
        goto LABEL_225;
      }
      PathsModality = ConvertDisplayConfigToPathModality(v171, v180, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0], 0LL);
      LODWORD(v40) = PathsModality;
      if ( PathsModality < 0 )
      {
        v154 = 4;
        goto LABEL_225;
      }
      v86 = DxDdGetDxgkWin32kInterface(v85);
      LODWORD(v40) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v86 + 144))(v19 & 0x2000 | 0x2F, Buffer[0], 0LL);
      PathsModality = v40;
      if ( (int)v40 < 0 )
      {
        v154 = 5;
        goto LABEL_225;
      }
      if ( v157 || (v19 & 0x40) != 0 )
      {
        LOBYTE(v46) = 0;
        v153 = 0;
      }
      else
      {
        v66 = 1LL;
        LOBYTE(v46) = 1;
        v153 = 1;
      }
    }
    else
    {
      if ( (v19 & 0x20) == 0 )
      {
        WdLogSingleEntry1(1LL, v19);
        WdLogGlobalForLineNumber = 16375;
        v154 = 9;
        goto LABEL_223;
      }
      v161 = 0;
      if ( (v170 & 8) != 0 )
      {
        PathsModality = SetDisplayConfigHandleOnlyProvidedPath(
                          v180,
                          (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                          &v161,
                          (enum _DXGK_DIAG_SDC_STAGE *)&v154);
        LODWORD(v40) = PathsModality;
        if ( PathsModality < 0 )
        {
          goto LABEL_225;
        }
        v80 = v169;
      }
      else
      {
        v80 = v169;
        if ( v169 )
        {
          PathsModality = SetDisplayConfigHandleBrokerProvidedPaths(
                            (__int64)v188,
                            0LL,
                            v171,
                            v180,
                            (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                            &v161,
                            (enum _DXGK_DIAG_SDC_STAGE *)&v154);
          LODWORD(v40) = PathsModality;
          if ( PathsModality < 0 )
          {
            goto LABEL_225;
          }
        }
        else
        {
          v89 = v180;
          PathsModality = AllocatePathModalityForDisplayConfig(v171, v180, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          LODWORD(v40) = PathsModality;
          if ( PathsModality < 0 )
          {
            v154 = 6;
            goto LABEL_225;
          }
          PathsModality = ConvertDisplayConfigToPathModality(
                            v171,
                            v89,
                            (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                            &v161);
          LODWORD(v40) = PathsModality;
          if ( PathsModality < 0 )
          {
            v154 = 7;
            goto LABEL_225;
          }
        }
      }
      if ( v161 )
      {
        if ( DrvIsModeChangeHandledByDispBroker(v88, v87, v35) )
        {
          v154 = 41;
          goto LABEL_223;
        }
        PathsModality = SetDisplayConfigHandlePreferredScaling(
                          (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                          (enum _DXGK_DIAG_SDC_STAGE *)&v154,
                          v35);
        LODWORD(v40) = PathsModality;
        if ( PathsModality < 0 )
        {
          goto LABEL_225;
        }
      }
      v90 = DxDdGetDxgkWin32kInterface(v88);
      LODWORD(v40) = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(v90 + 144))(256LL, Buffer[0], 0LL);
      PathsModality = v40;
      if ( (int)v40 < 0 )
      {
        v154 = 8;
        goto LABEL_225;
      }
      v58 = 1;
    }
LABEL_113:
    if ( (v19 & 0x800) != 0 )
    {
      v173 = 0;
      v81 = CreatePathPersistentMonitorsIfNeeded(v66, (const struct D3DKMT_GETPATHSMODALITY *)Buffer[0], &v173);
      LODWORD(v40) = v81;
      PathsModality = v81;
      if ( v81 < 0 )
      {
        WdLogSingleEntry1(2LL, v81);
        WdLogGlobalForLineNumber = 16392;
        v154 = 10;
        goto LABEL_225;
      }
      v91 = DxDdGetDxgkWin32kInterface(v82);
      v92 = (*(__int64 (__fastcall **)(__int64, PVOID))(v91 + 176))(0x80000000LL, Buffer[0]);
      LODWORD(v40) = v92;
      PathsModality = v92;
      if ( v92 == -1073741266 )
      {
        WdLogSingleEntry2(4LL, v168, -1073741266LL);
        v84 = 23;
        WdLogGlobalForLineNumber = 16404;
        goto LABEL_124;
      }
      if ( v92 < 0 )
      {
        WdLogSingleEntry1(2LL, v92);
        WdLogGlobalForLineNumber = 16412;
        v154 = 22;
        goto LABEL_225;
      }
      if ( v173 )
      {
        WdLogSingleEntry2(3LL, v168, v92);
        WdLogGlobalForLineNumber = 16427;
        LODWORD(v40) = -1073741266;
        goto LABEL_224;
      }
    }
    v93 = 0LL;
    if ( *((_WORD *)Buffer[0] + 10) )
    {
      CcdRawmodeFlag = GetCcdRawmodeFlag(0LL);
      v96 = v170;
      v97 = CcdRawmodeFlag | 0x8000;
      if ( (v170 & 0x20) != 0 )
      {
        v95 = v183;
        if ( !*((_QWORD *)v183 + 2)
          || (v95 = (struct _DISPLAYCONFIG_CDS_REQUEST *)*((unsigned int *)v183 + 3), ((unsigned __int8)v95 & 4) != 0) )
        {
          v97 |= 0x20000u;
        }
      }
      v98 = v97 | 0x1000000;
      if ( !v80 )
      {
        v98 = v97;
      }
      v99 = DxDdGetDxgkWin32kInterface(v95);
      v100 = v98;
      LODWORD(v100) = v98 | 0x20000000;
      v101 = *(__int64 (__fastcall **)(__int64, PVOID))(v99 + 152);
      if ( (v96 & 0x800) == 0 )
      {
        v100 = v98;
      }
      v102 = v101(v100, Buffer[0]);
      LODWORD(v40) = v102;
      PathsModality = v102;
      if ( v102 < 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)Buffer[0], v102);
        WdLogGlobalForLineNumber = 16472;
        v154 = 11;
LABEL_169:
        v20 = 7;
        goto LABEL_225;
      }
    }
    v20 = 10;
    v154 = 18;
    if ( !v182 )
    {
      if ( (v19 & 0x40) != 0 )
      {
        v21 = 0;
        v175 = 0;
        v165 = 0;
        goto LABEL_205;
      }
      WdLogSingleEntry1(1LL, v19);
      WdLogGlobalForLineNumber = 16614;
      v154 = 21;
LABEL_223:
      LODWORD(v40) = -1073741811;
      goto LABEL_224;
    }
    PathsModality = GetPathsModality(v93, (char **)&Buffer[1], 1048640LL, 0);
    LODWORD(v40) = PathsModality;
    if ( PathsModality < 0 )
    {
      v154 = 13;
      goto LABEL_169;
    }
    v104 = (16 * (v19 & 0x1000)) | 0x4000;
    if ( (v19 & 0x1100) == 0 )
    {
      v104 = 16 * (v19 & 0x1000);
    }
    if ( v104 )
    {
      v105 = DxDdGetDxgkWin32kInterface(v103);
      LODWORD(v40) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v105 + 144))(v104, Buffer[0], 0LL);
      PathsModality = v40;
      if ( (int)v40 < 0 )
      {
        v21 = v175;
        v154 = 14;
        goto LABEL_72;
      }
    }
    if ( (v170 & 0x10) != 0 )
    {
      v104 |= 0x400000u;
    }
    v106 = 0;
    v107 = v104 | 0x1000000;
    if ( !v169 )
    {
      v107 = v104;
    }
    v108 = *(_QWORD *)(v177 + 1096);
    while ( v108 )
    {
      v109 = (*(_DWORD *)(v108 + 160) & 0x800000) == 0;
      v110 = v106 + 1;
      v108 = *(_QWORD *)(v108 + 128);
      if ( v109 )
      {
        v110 = v106;
      }
      v106 = v110;
    }
    DisplayScenarioJournalSetExpectedPathModality(
      296 * (unsigned int)*((unsigned __int16 *)Buffer[0] + 10),
      *((unsigned __int16 *)Buffer[0] + 10),
      (__int64)Buffer[0] + 56);
    LOBYTE(v111) = (v19 & 0x1100) != 0;
    v112 = v179;
    v113 = ApplyPathsModality(
             (__int64)Buffer[0],
             v107,
             v111,
             v189,
             v176,
             &v162,
             v164,
             v179,
             &PathsModality,
             &v154,
             v192);
    v181 = v113;
    v114 = v113;
    v175 = v113;
    v21 = v113;
    v165 = v113;
    if ( v113 < 0 )
    {
      v20 = 5;
      LODWORD(v40) = PathsModality;
      v160 = v162;
      goto LABEL_72;
    }
    v93 = 1LL;
    if ( v113 == 1 )
    {
      WdLogSingleEntry0(1LL);
      v93 = 1LL;
      WdLogGlobalForLineNumber = 16578;
    }
    LODWORD(v40) = PathsModality;
    if ( PathsModality < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16579;
    }
    v160 = v162;
    if ( v162 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16580;
    }
    if ( v114 != 2 )
    {
      if ( !*v112 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16595;
      }
      LOBYTE(v46) = v153;
      v115 = 0LL;
      v176 = 0LL;
      goto LABEL_206;
    }
    if ( (v19 & 0x1100) != 0 || *v112 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16584;
    }
    LOBYTE(v46) = v153;
    v93 = 1LL;
    v156 = 1;
LABEL_205:
    v115 = v176;
LABEL_206:
    v20 = 10;
    if ( (_BYTE)v46 )
    {
      v116 = DxDdGetDxgkWin32kInterface(v93);
      v117 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v116 + 176))(v58, Buffer[0]);
      v40 = v117;
      PathsModality = v117;
      if ( a6 )
      {
        if ( v117 == -1073741266 )
        {
          if ( (v19 & 0x10) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16640;
          }
          WdLogSingleEntry2(4LL, v168, v40);
          WdLogGlobalForLineNumber = 16644;
          if ( !v156 )
          {
            if ( v115 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 16652;
            }
            v159 = 1;
            v176 = (char *)*v179;
            *v179 = 0LL;
          }
          v154 = 24;
          v20 = 9;
        }
        else
        {
          v20 = 10;
          if ( v117 < 0 )
          {
            v154 = 29;
            v20 = 9;
            LODWORD(v40) = 0;
            PathsModality = 0;
          }
        }
      }
      else
      {
        if ( v117 < 0 )
        {
          WdLogSingleEntry1(2LL, v117);
          LODWORD(v40) = 0;
          WdLogGlobalForLineNumber = 16633;
          PathsModality = 0;
        }
        v20 = 10;
      }
    }
LABEL_225:
    v118 = ++v168;
    if ( v166 )
    {
      v46 = 0LL;
      if ( !v158 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16684;
      }
      DisplayScenarioJournalRetry((unsigned int)v40);
      goto LABEL_255;
    }
    if ( (_DWORD)v40 == -1073741266 )
    {
      if ( !v163 && v118 < 4 )
      {
        v119 = 3221226030LL;
        goto LABEL_242;
      }
      v46 = 0LL;
    }
    else
    {
      v46 = 0LL;
      if ( (int)v40 >= 0 )
      {
        goto LABEL_231;
      }
    }
    if ( !v158 )
    {
      goto LABEL_255;
    }
    v163 = 1;
    v119 = (unsigned int)v40;
    v153 = 0;
LABEL_242:
    DisplayScenarioJournalRetry(v119);
  }
  if ( v172 != 15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16000;
  }
  if ( (_BYTE)v46 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16001;
  }
  v61 = v178;
  if ( v178 < 6 )
  {
    v62 = (char *)&unk_14027E700 + 12 * v178;
    DrvDxgkLogCodePointPacket(75LL, *((_DWORD *)v62 + 1), *((_DWORD *)v62 + 2), 0);
    if ( *v62 )
    {
      v174 = 0;
      v178 = v61 + 1;
      LODWORD(v40) = GetPathsModality(v63, (char **)Buffer, 15LL, 0);
      PathsModality = v40;
    }
    else
    {
      v64 = v174++;
      PathsModality = DrvCreatePathModalityFromAllPaths(&v186, v64, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      LODWORD(v40) = PathsModality;
      if ( PathsModality >= 0 )
      {
        if ( *((_WORD *)Buffer[0] + 10) != 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16053;
        }
      }
      else
      {
        v178 = v61 + 1;
        v174 = 0;
      }
    }
    if ( (int)v40 < 0 )
    {
      goto LABEL_71;
    }
    v65 = DrvFunctionalizeBaseVidMode((const struct RETRY_MODE *)v62, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
    LODWORD(v40) = v65;
    PathsModality = v65;
    if ( v65 < 0 )
    {
      WdLogSingleEntry1(2LL, v65);
      WdLogGlobalForLineNumber = 16072;
      v154 = 2;
      goto LABEL_72;
    }
LABEL_112:
    v80 = v169;
    LOBYTE(v46) = v153;
    goto LABEL_113;
  }
  v46 = 0LL;
  if ( (int)v40 < 0 )
  {
    goto LABEL_256;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 16008;
LABEL_255:
  if ( (int)v40 >= 0 )
  {
LABEL_231:
    v120 = v159;
LABEL_232:
    if ( v120 )
    {
      v121 = v179;
      if ( !*v179 )
      {
        v122 = v176;
        if ( !v176 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16733;
        }
        *v121 = (struct _MDEV *)v122;
        v46 = 0LL;
        if ( v21 == 2 )
        {
          v21 = 0;
        }
        v165 = v21;
      }
    }
    goto LABEL_271;
  }
LABEL_256:
  v120 = v159;
  if ( v159 )
  {
    LODWORD(v40) = 0;
    v154 = 29;
    PathsModality = 0;
    v20 = 9;
    v21 = 0;
    v165 = 0;
  }
  if ( (int)v40 >= 0 )
  {
    goto LABEL_232;
  }
  v18 = (struct _MDEV *)v176;
LABEL_260:
  v38 = v177;
LABEL_261:
  if ( v158 )
  {
    if ( a6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16751;
    }
    v127 = v19 >> 8;
    LOBYTE(v127) = BYTE1(v19) & 1;
    LOBYTE(v35) = 1;
    v128 = DrvChangeDisplayFallback(
             v189,
             v127,
             v35,
             v18,
             v179,
             (enum _DXGK_DIAG_SDC_STAGE *)&v154,
             (bool *)&v156,
             &v165);
    v40 = v128;
    PathsModality = v128;
    if ( v128 >= 0 )
    {
      v20 = 10;
      v154 = 31;
      goto LABEL_266;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16770;
    if ( *(_BYTE *)(v38 + 1264) )
    {
LABEL_266:
      v21 = v165;
      v46 = 0LL;
    }
    else
    {
      *(_BYTE *)(v38 + 1264) = 1;
      v130 = DxDdGetDxgkWin32kInterface(v129);
      v46 = 0LL;
      v21 = v165;
      LOBYTE(v152) = 0;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, _DWORD))(v130 + 720))(
        400LL,
        22LL,
        v40,
        v165,
        (int)v154,
        (_DWORD)v152);
    }
  }
  else
  {
    v46 = 0LL;
  }
LABEL_271:
  if ( (_DWORD)v40 != -1073741811 )
  {
LABEL_272:
    FreePathsModality((char *)Buffer[1]);
    Buffer[1] = 0LL;
    if ( (int)SetDisplayConfigGetActualPathsModality((struct D3DKMT_GETPATHSMODALITY **)&Buffer[1]) >= 0 )
    {
      DisplayScenarioJournalSetActualPathModality(
        296 * (unsigned int)*((unsigned __int16 *)Buffer[1] + 10),
        *((unsigned __int16 *)Buffer[1] + 10),
        (__int64)Buffer[1] + 56);
      v131 = (char *)Buffer[1];
      for ( i = 0; i < *((unsigned __int16 *)v131 + 10); ++i )
      {
        if ( (*(_QWORD *)&v131[v46 + 56] & 0x8000001000000000uLL) == 0x8000000000000000uLL )
        {
          v203.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
          v204 = 0LL;
          v205 = 0;
          v203.size = 32;
          v203.adapterId = *(LUID *)&v131[v46 + 72];
          v203.id = *(_DWORD *)&v131[v46 + 84];
          if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v203, 0) >= 0 && (v204 & 1) != 0 )
          {
            v167 = 1;
            break;
          }
          v131 = (char *)Buffer[1];
        }
        v46 += 296LL;
      }
      if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
        && (v19 & 0x80) != 0
        && UserIsConsoleConnection(v134, v133, v35) )
      {
        v135 = Buffer[1];
        v136 = 0;
        for ( j = 0; j < *((unsigned __int16 *)Buffer[1] + 10); ++j )
        {
          v138 = 296LL * j;
          if ( (*(_QWORD *)((_BYTE *)Buffer[1] + v138 + 56) & 0x9800000000000000uLL) == 0x8000000000000000uLL )
          {
            v139 = *(_DWORD *)((char *)Buffer[1] + v138 + 144);
            if ( v139 != 0x80000000 && v139 != 11 && v139 != 13 )
            {
              v136 = 1;
              break;
            }
          }
        }
        LOBYTE(v135) = v136;
        v140 = v170 >> 11;
        LOBYTE(v140) = (v170 & 0x800) != 0;
        UserNotifyExternalMonitorConnectedStatus(v140, (__int64)v135);
      }
    }
    if ( *v179 )
    {
      v141 = *((_QWORD *)*v179 + 5);
      if ( v141 )
      {
        v142 = *(_QWORD *)(v141 + 2568);
        if ( ((v142 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
        {
          DisplayScenarioJounralSetTSDDDState((*(_DWORD *)(v142 + 160) & 0x2000000) != 0);
        }
      }
    }
  }
  v143 = v168;
  if ( v193 )
  {
    *v193 = v168;
  }
  if ( v194 )
  {
    *v194 = v154;
  }
  if ( v195 )
  {
    v144 = !v159 && v156;
    *v195 = v144;
  }
  v145 = v160;
  if ( v198 )
  {
    *v198 = v160;
  }
  if ( v196 )
  {
    *v196 = v164[0];
  }
  v146 = v170;
  if ( (v170 & 0x20) != 0 )
  {
    v147 = v183;
    *((_DWORD *)v183 + 8) = v21;
    *((_DWORD *)v147 + 9) = v20;
    if ( (int)v40 >= 0 != v21 >= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16904;
    }
    v200 = 20LL;
    v199 = 0;
    v201 = v21;
    v202 = v20;
    DisplayScenarioJournalSetSpecializedData((__int64)&v199);
  }
  v109 = (v146 & 0x40) == 0;
  v148 = v190;
  if ( v109 )
  {
    LogDiagSDC(v171, (__int64)v180, v19, v40, v143, v154, v197, v156, v190);
  }
  v149 = *(_QWORD *)(v177 + 1768);
  if ( v149 )
  {
    DisplayScenarioJournalSetUniqueness(*(unsigned int *)(v149 + 1573024), *(unsigned int *)(v149 + 1573008));
  }
  LOBYTE(v36) = v145;
  LOBYTE(v35) = v156;
  LODWORD(v152) = v181;
  LOBYTE(v151) = v167;
  DisplayScenarioJournalSetResult(v154, v143, v35, v36, (__int64)v151, (__int64)v152, (__int64)v148);
  DisplayScenarioJournalFinalize(v192, (unsigned int)v40);
  WdLogSingleEntry1(4LL, (int)v40);
  WdLogGlobalForLineNumber = 16935;
  DrvSetDisplayConfig_::_2_::_AUTO::__AUTO((AUTO_TGO *)v184);
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v191, 5);
  return (unsigned int)v40;
}
