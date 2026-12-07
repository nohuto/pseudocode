/*
 * XREFs of ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callers:
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ApplyPathsModality
 *     DrvChangeDisplaySettings
 * Callees:
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 *     ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdatePDevForWDDMDevice@@YAXVPDEVOBJ@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bDynamicModeChange
 *     bDynamicProcessAllDriverRealizations
 *     DrvDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvLogDrvChangeDisplaySettingsFailures
 *     DrvUpdateDisplayDriverParameters
 *     GreAcquireHmgrSemaphore
 *     GreDeleteFastMutex
 *     GreHideSprites
 *     GreIncrementDisplaySettingsUniqueness
 *     GreReleaseHmgrSemaphore
 *     GreUpdateSharedDevCaps
 *     IsDrvRealizeHalftonePaletteSupported
 *     IsGreHideSpritesSupported
 *     IsGrepAcquirePublicPFTSemaphoreExSupported
 *     IsGrepAcquireRFONTListSemaphoreExSupported
 *     IsGrepReleasePublicPFTSemaphoreExSupported
 *     IsGrepReleaseRFONTListSemaphoreExSupported
 *     McTemplateK0_EtwWriteTransfer
 *     UserIsDisconnectConnection
 */

__int64 __fastcall DrvChangeDisplaySettingsInternal(
        __int64 a1,
        struct _devicemodeW *a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        void *a4,
        char *a5,
        char **a6,
        unsigned int a7,
        unsigned int a8,
        bool *a9)
{
  struct _devicemodeW *Src; // r15
  int PruneFlag; // r14d
  __int64 v12; // rcx
  unsigned int v13; // edi
  int v14; // ebx
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 dmDisplayOrientation; // rbx
  __int64 dmBitsPerPel; // rsi
  DWORD dmPelsHeight; // r14d
  DWORD dmPelsWidth; // r15d
  __int64 CurrentProcess; // rax
  int updated; // eax
  int v32; // ecx
  int v33; // r13d
  struct _MDEV *MDEV; // rsi
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r14
  int v42; // ebx
  char **v43; // rbx
  __int64 v44; // rcx
  __int16 v45; // r14
  struct _MDEV *v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // ebx
  bool *v49; // r15
  unsigned int v50; // r10d
  bool v51; // r9
  _DWORD *v52; // rdx
  signed __int64 v53; // r11
  __int64 v54; // r8
  __int64 v55; // r8
  int v56; // r15d
  HDEV v57; // rbx
  __int64 v58; // rcx
  MULTIDEVLOCKOBJ *v59; // r14
  char **v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  unsigned int v66; // r14d
  __int64 v67; // r8
  __int64 v68; // rcx
  MULTIDEVLOCKOBJ *v69; // r14
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  void *v73; // r14
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  int v88; // eax
  __int64 v89; // r8
  __int64 v90; // r9
  int v91; // r11d
  __int64 v92; // rdx
  unsigned int n; // ecx
  __int64 v94; // r14
  __int64 CloneHDEV; // rax
  __int64 v96; // r14
  unsigned int ii; // ecx
  __int64 v98; // r14
  __int64 v99; // rax
  unsigned int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  void (*v111)(void); // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  void (*v116)(void); // rax
  __int64 v117; // rcx
  struct D3DKMT_GETPATHSMODALITY *v118; // r10
  int v119; // eax
  __int64 v120; // rcx
  int v121; // eax
  HDEV v122; // rdx
  __int64 v123; // rcx
  unsigned int v124; // r14d
  unsigned int v125; // r8d
  __int64 v126; // rax
  __int64 v127; // r15
  int v128; // r8d
  HDEV v129; // rdx
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // r9
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  __int64 v139; // r9
  void (*v140)(void); // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r9
  void (*v145)(void); // rax
  void *v146; // r9
  HDEV v147; // rax
  __int64 v148; // rdx
  __int64 v149; // r8
  HDEV v150; // r14
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r8
  __int64 v160; // r9
  void (*v161)(void); // rax
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // r8
  __int64 v165; // r9
  void (*v166)(void); // rax
  __int64 v167; // rcx
  HDEV v168; // rdx
  HDEV v169; // rcx
  __int64 v170; // rcx
  __int64 v171; // r8
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // r8
  __int64 v175; // r9
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r8
  __int64 v179; // r9
  void (*v180)(void); // rax
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // r8
  __int64 v184; // r9
  void (*v185)(void); // rax
  __int64 v186; // r8
  __int64 v187; // rax
  signed __int32 v188; // ett
  signed __int32 v189; // ett
  __int64 v190; // rdx
  __int64 v191; // r8
  __int64 v192; // r9
  __int64 *v193; // rcx
  __int64 v194; // rdx
  __int64 v195; // r8
  __int64 v196; // rbx
  __int64 v197; // rax
  __int64 v198; // rdx
  __int64 v199; // r9
  __int64 v200; // r14
  __int64 v201; // rdx
  __int64 v202; // r9
  void (__fastcall *v203)(__int64, __int64); // rax
  __int64 v204; // r14
  __int64 v205; // rdx
  __int64 v206; // r8
  __int64 v207; // rdx
  __int64 v208; // r8
  __int64 v209; // rdx
  __int64 v210; // r8
  __int64 v211; // rdx
  __int64 v212; // r8
  char *v213; // rbx
  __int64 v214; // rcx
  unsigned int j; // edx
  __int64 v216; // rax
  __int64 v217; // rcx
  __int64 k; // rax
  unsigned int m; // r9d
  __int64 v220; // r8
  __int64 v221; // rax
  __int64 v222; // rdx
  int v223; // ecx
  int v224; // r10d
  unsigned int i; // ebx
  unsigned int v226; // r8d
  unsigned int v227; // edx
  char *v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // r8
  __int64 v231; // rcx
  __int64 v232; // rdx
  __int64 v233; // r8
  __int64 v234; // rcx
  int v235; // [rsp+50h] [rbp-B0h]
  int v236; // [rsp+50h] [rbp-B0h]
  int v237; // [rsp+54h] [rbp-ACh]
  int v238; // [rsp+54h] [rbp-ACh]
  unsigned int v239; // [rsp+58h] [rbp-A8h]
  int v240; // [rsp+5Ch] [rbp-A4h]
  int v241; // [rsp+5Ch] [rbp-A4h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-A0h]
  HDEV v243; // [rsp+60h] [rbp-A0h]
  MULTIDEVLOCKOBJ *v244; // [rsp+68h] [rbp-98h]
  __int64 v245; // [rsp+70h] [rbp-90h]
  HDEV v246; // [rsp+78h] [rbp-88h]
  struct D3DKMT_GETPATHSMODALITY *v248; // [rsp+80h] [rbp-80h]
  unsigned int v249; // [rsp+90h] [rbp-70h]
  char **v250; // [rsp+98h] [rbp-68h]
  PVOID Buffer; // [rsp+A0h] [rbp-60h] BYREF
  int v252; // [rsp+A8h] [rbp-58h] BYREF
  void *v253; // [rsp+B0h] [rbp-50h]
  PVOID v254; // [rsp+B8h] [rbp-48h]
  HDEV v255; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v256; // [rsp+C8h] [rbp-38h] BYREF
  HDEV v257; // [rsp+D8h] [rbp-28h] BYREF
  HDEV v258; // [rsp+E0h] [rbp-20h] BYREF
  HDEV v259; // [rsp+E8h] [rbp-18h] BYREF
  struct _BASEOBJECT *v260; // [rsp+F0h] [rbp-10h] BYREF
  _ERESOURCE *v261; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v263[3]; // [rsp+110h] [rbp+10h] BYREF
  HDEV v264[2]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v265; // [rsp+138h] [rbp+38h]
  __int128 v266; // [rsp+148h] [rbp+48h]
  __int64 v267; // [rsp+158h] [rbp+58h]

  Src = a2;
  v254 = a2;
  v253 = a4;
  PruneFlag = a7 != 0;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  Buffer = 0LL;
  v252 = 0;
  v235 = 0;
  v244 = 0LL;
  v250 = 0LL;
  v245 = *(_QWORD *)(W32GetSessionState(a9) + 88);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v12, &DrvChangeDisplaySettingsStart, 0LL);
  }
  v13 = a8;
  v14 = -__CFSHR__(a8, 3);
  v240 = v14;
  v15 = -__CFSHR__(a8, 2);
  WdLogSingleEntry5(4LL, a1, v15, -(a8 & 1), a7, v14);
  v19 = 0LL;
  WdLogGlobalForLineNumber = 24921;
  if ( Src )
  {
    if ( !a1 )
    {
      WdLogSingleEntry0(1LL);
      v19 = 0LL;
      WdLogGlobalForLineNumber = 24929;
    }
    if ( a3 )
    {
      WdLogSingleEntry0(1LL);
      v19 = 0LL;
      WdLogGlobalForLineNumber = 24935;
    }
  }
  *a6 = 0LL;
  *(_DWORD *)(v245 + 1064) = 0;
  *(_QWORD *)(v245 + 1072) = 0LL;
  if ( a9 )
  {
    *a9 = 0;
  }
  if ( a1 )
  {
    if ( a7 == -1 )
    {
      PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)a1);
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 64));
    p_DestinationString = &DestinationString;
    if ( Src )
    {
      v21 = DrvProbeAndCaptureDevmode(
              (struct tagGRAPHICS_DEVICE *)a1,
              (struct _devicemodeW **)&Buffer,
              &v252,
              0LL,
              Src,
              0,
              PruneFlag,
              v14,
              -__CFSHR__(a8, 8),
              0LL);
      if ( v21 < 0 )
      {
        if ( Buffer )
        {
          GreDeleteFastMutex((char *)Buffer);
        }
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 24990;
        DrvLogDrvChangeDisplaySettingsFailures(0LL, v21);
        if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v24, &DrvChangeDisplaySettingsEnd, 0LL);
        }
        return 4294967294LL;
      }
      if ( !Src->dmFields )
      {
        v14 = 1;
      }
      v240 = v14;
      dmDisplayOrientation = Src->dmDisplayOrientation;
      dmBitsPerPel = Src->dmBitsPerPel;
      dmPelsHeight = Src->dmPelsHeight;
      dmPelsWidth = Src->dmPelsWidth;
      CurrentProcess = PsGetCurrentProcess(v20, 1LL, v22, v23);
      WdLogSingleEntry5(4LL, CurrentProcess, dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayOrientation);
      v14 = v240;
      Src = (struct _devicemodeW *)v254;
      v15 = -__CFSHR__(a8, 2);
      WdLogGlobalForLineNumber = 25004;
    }
    else
    {
      v14 = 1;
      v240 = 1;
    }
  }
  if ( (a8 & 1) != 0 && a1 && Src && !UserIsDisconnectConnection(v19, v16, v17) )
  {
    updated = DrvUpdateDisplayDriverParameters(
                (struct tagGRAPHICS_DEVICE *)a1,
                (struct _devicemodeW *)Buffer,
                (unsigned int)v252,
                1);
    if ( updated < 0 )
    {
      v32 = -2;
      if ( updated == -1073741582 )
      {
        v32 = -5;
      }
      v235 = v32;
    }
    DrvLogDrvChangeDisplaySettingsFailures(1LL, updated);
  }
  v33 = v235;
  if ( !v15 || v235 )
  {
    v43 = a6;
    goto LABEL_266;
  }
  DrvAcquireChangeDisplaySettingLocks(v19, v16, v17, v18);
  v33 = -1;
  MDEV = 0LL;
  v236 = -1;
  if ( !a5 )
  {
    CheckAndNotifyDualView(p_DestinationString, 0LL);
    MDEV = DrvCreateMDEV(
             p_DestinationString,
             (struct _devicemodeW *)Buffer,
             v253,
             (unsigned __int8)(a8 & 8) >> 1,
             0LL,
             a7,
             v14,
             -__CFSHR__(a8, 8),
             a3);
    if ( !MDEV )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, -1073741823);
      goto LABEL_81;
    }
