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
        unsigned int a3,
        unsigned int a4,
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
  struct _MDEV *v18; // r12
  int v20; // r13d
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  bool v32; // al
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rbx
  int v39; // ebx
  __int64 DxgkWin32kInterface; // rax
  char v41; // r12
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int v47; // edi
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // eax
  unsigned int v56; // r12d
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned int v59; // esi
  char *v60; // rdi
  __int64 v61; // rcx
  unsigned int v62; // edx
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int16 v66; // bx
  struct _DISPLAYCONFIG_CDS_REQUEST *v67; // r13
  char v68; // di
  unsigned __int16 v69; // si
  int CurrentMode; // eax
  __int64 v71; // rcx
  bool v72; // r13
  unsigned int v73; // ebx
  int v74; // ebx
  unsigned int v75; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v76; // rsi
  int v77; // eax
  unsigned int v78; // esi
  int v79; // eax
  __int64 v80; // rcx
  unsigned int v81; // eax
  unsigned int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v87; // r12
  __int64 v88; // rax
  __int64 v89; // rax
  int v90; // eax
  __int64 v91; // rcx
  int CcdRawmodeFlag; // eax
  struct _DISPLAYCONFIG_CDS_REQUEST *v93; // rcx
  __int16 v94; // r13
  int v95; // eax
  unsigned int v96; // ebx
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 (__fastcall *v99)(__int64, PVOID); // rax
  int v100; // eax
  __int64 v101; // rcx
  unsigned int v102; // edi
  __int64 v103; // rax
  int v104; // r9d
  unsigned int v105; // ebx
  __int64 v106; // rcx
  bool v107; // zf
  int v108; // eax
  __int64 v109; // r8
  struct _MDEV **v110; // rdi
  int v111; // eax
  int v112; // r13d
  char *v113; // rsi
  __int64 v114; // rax
  int v115; // eax
  unsigned int v116; // eax
  __int64 v117; // rcx
  char v118; // al
  struct _MDEV **v119; // rsi
  char *v120; // rdi
  unsigned int v121; // edi
  int v122; // eax
  int v123; // eax
  int v124; // eax
  __int64 v125; // rcx
  __int64 v126; // rax
  char *v127; // rcx
  int i; // esi
  __int64 v129; // rdx
  __int64 v130; // rcx
  PVOID v131; // rdx
  char v132; // r9
  unsigned int j; // ecx
  __int64 v134; // r8
  int v135; // eax
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rcx
  unsigned int v139; // r12d
  bool v140; // al
  char v141; // si
  char v142; // di
  struct _DISPLAYCONFIG_CDS_REQUEST *v143; // rax
  _DWORD *v144; // rdi
  __int64 v145; // rcx
  struct D3DKMT_GETPATHSMODALITY **v147; // [rsp+20h] [rbp-E0h]
  enum _DXGK_DIAG_SDC_STAGE *v148; // [rsp+28h] [rbp-D8h]
  char v149; // [rsp+60h] [rbp-A0h]
  unsigned int v150; // [rsp+64h] [rbp-9Ch] BYREF
  int PathsModality; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v152; // [rsp+6Ch] [rbp-94h] BYREF
  char v153; // [rsp+6Dh] [rbp-93h]
  bool v154; // [rsp+6Eh] [rbp-92h]
  char v155; // [rsp+6Fh] [rbp-91h]
  char v156; // [rsp+70h] [rbp-90h]
  bool v157; // [rsp+71h] [rbp-8Fh] BYREF
  char v158; // [rsp+72h] [rbp-8Eh] BYREF
  bool v159; // [rsp+73h] [rbp-8Dh]
  char v160[4]; // [rsp+74h] [rbp-8Ch] BYREF
  int v161; // [rsp+78h] [rbp-88h] BYREF
  bool v162; // [rsp+7Ch] [rbp-84h]
  char v163; // [rsp+7Dh] [rbp-83h]
  unsigned int v164; // [rsp+80h] [rbp-80h]
  unsigned int v165; // [rsp+84h] [rbp-7Ch]
  unsigned int v166; // [rsp+88h] [rbp-78h]
  unsigned int v167; // [rsp+8Ch] [rbp-74h]
  unsigned int v168; // [rsp+90h] [rbp-70h]
  unsigned __int16 v169; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v170; // [rsp+98h] [rbp-68h]
  int v171; // [rsp+9Ch] [rbp-64h]
  char *v172; // [rsp+A0h] [rbp-60h]
  __int64 v173; // [rsp+A8h] [rbp-58h]
  unsigned int v174; // [rsp+B0h] [rbp-50h]
  struct _MDEV **v175; // [rsp+B8h] [rbp-48h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v176; // [rsp+C0h] [rbp-40h]
  int v177; // [rsp+C8h] [rbp-38h]
  unsigned int v178; // [rsp+CCh] [rbp-34h]
  struct _DISPLAYCONFIG_CDS_REQUEST *v179; // [rsp+D0h] [rbp-30h]
  _QWORD v180[6]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID Buffer[2]; // [rsp+110h] [rbp+10h] BYREF
  struct D3DKMT_GETPATHSMODALITY *v182; // [rsp+120h] [rbp+20h] BYREF
  char v183; // [rsp+128h] [rbp+28h]
  void *v184; // [rsp+130h] [rbp+30h] BYREF
  void *v185; // [rsp+140h] [rbp+40h]
  _DWORD *v186; // [rsp+148h] [rbp+48h]
  __int64 v187; // [rsp+150h] [rbp+50h] BYREF
  __int64 v188; // [rsp+158h] [rbp+58h]
  unsigned int *v189; // [rsp+160h] [rbp+60h]
  unsigned int *v190; // [rsp+168h] [rbp+68h]
  bool *v191; // [rsp+170h] [rbp+70h]
  _BYTE *v192; // [rsp+178h] [rbp+78h]
  __int64 v193; // [rsp+180h] [rbp+80h]
  _BYTE *v194; // [rsp+188h] [rbp+88h]
  int v195; // [rsp+190h] [rbp+90h] BYREF
  __int64 v196; // [rsp+194h] [rbp+94h]
  int v197; // [rsp+19Ch] [rbp+9Ch]
  int v198; // [rsp+1A0h] [rbp+A0h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER v199; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v200; // [rsp+1BCh] [rbp+BCh]
  int v201; // [rsp+1C4h] [rbp+C4h]
  __int64 retaddr; // [rsp+218h] [rbp+118h]

  v18 = a9;
  v185 = a5;
  v175 = a10;
  v190 = a12;
  v191 = a13;
  v192 = a15;
  v167 = a1;
  v188 = a16;
  v189 = a11;
  v186 = a17;
  v166 = a4;
  v176 = a2;
  v179 = (struct _DISPLAYCONFIG_CDS_REQUEST *)a8;
  v172 = (char *)a9;
  v194 = a14;
  v177 = 2;
  v164 = 0;
  v20 = 0;
  v162 = 0;
  v173 = *(_QWORD *)(W32GetSessionState(a14) + 88);
  v21 = -5;
  v160[0] = 0;
  v155 = 0;
  v22 = *(_DWORD *)(v173 + 1060);
  v152 = 0;
  v159 = v22 != 0;
  v156 = 0;
  v158 = 0;
  v150 = 0;
  v171 = -5;
  v161 = -5;
  v174 = v22 != 0 ? 3 : 0;
  v170 = 0;
  v163 = 0;
  WdLogSingleEntry1(4LL, a3);
  WdLogGlobalForLineNumber = 15596;
  v193 = DrvDxgkLogCodePointPacket(120LL, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v24, v23);
  DisplayScenarioJournalBegin(a3, a4, *(unsigned __int16 *)(UserSessionState + 56328));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v167, v167, (__int64)v176);
  v187 = retaddr;
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v187, 4);
  *a10 = 0LL;
  if ( *(_DWORD *)(v173 + 1132) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15643;
  }
  if ( (a3 & 0x1000) != 0 && a6 )
  {
    WdDiagNotifyUser(40LL, 3LL, 0LL, 0LL);
  }
  v154 = (a4 & 2) != 0 && (a3 & 0x88F) == 0x88F;
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)v180);
  v180[0] = off_140253458;
  v182 = 0LL;
  v183 = 0;
  v184 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession(v27, v26, v28)
    || !(unsigned int)DrvIsWddmDriverPresent(v29)
    || (a4 & 1) != 0 )
  {
    if ( (a4 & 0x20) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15711;
    }
    v121 = a4 & 1;
    v122 = DrvChangeDisplayFallback(
             v185,
             BYTE1(a3) & 1,
             v121,
             a9,
             v175,
             (enum _DXGK_DIAG_SDC_STAGE *)&v150,
             (bool *)&v152,
             &v161);
    v21 = v161;
    LODWORD(v38) = v122;
    PathsModality = v122;
    if ( v122 >= 0 )
    {
      v123 = v150;
      if ( v121 )
      {
        v123 = 30;
      }
      v150 = v123;
    }
    goto LABEL_254;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v32 = DrvIsModeChangeHandledByDispBroker(v30, 1LL, v31);
    v35 = 0LL;
    if ( v32 || (a3 & 0x10000) != 0 )
    {
      LODWORD(v38) = -1073741811;
      v150 = 37;
      PathsModality = -1073741811;
      goto LABEL_260;
    }
    v36 = v173;
    if ( *(_DWORD *)(v173 + 1060) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15749;
    }
    PathsModality = GetPathsModality(v35, (char **)Buffer, 15LL, 0);
    LODWORD(v38) = PathsModality;
    if ( PathsModality < 0 )
    {
      v150 = 2;
LABEL_254:
      v44 = 0LL;
      goto LABEL_255;
    }
    v39 = *((_DWORD *)Buffer[0] + 8) & 0xF;
    if ( v39 == 1 || v39 == 8 )
    {
      LODWORD(v38) = -1073741637;
      v150 = 25;
      PathsModality = -1073741637;
      goto LABEL_261;
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v37);
    v41 = 1;
    v153 = 1;
    LOBYTE(v42) = v39 == 4;
    (*(void (__fastcall **)(__int64, __int64))(DxgkWin32kInterface + 528))(1LL, v42);
    if ( v39 == 4 )
    {
      v44 = 0LL;
      v150 = 26;
      LODWORD(v38) = 0;
      PathsModality = 0;
      v152 = 1;
      goto LABEL_272;
    }
    a3 = 132;
    v168 = 132;
  }
  else
  {
    if ( (a3 & 0x80000000) == 0 )
    {
      if ( (a3 & 0xF) != 0xF || (a4 & 0x20) != 0 && (*(_DWORD *)(a8 + 12) & 1) != 0 )
      {
        if ( (a3 & 0x200) != 0
          || (a4 & 0x20) != 0 && (*(_DWORD *)(a8 + 12) & 1) != 0
          || (LOBYTE(v30) = (a3 & 0x1F) != 0, ((unsigned __int8)v30 & ((a3 & 0x40) == 0)) != 0) )
        {
          v51 = DxDdGetDxgkWin32kInterface(v30);
          v41 = 0;
          v153 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(v51 + 528))(0LL, 0LL);
        }
        else
        {
          v50 = DxDdGetDxgkWin32kInterface(v30);
          v41 = (*(__int64 (**)(void))(v50 + 536))();
          v153 = v41;
        }
      }
      else
      {
        v49 = DxDdGetDxgkWin32kInterface(v30);
        v153 = (*(__int64 (**)(void))(v49 + 536))();
        v41 = v153;
        if ( v153 )
        {
          a3 = a3 & 0xFFFFFFF0 | 4;
        }
      }
      v168 = a3;
      v47 = a3 & 0x80;
      if ( (a3 & 0x10000) != 0 )
      {
        v52 = DxDdGetDxgkWin32kInterface(v43);
        PathsModality = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(v52 + 728))(
                          a7,
                          v47 != 0 ? 2031616 : 0x20000,
                          &v184);
        LODWORD(v38) = PathsModality;
        if ( PathsModality < 0 )
        {
          v150 = 42;
          goto LABEL_254;
        }
      }
      goto LABEL_33;
    }
    v44 = 0LL;
    if ( DrvIsModeChangeHandledByDispBroker(v30, 1LL, v31) || (a3 & 0x10000) != 0 )
    {
      LODWORD(v38) = -1073741811;
      v150 = 38;
      PathsModality = -1073741811;
      goto LABEL_260;
    }
    v46 = DxDdGetDxgkWin32kInterface(v45);
    v153 = 0;
    v41 = 0;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v46 + 528))(0LL, 0LL) )
    {
      LODWORD(v38) = 0;
      v150 = 18;
      PathsModality = 0;
      v152 = 1;
      goto LABEL_272;
    }
    a3 = 2191;
    v168 = 2191;
  }
  v47 = 128;