LABEL_79:
    v33 = 0;
    v236 = 0;
    goto LABEL_81;
  }
  v35 = CheckAndNotifyDualView(p_DestinationString, (__int64)a5);
  if ( !v35 )
  {
    v42 = v240;
    goto LABEL_47;
  }
  v38 = v35 - 1;
  if ( !v38 )
  {
    v42 = 1;
LABEL_47:
    v41 = v245;
    goto LABEL_48;
  }
  if ( v38 != 1 )
  {
    if ( Buffer )
    {
      GreDeleteFastMutex((char *)Buffer);
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 25101;
    DrvLogDrvChangeDisplaySettingsFailures(2LL, -1073741823);
    DrvReleaseChangeDisplaySettingLocks(v39);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v40, &DrvChangeDisplaySettingsEnd, 0LL);
    }
    return 4294967290LL;
  }
  v41 = v245;
  v42 = 1;
  *(_DWORD *)(v245 + 1064) = 1;
  *(_QWORD *)(v245 + 1072) = a5;
LABEL_48:
  if ( (a8 & 0x40) == 0 )
  {
    goto LABEL_52;
  }
  if ( !(unsigned int)DrvUpdateDisplayModeInMdev((struct _MDEV *)a5, a3, v36, v37) )
  {
    v13 = a8 & 0xFFFFFFBF;
    LOBYTE(a8) = a8 & 0xBF;
LABEL_52:
    if ( !(unsigned int)DrvDisableMDEV((HDEV *)a5, 0, 0) )
    {
      DrvLogDrvChangeDisplaySettingsFailures(4LL, -1073741823);
      goto LABEL_77;
    }
    v45 = *(_WORD *)(v41 + 1080);
    v46 = DrvCreateMDEV(
            p_DestinationString,
            (struct _devicemodeW *)Buffer,
            v253,
            (unsigned __int8)(v13 & 8) >> 1,
            (struct _MDEV *)a5,
            a7,
            v42,
            -__CFSHR__(v13, 8),
            a3);
    MDEV = v46;
    if ( !v46 )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, -1073741823);
      DrvEnableMDEV((__int64)a5, 0, 0);