LABEL_33:
  v48 = DxDdGetDxgkWin32kInterface(v43);
  PathsModality = (*(__int64 (**)(void))(v48 + 272))();
  LODWORD(v38) = PathsModality;
  if ( PathsModality < 0 )
  {
    v150 = 12;
    v20 = 6;
    goto LABEL_254;
  }
  v53 = 1LL;
  v183 = 1;
  if ( v47 )
  {
    v38 = 1LL;
    if ( !v41 )
    {
      LOBYTE(v53) = (a3 & 0xF) != 0;
      if ( ((unsigned __int8)v53 & ((v166 & 0x20) == 0)) != 0 )
      {
        v38 = 3LL;
      }
    }
    v54 = DxDdGetDxgkWin32kInterface(v53);
    v55 = (*(__int64 (__fastcall **)(__int64))(v54 + 296))(v38);
    LODWORD(v38) = v55;
    PathsModality = v55;
    if ( v55 < 0 )
    {
      WdLogSingleEntry1(4LL, v55);
      WdLogGlobalForLineNumber = 15955;
      DrvDxgkLogCodePointPacket(4LL, v38, 0, 0);
      LODWORD(v38) = 0;
      PathsModality = 0;
    }
  }
  LOBYTE(v44) = (a3 & 0x240) == 512;
  v168 &= 0xFu;
  v149 = v44;
  v178 = a3 & 0x80;
  v165 = a3 & 0x10000;
  while ( 1 )
  {
    WdLogSingleEntry2(4LL, v164, (int)v38);
    WdLogGlobalForLineNumber = 15978;
    v56 = 0;
    v156 = 0;
    v158 = 0;
    v152 = 0;
    v160[0] = 0;
    FreePathsModality((char *)Buffer[0]);
    FreePathsModality((char *)Buffer[1]);
    Buffer[1] = 0LL;
    Buffer[0] = 0LL;
    if ( v159 )
    {
      break;
    }
    if ( v168 )
    {
      if ( DrvIsModeChangeHandledByDispBroker(v58, v57, v33) && (a3 & 0xA8F) != 0x88F || v165 )
      {
        v150 = 39;
        goto LABEL_223;
      }
      v66 = v166;
      v67 = v179;
      if ( (v166 & 0x20) != 0 && *((_QWORD *)v179 + 2) )
      {
        v68 = 1;
        v69 = 1;
      }
      else
      {
        v68 = 0;
        v69 = 0;
      }
      if ( v153 || (v149 = 1, (a3 & 0x40) != 0) )
      {
        v149 = 0;
      }
      CurrentMode = DispBrokerGetCurrentMode(1LL, v65, v33);
      v71 = 0LL;
      if ( CurrentMode )
      {
        v149 = 0;
        if ( v68 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16121;
        }
        if ( (v66 & 0xC00) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16122;
        }
        DrvDxgkLogCodePointPacket(127LL, 0, 0, 0);
        v72 = v154;
        v73 = (v66 & 0x800) != 0 ? 0x10000000 : 64;
        if ( !v154 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16140;
        }
        v162 = v72;
        DisplayScenarioJournalCCDRetrieval(16LL);
      }
      else
      {
        v74 = (v66 & 0x20) != 0 ? 0x9000 : 0;
        if ( !v68 || (*((_DWORD *)v67 + 3) & 1) != 0 )
        {
          v75 = a3 & 0xF;
        }
        else
        {
          v75 = 0x2000000;
        }
        v73 = v75 | v74;
        LOBYTE(v71) = (a3 & 0xF) != 15;
        if ( ((unsigned __int8)v71 & ((v73 & 0x2000000) != 0)) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16166;
        }
      }
      PathsModality = GetPathsModality(v71, (char **)Buffer, v73, v69);
      LODWORD(v38) = PathsModality;
      if ( PathsModality < 0 )
      {
        v20 = 7;
LABEL_71:
        v150 = 2;
LABEL_72:
        LOBYTE(v44) = v149;
        goto LABEL_225;
      }
      if ( !*((_WORD *)Buffer[0] + 10) )
      {
        LOBYTE(v44) = v149;
        LODWORD(v38) = -1071774922;
        v150 = 2;
        v20 = 7;
LABEL_224:
        PathsModality = v38;
        goto LABEL_225;
      }
      DrvSetDisplayConfigApplyDeviceHack((struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
      if ( v68 )
      {
        v76 = v179;
        v77 = *((_DWORD *)v179 + 3);
        if ( (v77 & 1) == 0 || (v149 = 1, (v77 & 2) == 0) )
        {
          v149 = 0;
        }
        PathsModality = DrvValidateAndApplyDevMode(v179, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
        LODWORD(v38) = PathsModality;
        if ( PathsModality < 0 )
        {
          v21 = *((_DWORD *)v76 + 8);
          v81 = 2;
          v20 = *((_DWORD *)v76 + 9);
          v171 = v21;
          v161 = v21;
          if ( PathsModality == -1073741266 )
          {
            v81 = 23;
          }
          v150 = v81;
          goto LABEL_72;
        }
        v56 = *((_DWORD *)v76 + 3) & 1;
      }
      v20 = 10;
      goto LABEL_112;
    }
    if ( (a3 & 0x10) != 0 )
    {
      if ( DrvIsModeChangeHandledByDispBroker(v58, v57, v33) || (v78 = v165) != 0 )
      {
        v150 = 40;
        goto LABEL_223;
      }
      PathsModality = AllocatePathModalityForDisplayConfig(v167, v176, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      LODWORD(v38) = PathsModality;
      if ( PathsModality < 0 )
      {
        v82 = v78 + 3;
LABEL_124:
        v150 = v82;
        goto LABEL_225;
      }
      PathsModality = ConvertDisplayConfigToPathModality(v167, v176, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0], 0LL);
      LODWORD(v38) = PathsModality;
      if ( PathsModality < 0 )
      {
        v150 = 4;
        goto LABEL_225;
      }
      v84 = DxDdGetDxgkWin32kInterface(v83);
      LODWORD(v38) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v84 + 144))(a3 & 0x2000 | 0x2F, Buffer[0], 0LL);
      PathsModality = v38;
      if ( (int)v38 < 0 )
      {
        v150 = 5;
        goto LABEL_225;
      }
      if ( v153 || (a3 & 0x40) != 0 )
      {
        LOBYTE(v44) = 0;
        v149 = 0;
      }
      else
      {
        v64 = 1LL;
        LOBYTE(v44) = 1;
        v149 = 1;
      }
    }
    else
    {
      if ( (a3 & 0x20) == 0 )
      {
        WdLogSingleEntry1(1LL, a3);
        WdLogGlobalForLineNumber = 16375;
        v150 = 9;
        goto LABEL_223;
      }
      v157 = 0;
      if ( (v166 & 8) != 0 )
      {
        PathsModality = SetDisplayConfigHandleOnlyProvidedPath(
                          v176,
                          (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                          &v157,
                          (enum _DXGK_DIAG_SDC_STAGE *)&v150);
        LODWORD(v38) = PathsModality;
        if ( PathsModality < 0 )
        {
          goto LABEL_225;
        }
        v78 = v165;
      }
      else
      {
        v78 = v165;
        if ( v165 )
        {
          PathsModality = SetDisplayConfigHandleBrokerProvidedPaths(
                            (__int64)v184,
                            0LL,
                            v167,
                            v176,
                            (struct D3DKMT_GETPATHSMODALITY **)Buffer,
                            &v157,
                            (enum _DXGK_DIAG_SDC_STAGE *)&v150);
          LODWORD(v38) = PathsModality;
          if ( PathsModality < 0 )
          {
            goto LABEL_225;
          }
        }
        else
        {
          v87 = v176;
          PathsModality = AllocatePathModalityForDisplayConfig(v167, v176, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
          LODWORD(v38) = PathsModality;
          if ( PathsModality < 0 )
          {
            v150 = 6;
            goto LABEL_225;
          }
          PathsModality = ConvertDisplayConfigToPathModality(
                            v167,
                            v87,
                            (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                            &v157);
          LODWORD(v38) = PathsModality;
          if ( PathsModality < 0 )
          {
            v150 = 7;
            goto LABEL_225;
          }
        }
      }
      if ( v157 )
      {
        if ( DrvIsModeChangeHandledByDispBroker(v86, v85, v33) )
        {
          v150 = 41;
          goto LABEL_223;
        }
        PathsModality = SetDisplayConfigHandlePreferredScaling(
                          (struct D3DKMT_GETPATHSMODALITY *)Buffer[0],
                          (enum _DXGK_DIAG_SDC_STAGE *)&v150,
                          v33);
        LODWORD(v38) = PathsModality;
        if ( PathsModality < 0 )
        {
          goto LABEL_225;
        }
      }
      v88 = DxDdGetDxgkWin32kInterface(v86);
      LODWORD(v38) = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(v88 + 144))(256LL, Buffer[0], 0LL);
      PathsModality = v38;
      if ( (int)v38 < 0 )
      {
        v150 = 8;
        goto LABEL_225;
      }
      v56 = 1;
    }
LABEL_113:
    if ( (a3 & 0x800) != 0 )
    {
      v169 = 0;
      v79 = CreatePathPersistentMonitorsIfNeeded(v64, (const struct D3DKMT_GETPATHSMODALITY *)Buffer[0], &v169);
      LODWORD(v38) = v79;
      PathsModality = v79;
      if ( v79 < 0 )
      {
        WdLogSingleEntry1(2LL, v79);
        WdLogGlobalForLineNumber = 16392;
        v150 = 10;
        goto LABEL_225;
      }
      v89 = DxDdGetDxgkWin32kInterface(v80);
      v90 = (*(__int64 (__fastcall **)(__int64, PVOID))(v89 + 176))(0x80000000LL, Buffer[0]);
      LODWORD(v38) = v90;
      PathsModality = v90;
      if ( v90 == -1073741266 )
      {
        WdLogSingleEntry2(4LL, v164, -1073741266LL);
        v82 = 23;
        WdLogGlobalForLineNumber = 16404;
        goto LABEL_124;
      }
      if ( v90 < 0 )
      {
        WdLogSingleEntry1(2LL, v90);
        WdLogGlobalForLineNumber = 16412;
        v150 = 22;
        goto LABEL_225;
      }
      if ( v169 )
      {
        WdLogSingleEntry2(3LL, v164, v90);
        WdLogGlobalForLineNumber = 16427;
        LODWORD(v38) = -1073741266;
        goto LABEL_224;
      }
    }
    v91 = 0LL;
    if ( *((_WORD *)Buffer[0] + 10) )
    {
      CcdRawmodeFlag = GetCcdRawmodeFlag(0LL);
      v94 = v166;
      v95 = CcdRawmodeFlag | 0x8000;
      if ( (v166 & 0x20) != 0 )
      {
        v93 = v179;
        if ( !*((_QWORD *)v179 + 2)
          || (v93 = (struct _DISPLAYCONFIG_CDS_REQUEST *)*((unsigned int *)v179 + 3), ((unsigned __int8)v93 & 4) != 0) )
        {
          v95 |= 0x20000u;
        }
      }
      v96 = v95 | 0x1000000;
      if ( !v78 )
      {
        v96 = v95;
      }
      v97 = DxDdGetDxgkWin32kInterface(v93);
      v98 = v96;
      LODWORD(v98) = v96 | 0x20000000;
      v99 = *(__int64 (__fastcall **)(__int64, PVOID))(v97 + 152);
      if ( (v94 & 0x800) == 0 )
      {
        v98 = v96;
      }
      v100 = v99(v98, Buffer[0]);
      LODWORD(v38) = v100;
      PathsModality = v100;
      if ( v100 < 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)Buffer[0], v100);
        WdLogGlobalForLineNumber = 16472;
        v150 = 11;
LABEL_169:
        v20 = 7;
        goto LABEL_225;
      }
    }
    v20 = 10;
    v150 = 18;
    if ( !v178 )
    {
      if ( (a3 & 0x40) != 0 )
      {
        v21 = 0;
        v171 = 0;
        v161 = 0;
        goto LABEL_205;
      }
      WdLogSingleEntry1(1LL, a3);
      WdLogGlobalForLineNumber = 16614;
      v150 = 21;
LABEL_223:
      LODWORD(v38) = -1073741811;
      goto LABEL_224;
    }
    PathsModality = GetPathsModality(v91, (char **)&Buffer[1], 1048640LL, 0);
    LODWORD(v38) = PathsModality;
    if ( PathsModality < 0 )
    {
      v150 = 13;
      goto LABEL_169;
    }
    v102 = (16 * (a3 & 0x1000)) | 0x4000;
    if ( (a3 & 0x1100) == 0 )
    {
      v102 = 16 * (a3 & 0x1000);
    }
    if ( v102 )
    {
      v103 = DxDdGetDxgkWin32kInterface(v101);
      LODWORD(v38) = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD))(v103 + 144))(v102, Buffer[0], 0LL);
      PathsModality = v38;
      if ( (int)v38 < 0 )
      {
        v21 = v171;
        v150 = 14;
        goto LABEL_72;
      }
    }
    if ( (v166 & 0x10) != 0 )
    {
      v102 |= 0x400000u;
    }
    v104 = 0;
    v105 = v102 | 0x1000000;
    if ( !v165 )
    {
      v105 = v102;
    }
    v106 = *(_QWORD *)(v173 + 1096);
    while ( v106 )
    {
      v107 = (*(_DWORD *)(v106 + 160) & 0x800000) == 0;
      v108 = v104 + 1;
      v106 = *(_QWORD *)(v106 + 128);
      if ( v107 )
      {
        v108 = v104;
      }
      v104 = v108;
    }
    DisplayScenarioJournalSetExpectedPathModality(
      296 * (unsigned int)*((unsigned __int16 *)Buffer[0] + 10),
      *((unsigned __int16 *)Buffer[0] + 10),
      (__int64)Buffer[0] + 56);
    LOBYTE(v109) = (a3 & 0x1100) != 0;
    v110 = v175;
    v111 = ApplyPathsModality(
             (__int64)Buffer[0],
             v105,
             v109,
             v185,
             v172,
             &v158,
             v160,
             v175,
             &PathsModality,
             &v150,
             v188);
    v177 = v111;
    v112 = v111;
    v171 = v111;
    v21 = v111;
    v161 = v111;
    if ( v111 < 0 )
    {
      v20 = 5;
      LODWORD(v38) = PathsModality;
      v156 = v158;
      goto LABEL_72;
    }
    v91 = 1LL;
    if ( v111 == 1 )
    {
      WdLogSingleEntry0(1LL);
      v91 = 1LL;
      WdLogGlobalForLineNumber = 16578;
    }
    LODWORD(v38) = PathsModality;
    if ( PathsModality < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16579;
    }
    v156 = v158;
    if ( v158 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16580;
    }
    if ( v112 != 2 )
    {
      if ( !*v110 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16595;
      }
      LOBYTE(v44) = v149;
      v113 = 0LL;
      v172 = 0LL;
      goto LABEL_206;
    }
    if ( (a3 & 0x1100) != 0 || *v110 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16584;
    }
    LOBYTE(v44) = v149;
    v91 = 1LL;
    v152 = 1;
LABEL_205:
    v113 = v172;
LABEL_206:
    v20 = 10;
    if ( (_BYTE)v44 )
    {
      v114 = DxDdGetDxgkWin32kInterface(v91);
      v115 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v114 + 176))(v56, Buffer[0]);
      v38 = v115;
      PathsModality = v115;
      if ( a6 )
      {
        if ( v115 == -1073741266 )
        {
          if ( (a3 & 0x10) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 16640;
          }
          WdLogSingleEntry2(4LL, v164, v38);
          WdLogGlobalForLineNumber = 16644;
          if ( !v152 )
          {
            if ( v113 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 16652;
            }
            v155 = 1;
            v172 = (char *)*v175;
            *v175 = 0LL;
          }
          v150 = 24;
          v20 = 9;
        }
        else
        {
          v20 = 10;
          if ( v115 < 0 )
          {
            v150 = 29;
            v20 = 9;
            LODWORD(v38) = 0;
            PathsModality = 0;
          }
        }
      }
      else
      {
        if ( v115 < 0 )
        {
          WdLogSingleEntry1(2LL, v115);
          LODWORD(v38) = 0;
          WdLogGlobalForLineNumber = 16633;
          PathsModality = 0;
        }
        v20 = 10;
      }
    }
LABEL_225:
    v116 = ++v164;
    if ( v162 )
    {
      v44 = 0LL;
      if ( !v154 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 16684;
      }
      DisplayScenarioJournalRetry((unsigned int)v38);
      goto LABEL_255;
    }
    if ( (_DWORD)v38 == -1073741266 )
    {
      if ( !v159 && v116 < 4 )
      {
        v117 = 3221226030LL;
        goto LABEL_242;
      }
      v44 = 0LL;
    }
    else
    {
      v44 = 0LL;
      if ( (int)v38 >= 0 )
      {
        goto LABEL_231;
      }
    }
    if ( !v154 )
    {
      goto LABEL_255;
    }
    v159 = 1;
    v117 = (unsigned int)v38;
    v149 = 0;