LABEL_77:
      v33 = -1;
      goto LABEL_81;
    }
    v48 = *((_DWORD *)v46 + 5);
    v33 = 2;
    v236 = 2;
    if ( v48 == *((_DWORD *)a5 + 5) && v45 == *(_WORD *)(v245 + 1080) )
    {
      v49 = a9;
      v50 = 0;
      v51 = a9 != 0LL;
      if ( v48 )
      {
        v52 = a5 + 72;
        v53 = v46 - (struct _MDEV *)a5;
        do
        {
          v47 = (__int64)v52 + v53;
          if ( *(_QWORD *)((char *)v52 + v53 - 32) != *((_QWORD *)v52 - 4) || *(_DWORD *)((char *)v52 + v53) != *v52 )
          {
            goto LABEL_64;
          }
          v54 = 56LL * v50;
          v47 = *(_QWORD *)((char *)v46 + v54 + 56) - *(_QWORD *)&a5[v54 + 56];
          if ( !v47 )
          {
            v47 = *(_QWORD *)((char *)v46 + v54 + 64) - *(_QWORD *)&a5[v54 + 64];
          }
          if ( v47 )
          {
LABEL_64:
            v33 = 0;
          }
          if ( v51 )
          {
            if ( *(_DWORD *)((char *)v52 + v53) != *v52 )
            {
              goto LABEL_70;
            }
            v55 = 56LL * v50;
            v47 = *(_QWORD *)((char *)v46 + v55 + 56) - *(_QWORD *)&a5[v55 + 56];
            if ( !v47 )
            {
              v47 = *(_QWORD *)((char *)v46 + v55 + 64) - *(_QWORD *)&a5[v55 + 64];
            }
            if ( v47 )
            {
LABEL_70:
              v51 = 0;
            }
          }
          ++v50;
          v52 += 14;
        }
        while ( v50 < v48 );
        LOBYTE(v13) = a8;
        v49 = a9;
        v236 = v33;
      }
      if ( v49 )
      {
        *v49 = v51;
      }
LABEL_81:
      v56 = 0;
      v237 = 0;
      v57 = 0LL;
      v243 = 0LL;
      v239 = 0;
      *a6 = (char *)MDEV;
      v241 = 0;
      if ( v33 )
      {
        if ( v33 == 2 )
        {
          *(_QWORD *)MDEV = *(_QWORD *)a5;
          *((_QWORD *)MDEV + 1) = *((_QWORD *)a5 + 1);
          if ( *((_DWORD *)MDEV + 5) > 1u )
          {
            SEMOBJ<19>::SEMOBJ<19>(&v261, (_ERESOURCE **)v245);
            v231 = *(_QWORD *)MDEV;
            ++*(_DWORD *)(v231 + 12);
            PDEV::IncrementClientReferenceCount((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v231);
            SEMOBJ<19>::vUnlock(&v261, v232, v233);
          }
        }
LABEL_249:
        if ( a5 && (v33 & 0xFFFFFFFD) == 0 )
        {
          DrvEnableMDEV((__int64)MDEV, 0, 0);
          if ( !v33 )
          {
            for ( i = 0; i < *((_DWORD *)a5 + 5); ++i )
            {
              v226 = *((_DWORD *)MDEV + 5);
              v227 = 0;
              if ( v226 )
              {
                v228 = (char *)MDEV + 40;
                do
                {
                  if ( *(_QWORD *)(*(_QWORD *)&a5[56 * i + 40] + 2568LL) == *(_QWORD *)(*(_QWORD *)v228 + 2568LL) )
                  {
                    break;
                  }
                  ++v227;
                  v228 += 56;
                }
                while ( v227 < v226 );
              }
              if ( v227 == v226 )
              {
                DrvDisableDisplay(*(HDEV *)&a5[56 * i + 40], 1);
              }
            }
          }
          DrvDestroyMDEV((__int64)a5);
        }
        DrvReleaseChangeDisplaySettingLocks(v47);
        if ( v250 )
        {
          MULTIDEVLOCKOBJ::`scalar deleting destructor'(v250, v229, v230);
        }
        v59 = v244;
        if ( !v244 )
        {
          goto LABEL_265;
        }
        goto LABEL_264;
      }
      v254 = 0LL;
      v246 = 0LL;
      v267 = 0LL;
      v248 = 0LL;
      *(_OWORD *)v264 = 0LL;
      v265 = 0LL;
      v266 = 0LL;
      v59 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
      v244 = v59;
      if ( !v59 )
      {
        DrvReleaseChangeDisplaySettingLocks(v58);
        goto LABEL_265;
      }
      *(_QWORD *)v59 = 1LL;
      *((_QWORD *)v59 + 1) = 0LL;
      v60 = (char **)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
      v250 = v60;
      if ( !v60 )
      {
        DrvReleaseChangeDisplaySettingLocks(v62);
LABEL_264:
        MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v59, v229, v230);
LABEL_265:
        v43 = a6;
        goto LABEL_266;
      }
      *v60 = (char *)1;
      v65 = 1LL;
      v60[1] = 0LL;
      v66 = 0;
      if ( *((_DWORD *)MDEV + 5) )
      {
        v250 = v60;
        do
        {
          DrvUpdatePDevForWDDMDevice(*((_QWORD *)MDEV + 7 * v66++ + 5));
        }
        while ( v66 < *((_DWORD *)MDEV + 5) );
        v33 = v236;
        v65 = 1LL;
      }
      if ( !a5 )
      {
        goto LABEL_166;
      }
      v254 = DrvDisableDirectDrawForModeChange((struct _MDEV *)a5, MDEV, v264);
      if ( !v254 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(5LL, -1073741823);
        v68 = 1LL;
        v56 = 1;
LABEL_210:
        v69 = v244;
        goto LABEL_211;
      }
      MULTIDEVLOCKOBJ::vInit((MULTIDEVLOCKOBJ *)v250, (struct _MDEV *)a5, v67);
      v69 = v244;
      MULTIDEVLOCKOBJ::vInit(v244, MDEV, v70);
      if ( (*(_DWORD *)v244 & 1) == 0 || (*(_DWORD *)v250 & 1) == 0 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(8LL, -1073741823);
        v68 = 1LL;
        v56 = 1;
LABEL_211:
        v259 = *(HDEV *)a5;
        if ( ((_DWORD)v259[10] & 0x20000) != 0 )
        {
          PDEVOBJ::bDisabled((PDEVOBJ *)&v259, 1);
        }
        if ( (int)IsGreHideSpritesSupported(v68, v61, v63, v64) >= 0 )
        {
          v193 = (__int64 *)a5;
          if ( !v56 )
          {
            v193 = (__int64 *)MDEV;
          }
          GreHideSprites(*v193, 0LL, v191, v192);
        }
        if ( v246 )
        {
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v246 + 6),
            v191);
        }
        MULTIDEVLOCKOBJ::vUnlock(v69, v190, v191);
        MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)v250, v194, v195);
LABEL_220:
        if ( v56 )
        {
LABEL_230:
          if ( v248 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *((_QWORD *)v248 + 6),
              v63);
            v204 = v245;
            GreReleaseSemaphoreExclusive<7,>((_ERESOURCE **)v245, v205, v206);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v245, v207, v208);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v245, v209, v210);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v248, v211, v212);
          }
          else
          {
            v204 = v245;
          }
          v213 = (char *)v254;
          if ( v254 )
          {
            W32GetSessionState(v65);
            GreIncrementDisplaySettingsUniqueness(v214);
            if ( v213 != (char *)v264 )
            {
              GreDeleteFastMutex(v213);
            }
          }
          if ( v56 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 26457;
            DrvBackoutMDEV(MDEV);
            GreDeleteFastMutex((char *)MDEV);
            v47 = 0LL;
            *a6 = 0LL;
            if ( a5 )
            {
              DrvEnableMDEV((__int64)a5, 0, 0);
            }
            v33 = -1;
            ++*(_DWORD *)(v204 + 1164);
          }
          else
          {
            if ( a5 )
            {
              for ( j = 0; j < *((_DWORD *)a5 + 5); *(_DWORD *)(v217 + 160) &= ~1u )
              {
                v216 = j++;
                v217 = *(_QWORD *)(*(_QWORD *)&a5[56 * v216 + 40] + 2568LL);
              }
            }
            for ( k = *(_QWORD *)(v204 + 1096); k; k = *(_QWORD *)(k + 128) )
            {
              *(_DWORD *)(k + 160) &= ~4u;
            }
            for ( m = 0; m < *((_DWORD *)MDEV + 5); ++m )
            {
              v220 = 56LL * m;
              v221 = *(_QWORD *)((char *)MDEV + v220 + 40);
              v222 = *(_QWORD *)(v221 + 2584);
              *(_DWORD *)(*(_QWORD *)(v221 + 2568) + 160LL) |= 1u;
              v223 = *(_DWORD *)((char *)MDEV + v220 + 56);
              *(_DWORD *)(v222 + 76) = v223;
              v224 = *(_DWORD *)((char *)MDEV + v220 + 60);
              *(_DWORD *)(v222 + 80) = v224;
              if ( !v223 && !v224 )
              {
                *(_DWORD *)(*(_QWORD *)(v221 + 2568) + 160LL) |= 4u;
              }
            }
            GreUpdateSharedDevCaps(*(_QWORD *)MDEV);
          }
          goto LABEL_249;
        }
LABEL_221:
        v196 = *(_QWORD *)MDEV;
        if ( *((_DWORD *)MDEV + 5) == 1 )
        {
          v260 = *(struct _BASEOBJECT **)(v196 + 1792);
          if ( *(_QWORD *)(v196 + 24) != v196 )
          {
            *(_QWORD *)(v196 + 24) = v196;
          }
          *(_QWORD *)(v196 + 1752) = *(_QWORD *)(v196 + 2856);
          XEPALOBJ::apalResetColorTable(&v260);
        }
        else
        {
          DrvSetSharedDevLock(MDEV);
          v197 = DrvSetSharedPalette(MDEV);
          v200 = v197;
          if ( (*(_DWORD *)(v196 + 2156) & 0x100) == 0 )
          {
            if ( v197 )
            {
              if ( (int)IsDrvRealizeHalftonePaletteSupported(v65, v198, v63, v199) >= 0 )
              {
                v65 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v65, v201, v63, v202) + 24);
                v203 = *(void (__fastcall **)(__int64, __int64))(v65 + 888);
                if ( v203 )
                {
                  v203(v200, 1LL);
                }
              }
            }
          }
        }
        goto LABEL_230;
      }
      v253 = *(void **)a5;
      v73 = v253;
      GreAcquireSemaphore<4,PDEVOBJ>((__int64)v253, v71, v72);
      GreAcquireSemaphore<6,>((_ERESOURCE **)v245, v74, v75);
      GreAcquireSemaphore<7,>((_ERESOURCE **)v245, v76, v77);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v73, v78, v79);
      MULTIDEVLOCKOBJ::vLock((MULTIDEVLOCKOBJ *)v250, v80, v81);
      MULTIDEVLOCKOBJ::vLock(v244, v82, v83);
      v88 = IsGreHideSpritesSupported(v85, v84, v86, v87);
      v91 = 0;
      if ( v88 >= 0 )
      {
        GreHideSprites(*(_QWORD *)a5, 1LL, v89, v90);
        v91 = 0;
      }
      v63 = *((unsigned int *)MDEV + 5);
      v92 = *((unsigned int *)a5 + 5);
      if ( (_DWORD)v63 == 1 )
      {
        if ( (_DWORD)v92 != 1 )
        {
          for ( n = 0; n < (unsigned int)v92; ++n )
          {
            v94 = 56LL * n;
            if ( *(_QWORD *)&a5[v94 + 40] == *((_QWORD *)MDEV + 5) )
            {
              CloneHDEV = DrvCreateCloneHDEV(*((char **)MDEV + 5));
              v57 = (HDEV)CloneHDEV;
              if ( CloneHDEV )
              {
                *(_QWORD *)&a5[v94 + 40] = CloneHDEV;
                *(_QWORD *)&a5[v94 + 48] = *((_QWORD *)MDEV + 5);
                v96 = *((_QWORD *)MDEV + 5);
                goto LABEL_114;
              }
              DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
              v96 = 0LL;
              v56 = 1;
              v237 = 1;
              goto LABEL_115;
            }
          }
        }
      }
      else if ( (_DWORD)v92 == 1 )
      {
        for ( ii = 0; ; ++ii )
        {
          if ( ii >= (unsigned int)v63 )
          {
            v96 = 0LL;
            goto LABEL_113;
          }
          v98 = 56LL * ii;
          if ( *(_QWORD *)((char *)MDEV + v98 + 40) == *((_QWORD *)a5 + 5) )
          {
            break;
          }
        }
        v99 = DrvCreateCloneHDEV(*((char **)a5 + 5));
        v91 = 0;
        v57 = (HDEV)v99;
        if ( !v99 )
        {
          DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
          v96 = 0LL;
          v100 = 1;
          v91 = 0;
          goto LABEL_127;
        }
        *(_QWORD *)((char *)MDEV + v98 + 40) = v99;
        *(_QWORD *)((char *)MDEV + v98 + 48) = *((_QWORD *)a5 + 5);
        v96 = *((_QWORD *)a5 + 5);
        v241 = 1;
LABEL_113:
        v239 = 1;
        if ( v57 )
        {
LABEL_114:
          v246 = v57;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)v57, v92, v63);
LABEL_115:
          v91 = 0;
        }
        if ( v56 )
        {
LABEL_126:
          v100 = v237;
LABEL_127:
          v61 = v239;
          v64 = v100;
          v248 = (struct D3DKMT_GETPATHSMODALITY *)v253;
          v249 = v239;
          v238 = v100;
          v243 = (HDEV)v96;
          if ( !v96 )
          {
            goto LABEL_132;
          }
          v256 = v96;
          v238 = v100;
          v243 = (HDEV)v96;
          v248 = (struct D3DKMT_GETPATHSMODALITY *)v253;
          if ( !(unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v256) )
          {
            goto LABEL_132;
          }
          v238 = v64;
          v243 = (HDEV)v96;
          v239 = v61;
          v248 = v118;
          if ( (*(_DWORD *)(v96 + 2112) & 0x10000) != 0
            || (v239 = v61,
                v238 = v64,
                v243 = (HDEV)v96,
                v248 = v118,
                v119 = bDynamicProcessAllDriverRealizations(v96, 0LL, 1),
                v91 = 0,
                v119) )
          {
LABEL_132:
            v56 = v238;
            if ( v238 )
            {
LABEL_209:
              v33 = v236;
              v68 = 1LL;
              goto LABEL_210;
            }
          }
          else
          {
            v243 = (HDEV)v96;
            v56 = 0;
            v248 = (struct D3DKMT_GETPATHSMODALITY *)v253;
            v238 = 0;
            v239 = v249;
          }
          v120 = *((unsigned int *)MDEV + 5);
          v121 = *((_DWORD *)a5 + 5);
          if ( (_DWORD)v120 != 1 )
          {
            if ( v121 != 1 )
            {
              v124 = v91;
              if ( (_DWORD)v120 )
              {
                while ( 1 )
                {
                  v125 = v91;
                  v126 = *((_QWORD *)MDEV + 7 * v124 + 5);
                  while ( 1 )
                  {
                    if ( v125 >= *((_DWORD *)a5 + 5) )
                    {
                      goto LABEL_155;
                    }
                    v127 = 56LL * v125;
                    v120 = *(_QWORD *)&a5[v127 + 40];
                    if ( *(_QWORD *)(v126 + 2568) == *(_QWORD *)(v120 + 2568) )
                    {
                      break;
                    }
                    ++v125;
                  }
                  v128 = 1;
                  if ( _bittest((const signed __int32 *)(v126 + 2112), 0x10u)
                    && _bittest((const signed __int32 *)(v120 + 2112), 0x10u) )
                  {
                    v128 = v91;
                  }
                  v129 = (HDEV)*((_QWORD *)MDEV + 7 * v124 + 5);
                  if ( v129 == (HDEV)v120 )
                  {
                    goto LABEL_155;
                  }
                  if ( (unsigned int)bDynamicModeChange((HDEV)v120, v129, v128) == 1 )
                  {
                    break;
                  }
                  DrvLogDrvChangeDisplaySettingsFailures(11LL, -1073741823);
                  v91 = 0;
                  v238 = 1;
                  v56 = 1;
LABEL_156:
                  if ( ++v124 >= *((_DWORD *)MDEV + 5) )
                  {
                    goto LABEL_157;
                  }
                }
                v130 = *(_QWORD *)&a5[v127 + 40];
                *(_QWORD *)&a5[v127 + 40] = *((_QWORD *)MDEV + 7 * v124 + 5);
                v120 = 56LL * v124;
                v91 = 0;
                *(_QWORD *)((char *)MDEV + v120 + 40) = v130;
LABEL_155:
                v56 = v238;
                goto LABEL_156;
              }
            }
            goto LABEL_157;
          }
          v122 = (HDEV)*((_QWORD *)MDEV + 5);
          if ( v121 == 1 )
          {
            if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v122, 1) == 1 )
            {
              v120 = *((_QWORD *)a5 + 5);
              *((_QWORD *)a5 + 5) = *((_QWORD *)MDEV + 5);
              *((_QWORD *)MDEV + 5) = v120;
              goto LABEL_157;
            }
            v123 = 9LL;
          }
          else
          {
            if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v122, 1) == 1 )
            {
              v120 = *(_QWORD *)a5;
              *(_QWORD *)a5 = *((_QWORD *)MDEV + 5);
              *((_QWORD *)MDEV + 5) = v120;
              if ( v57 )
              {
                v243 = (HDEV)v120;
              }
              goto LABEL_157;
            }
            v123 = 10LL;
          }
          DrvLogDrvChangeDisplaySettingsFailures(v123, -1073741823);
          v56 = 1;
LABEL_157:
          GreReleaseHmgrSemaphore(v120);
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v245,
            v131);
          if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v133, v132, v134, v135) >= 0 )
          {
            v137 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v137, v136, v138, v139) + 24);
            v140 = *(void (**)(void))(v137 + 1952);
            if ( v140 )
            {
              v140();
            }
          }
          if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v137, v136, v138, v139) >= 0 )
          {
            v145 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v142, v141, v143, v144) + 24) + 1904LL);
            if ( v145 )
            {
              v145();
            }
          }
          GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v245, v141, v143);
          if ( v56 )
          {
            goto LABEL_209;
          }
          v33 = v236;
          v65 = 1LL;
          if ( *((_DWORD *)a5 + 5) == 1 )
          {
            *(_QWORD *)a5 = *((_QWORD *)a5 + 5);
            *((_QWORD *)a5 + 1) = *((_QWORD *)a5 + 6);
          }
LABEL_166:
          if ( *((_DWORD *)MDEV + 5) == 1 )
          {
            *(_QWORD *)MDEV = *((_QWORD *)MDEV + 5);
            *((_QWORD *)MDEV + 1) = *((_QWORD *)MDEV + 6);
            goto LABEL_172;
          }
          v146 = (void *)*((_QWORD *)MDEV + 3);
          v263[2] = MulEnableDriver;
          v263[0] = 1LL;
          v257 = 0LL;
          v263[1] = 0LL;
          v147 = hCreateHDEV(
                   (struct tagGRAPHICS_DEVICE *)0xFFFFFFFFFFFFFFFCLL,
                   (struct _DRV_NAMES *)v263,
                   (struct _devicemodeW *)MDEV,
                   v146,
                   0,
                   0,
                   1,
                   0,
                   2u,
                   &v257);
          *(_QWORD *)MDEV = v147;
          v150 = v147;
          if ( !v147 )
          {
            DrvLogDrvChangeDisplaySettingsFailures(7LL, -1073741823);
            v56 = 1;
LABEL_172:
            if ( !a5 )
            {
              goto LABEL_220;
            }
            goto LABEL_197;
          }
          if ( !a5 )
          {
            goto LABEL_221;
          }
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)v147, v148, v149);
          GreAcquireSemaphore<13,>((_ERESOURCE **)v245, v151, v152);
          if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v154, v153, v155, v156) >= 0 )
          {
            v158 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v158, v157, v159, v160) + 24);
            v161 = *(void (**)(void))(v158 + 1888);
            if ( v161 )
            {
              v161();
            }
          }
          if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v158, v157, v159, v160) >= 0 )
          {
            v166 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v163, v162, v164, v165) + 24) + 1936LL);
            if ( v166 )
            {
              v166();
            }
          }
          GreAcquireSemaphore<19,>((_ERESOURCE **)v245, v162, v164);
          GreAcquireHmgrSemaphore(v167);
          v168 = *(HDEV *)MDEV;
          if ( v239 )
          {
            if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v168, 1) == 1 )
            {
              v169 = *(HDEV *)MDEV;
              *(_QWORD *)MDEV = *((_QWORD *)a5 + 5);
              *(_QWORD *)a5 = v169;
              *((_QWORD *)a5 + 5) = v169;
              if ( v57 )
              {
                v243 = v169;
              }
              goto LABEL_190;
            }
            v170 = 12LL;
          }
          else
          {
            if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v168, 1) == 1 )
            {
              v169 = *(HDEV *)a5;
              *(_QWORD *)a5 = *(_QWORD *)MDEV;
              *(_QWORD *)MDEV = v169;
              goto LABEL_190;
            }
            v170 = 13LL;
          }
          DrvLogDrvChangeDisplaySettingsFailures(v170, -1073741823);
          v56 = 1;
LABEL_190:
          GreReleaseHmgrSemaphore((__int64)v169);
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v245,
            v171);
          if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v173, v172, v174, v175) >= 0 )
          {
            v177 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v177, v176, v178, v179) + 24);
            v180 = *(void (**)(void))(v177 + 1952);
            if ( v180 )
            {
              v180();
            }
          }
          if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v177, v176, v178, v179) >= 0 )
          {
            v185 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v182, v181, v183, v184) + 24) + 1904LL);
            if ( v185 )
            {
              v185();
            }
          }
          GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v245, v181, v183);
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v150 + 6),
            v186);
LABEL_197:
          if ( !v56 && v57 && v243 )
          {
            v255 = v57;
            v258 = v243;
            if ( v241 )
            {
              v187 = *((_QWORD *)v243 + 318);
              *((_QWORD *)v57 + 318) = v187;
              if ( v187 )
              {
                *(_QWORD *)(v187 + 48) = v57;
              }
              *((_QWORD *)v57 + 223) = *((_QWORD *)v243 + 223);
              DrvTransferGdiObjects((struct SURFACE **)v57, v243);
              *((_QWORD *)v243 + 318) = 0LL;
              *((_QWORD *)v243 + 223) = 0LL;
              _m_prefetchw(v243 + 10);
              do
              {
                v188 = *((_DWORD *)v243 + 10);
              }
              while ( v188 != _InterlockedCompareExchange((volatile signed __int32 *)v243 + 10, v188 | 0x80000, v188) );
              _m_prefetchw(v57 + 10);
              do
              {
                v189 = *((_DWORD *)v57 + 10);
              }
              while ( v189 != _InterlockedCompareExchange((volatile signed __int32 *)v57 + 10, v189 & 0xFFF7FFFF, v189) );
              PDEVOBJ::bDisabled((PDEVOBJ *)&v258, 1);
              PDEVOBJ::CompletePDEV((PDEVOBJ *)&v255, *((struct DHPDEV__ **)v57 + 223), v57);
            }
            else
            {
              *((_QWORD *)v57 + 318) = 0LL;
              PDEVOBJ::bDisabled((PDEVOBJ *)&v255, 1);
            }
          }
          goto LABEL_209;
        }
LABEL_119:
        GreAcquireSemaphore<10,>((_ERESOURCE **)v245, v92, v63);
        GreAcquireSemaphore<13,>((_ERESOURCE **)v245, v101, v102);
        if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v104, v103, v105, v106) >= 0 )
        {
          v108 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v108, v107, v109, v110) + 24);
          v111 = *(void (**)(void))(v108 + 1888);
          if ( v111 )
          {
            v111();
          }
        }
        if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v108, v107, v109, v110) >= 0 )
        {
          v116 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v113, v112, v114, v115) + 24) + 1936LL);
          if ( v116 )
          {
            v116();
          }
        }
        GreAcquireSemaphore<19,>((_ERESOURCE **)v245, v112, v114);
        GreAcquireHmgrSemaphore(v117);
        v91 = 0;
        goto LABEL_126;
      }
      v96 = 0LL;
      goto LABEL_119;
    }
    goto LABEL_79;
  }
  v43 = a6;
  *a6 = a5;
  v33 = 3;
  WdLogSingleEntry0(4LL);
  WdLogGlobalForLineNumber = 25126;
  DrvReleaseChangeDisplaySettingLocks(v44);
LABEL_266:
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( (v13 & 2) == 0 || v33 )
  {
    if ( v33 == 2 && *v43 )
    {
      GreDeleteFastMutex(*v43);
      *v43 = 0LL;
    }
  }
  else if ( a5 )
  {
    GreDeleteFastMutex(a5);
  }
  WdLogSingleEntry1(5LL, v33);
  WdLogGlobalForLineNumber = 26640;
  *(_DWORD *)(v245 + 1064) = 0;
  *(_QWORD *)(v245 + 1072) = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v234, &DrvChangeDisplaySettingsEnd, 0LL);
  }
  return (unsigned int)v33;
}