LABEL_242:
    DisplayScenarioJournalRetry(v117);
  }
  if ( v168 != 15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16000;
  }
  if ( (_BYTE)v44 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16001;
  }
  v59 = v174;
  if ( v174 < 6 )
  {
    v60 = (char *)&unk_14027D6F0 + 12 * v174;
    DrvDxgkLogCodePointPacket(75LL, *((_DWORD *)v60 + 1), *((_DWORD *)v60 + 2), 0);
    if ( *v60 )
    {
      v170 = 0;
      v174 = v59 + 1;
      LODWORD(v38) = GetPathsModality(v61, (char **)Buffer, 15LL, 0);
      PathsModality = v38;
    }
    else
    {
      v62 = v170++;
      PathsModality = DrvCreatePathModalityFromAllPaths(&v182, v62, (struct D3DKMT_GETPATHSMODALITY **)Buffer);
      LODWORD(v38) = PathsModality;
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
        v174 = v59 + 1;
        v170 = 0;
      }
    }
    if ( (int)v38 < 0 )
    {
      goto LABEL_71;
    }
    v63 = DrvFunctionalizeBaseVidMode((const struct RETRY_MODE *)v60, (struct D3DKMT_GETPATHSMODALITY *)Buffer[0]);
    LODWORD(v38) = v63;
    PathsModality = v63;
    if ( v63 < 0 )
    {
      WdLogSingleEntry1(2LL, v63);
      WdLogGlobalForLineNumber = 16072;
      v150 = 2;
      goto LABEL_72;
    }
LABEL_112:
    v78 = v165;
    LOBYTE(v44) = v149;
    goto LABEL_113;
  }
  v44 = 0LL;
  if ( (int)v38 < 0 )
  {
    goto LABEL_256;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 16008;
LABEL_255:
  if ( (int)v38 >= 0 )
  {
LABEL_231:
    v118 = v155;
LABEL_232:
    if ( v118 )
    {
      v119 = v175;
      if ( !*v175 )
      {
        v120 = v172;
        if ( !v172 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 16733;
        }
        *v119 = (struct _MDEV *)v120;
        v44 = 0LL;
        if ( v21 == 2 )
        {
          v21 = 0;
        }
        v161 = v21;
      }
    }
    goto LABEL_271;
  }
LABEL_256:
  v118 = v155;
  if ( v155 )
  {
    LODWORD(v38) = 0;
    v150 = 29;
    PathsModality = 0;
    v20 = 9;
    v21 = 0;
    v161 = 0;
  }
  if ( (int)v38 >= 0 )
  {
    goto LABEL_232;
  }
  v18 = (struct _MDEV *)v172;
LABEL_260:
  v36 = v173;
LABEL_261:
  if ( v154 )
  {
    if ( a6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16751;
    }
    v124 = DrvChangeDisplayFallback(
             v185,
             BYTE1(a3) & 1,
             1,
             v18,
             v175,
             (enum _DXGK_DIAG_SDC_STAGE *)&v150,
             (bool *)&v152,
             &v161);
    v38 = v124;
    PathsModality = v124;
    if ( v124 >= 0 )
    {
      v20 = 10;
      v150 = 31;
      goto LABEL_266;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 16770;
    if ( *(_BYTE *)(v36 + 1264) )
    {
LABEL_266:
      v21 = v161;
      v44 = 0LL;
    }
    else
    {
      *(_BYTE *)(v36 + 1264) = 1;
      v126 = DxDdGetDxgkWin32kInterface(v125);
      v44 = 0LL;
      v21 = v161;
      LOBYTE(v148) = 0;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, _DWORD))(v126 + 720))(
        400LL,
        22LL,
        v38,
        v161,
        (int)v150,
        (_DWORD)v148);
    }
  }
  else
  {
    v44 = 0LL;
  }
LABEL_271:
  if ( (_DWORD)v38 != -1073741811 )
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
      v127 = (char *)Buffer[1];
      for ( i = 0; i < *((unsigned __int16 *)v127 + 10); ++i )
      {
        if ( (*(_QWORD *)&v127[v44 + 56] & 0x8000001000000000uLL) == 0x8000000000000000uLL )
        {
          v199.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
          v200 = 0LL;
          v201 = 0;
          v199.size = 32;
          v199.adapterId = *(LUID *)&v127[v44 + 72];
          v199.id = *(_DWORD *)&v127[v44 + 84];
          if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v199, 0) >= 0 && (v200 & 1) != 0 )
          {
            v163 = 1;
            break;
          }
          v127 = (char *)Buffer[1];
        }
        v44 += 296LL;
      }
      if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
        && (a3 & 0x80) != 0
        && UserIsConsoleConnection(v130, v129, v33) )
      {
        v131 = Buffer[1];
        v132 = 0;
        for ( j = 0; j < *((unsigned __int16 *)Buffer[1] + 10); ++j )
        {
          v134 = 296LL * j;
          if ( (*(_QWORD *)((_BYTE *)Buffer[1] + v134 + 56) & 0x9800000000000000uLL) == 0x8000000000000000uLL )
          {
            v135 = *(_DWORD *)((char *)Buffer[1] + v134 + 144);
            if ( v135 != 0x80000000 && v135 != 11 && v135 != 13 )
            {
              v132 = 1;
              break;
            }
          }
        }
        LOBYTE(v131) = v132;
        v136 = v166 >> 11;
        LOBYTE(v136) = (v166 & 0x800) != 0;
        UserNotifyExternalMonitorConnectedStatus(v136, (__int64)v131);
      }
    }
    if ( *v175 )
    {
      v137 = *((_QWORD *)*v175 + 5);
      if ( v137 )
      {
        v138 = *(_QWORD *)(v137 + 2568);
        if ( ((v138 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
        {
          DisplayScenarioJounralSetTSDDDState((*(_DWORD *)(v138 + 160) & 0x2000000) != 0);
        }
      }
    }
  }
  v139 = v164;
  if ( v189 )
  {
    *v189 = v164;
  }
  if ( v190 )
  {
    *v190 = v150;
  }
  if ( v191 )
  {
    v140 = !v155 && v152;
    *v191 = v140;
  }
  v141 = v156;
  if ( v194 )
  {
    *v194 = v156;
  }
  if ( v192 )
  {
    *v192 = v160[0];
  }
  v142 = v166;
  if ( (v166 & 0x20) != 0 )
  {
    v143 = v179;
    *((_DWORD *)v179 + 8) = v21;
    *((_DWORD *)v143 + 9) = v20;
    if ( (int)v38 >= 0 != v21 >= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 16904;
    }
    v196 = 20LL;
    v195 = 0;
    v197 = v21;
    v198 = v20;
    DisplayScenarioJournalSetSpecializedData((__int64)&v195);
  }
  v107 = (v142 & 0x40) == 0;
  v144 = v186;
  if ( v107 )
  {
    LogDiagSDC(v167, (__int64)v176, a3, v38, v139, v150, v193, v152, v186);
  }
  v145 = *(_QWORD *)(v173 + 1768);
  if ( v145 )
  {
    DisplayScenarioJournalSetUniqueness(*(unsigned int *)(v145 + 1573024), *(unsigned int *)(v145 + 1573008));
  }
  LOBYTE(v34) = v141;
  LOBYTE(v33) = v152;
  LODWORD(v148) = v177;
  LOBYTE(v147) = v163;
  DisplayScenarioJournalSetResult(v150, v139, v33, v34, (__int64)v147, (__int64)v148, (__int64)v144);
  DisplayScenarioJournalFinalize(v188, (unsigned int)v38);
  WdLogSingleEntry1(4LL, (int)v38);
  WdLogGlobalForLineNumber = 16935;
  DrvSetDisplayConfig_::_2_::_AUTO::__AUTO((AUTO_TGO *)v180);
  AUTO_STATUS_CHANGE_NOTIFY<4,5>::NotifyStatusChange(&v187, 5);
  return (unsigned int)v38;
}
