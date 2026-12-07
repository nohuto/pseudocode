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
        _BYTE *a9)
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
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 dmDisplayOrientation; // rbx
  __int64 dmBitsPerPel; // rsi
  DWORD dmPelsHeight; // r14d
  DWORD dmPelsWidth; // r15d
  __int64 CurrentProcess; // rax
  int updated; // eax
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // ecx
  int v37; // r13d
  __int64 v38; // r8
  __int64 v39; // r9
  struct _MDEV *MDEV; // rsi
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r14
  int v53; // ebx
  char **v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  __int16 v61; // r14
  struct _MDEV *v62; // rax
  _DWORD *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  unsigned int v67; // ebx
  _BYTE *v68; // r15
  unsigned int v69; // r10d
  signed __int64 v70; // r11
  int v71; // r15d
  HDEV v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  MULTIDEVLOCKOBJ *v77; // r14
  char **v78; // rax
  __int64 j; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rcx
  unsigned int v84; // r14d
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rcx
  MULTIDEVLOCKOBJ *v88; // r14
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // r9
  void *v93; // r14
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  int v110; // eax
  __int64 v111; // r8
  __int64 v112; // r9
  unsigned int v113; // r11d
  __int64 v114; // rdx
  unsigned int n; // ecx
  __int64 v116; // r14
  __int64 CloneHDEV; // rax
  __int64 v118; // r9
  __int64 v119; // r14
  unsigned int ii; // ecx
  __int64 v121; // r14
  __int64 v122; // rax
  __int64 v123; // r9
  unsigned int v124; // eax
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // r8
  __int64 v130; // r9
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // r9
  void (*v135)(void); // rax
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  __int64 v139; // r9
  void (*v140)(void); // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r9
  struct D3DKMT_GETPATHSMODALITY *v145; // r10
  int v146; // eax
  __int64 v147; // rcx
  int v148; // eax
  HDEV v149; // rdx
  __int64 v150; // rcx
  unsigned int v151; // r14d
  __int64 v152; // rax
  __int64 v153; // r15
  __int64 v154; // r8
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // r9
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  void (*v163)(void); // rax
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // r9
  void (*v168)(void); // rax
  void *v169; // r9
  HDEV v170; // rax
  HDEV v171; // r14
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // r8
  __int64 v181; // r9
  void (*v182)(void); // rax
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // r8
  __int64 v186; // r9
  void (*v187)(void); // rax
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // r8
  __int64 v191; // r9
  __int64 v192; // r9
  HDEV v193; // rdx
  int v194; // eax
  __int64 v195; // r8
  __int64 v196; // r9
  __int64 v197; // rdx
  HDEV v198; // rcx
  __int64 v199; // rcx
  int v200; // eax
  __int64 v201; // r8
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // r8
  __int64 v205; // r9
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // r8
  __int64 v209; // r9
  void (*v210)(void); // rax
  __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // r8
  __int64 v214; // r9
  void (*v215)(void); // rax
  __int64 v216; // r8
  __int64 v217; // rax
  signed __int32 v218; // ett
  signed __int32 v219; // ett
  __int64 v220; // rdx
  __int64 v221; // r8
  __int64 v222; // r9
  __int64 *v223; // rcx
  __int64 v224; // rdx
  __int64 v225; // r8
  __int64 v226; // r9
  __int64 v227; // rbx
  __int64 v228; // rax
  __int64 v229; // r14
  void (__fastcall *v230)(__int64, __int64); // rax
  __int64 v231; // r14
  __int64 v232; // rdx
  __int64 v233; // r8
  __int64 v234; // rdx
  __int64 v235; // r8
  __int64 v236; // rdx
  __int64 v237; // r8
  __int64 v238; // rdx
  __int64 v239; // r8
  char *v240; // rbx
  __int64 v241; // rdx
  __int64 v242; // rcx
  __int64 v243; // r8
  __int64 v244; // r9
  __int64 v245; // rax
  __int64 v246; // rcx
  __int64 k; // rax
  __int64 m; // r9
  __int64 v249; // rax
  int v250; // ecx
  int v251; // r10d
  __int64 v252; // rdx
  __int64 v253; // r8
  __int64 v254; // r9
  unsigned int i; // ebx
  char *v256; // rcx
  __int64 v257; // rdx
  __int64 v258; // r8
  __int64 v259; // r9
  PDEV *v260; // rcx
  __int64 v261; // rdx
  __int64 v262; // r8
  __int64 v263; // r9
  __int64 v264; // rdx
  __int64 v265; // r8
  __int64 v266; // rcx
  int v267; // [rsp+50h] [rbp-B0h]
  int v268; // [rsp+50h] [rbp-B0h]
  int v269; // [rsp+54h] [rbp-ACh]
  int v270; // [rsp+54h] [rbp-ACh]
  unsigned int v271; // [rsp+58h] [rbp-A8h]
  int v272; // [rsp+5Ch] [rbp-A4h]
  int v273; // [rsp+5Ch] [rbp-A4h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-A0h]
  HDEV v275; // [rsp+60h] [rbp-A0h]
  MULTIDEVLOCKOBJ *v276; // [rsp+68h] [rbp-98h]
  __int64 v277; // [rsp+70h] [rbp-90h]
  HDEV v278; // [rsp+78h] [rbp-88h]
  struct D3DKMT_GETPATHSMODALITY *v280; // [rsp+80h] [rbp-80h]
  unsigned int v281; // [rsp+90h] [rbp-70h]
  char **v282; // [rsp+98h] [rbp-68h]
  PVOID Buffer; // [rsp+A0h] [rbp-60h] BYREF
  int v284; // [rsp+A8h] [rbp-58h] BYREF
  void *v285; // [rsp+B0h] [rbp-50h]
  PVOID v286; // [rsp+B8h] [rbp-48h]
  HDEV v287; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v288; // [rsp+C8h] [rbp-38h] BYREF
  HDEV v289; // [rsp+D8h] [rbp-28h] BYREF
  HDEV v290; // [rsp+E0h] [rbp-20h] BYREF
  HDEV v291; // [rsp+E8h] [rbp-18h] BYREF
  struct _BASEOBJECT *v292; // [rsp+F0h] [rbp-10h] BYREF
  _ERESOURCE *v293; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v295[3]; // [rsp+110h] [rbp+10h] BYREF
  HDEV v296[2]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v297; // [rsp+138h] [rbp+38h]
  __int128 v298; // [rsp+148h] [rbp+48h]
  __int64 v299; // [rsp+158h] [rbp+58h]

  Src = a2;
  v286 = a2;
  v285 = a4;
  PruneFlag = a7 != 0;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  Buffer = 0LL;
  v284 = 0;
  v267 = 0;
  v276 = 0LL;
  v282 = 0LL;
  v277 = *(_QWORD *)(W32GetSessionState(a9, 0LL, a3, a4) + 88);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v12, &DrvChangeDisplaySettingsStart, 0LL);
  }
  v13 = a8;
  v14 = -__CFSHR__(a8, 3);
  v272 = v14;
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
  *(_DWORD *)(v277 + 1064) = 0;
  *(_QWORD *)(v277 + 1072) = 0LL;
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
              &v284,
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
        DrvLogDrvChangeDisplaySettingsFailures(0LL, (unsigned int)v21, v24, v25);
        if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v26, &DrvChangeDisplaySettingsEnd, 0LL);
        }
        return 4294967294LL;
      }
      if ( !Src->dmFields )
      {
        v14 = 1;
      }
      v272 = v14;
      dmDisplayOrientation = Src->dmDisplayOrientation;
      dmBitsPerPel = Src->dmBitsPerPel;
      dmPelsHeight = Src->dmPelsHeight;
      dmPelsWidth = Src->dmPelsWidth;
      CurrentProcess = PsGetCurrentProcess(v20, 1LL, v22, v23);
      WdLogSingleEntry5(4LL, CurrentProcess, dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayOrientation);
      v14 = v272;
      Src = (struct _devicemodeW *)v286;
      v15 = -__CFSHR__(a8, 2);
      WdLogGlobalForLineNumber = 25004;
    }
    else
    {
      v14 = 1;
      v272 = 1;
    }
  }
  if ( (a8 & 1) != 0 && a1 && Src && !UserIsDisconnectConnection(v19, v16, v17) )
  {
    updated = DrvUpdateDisplayDriverParameters(
                (struct tagGRAPHICS_DEVICE *)a1,
                (struct _devicemodeW *)Buffer,
                (unsigned int)v284,
                1);
    if ( updated < 0 )
    {
      v36 = -2;
      if ( updated == -1073741582 )
      {
        v36 = -5;
      }
      v267 = v36;
    }
    DrvLogDrvChangeDisplaySettingsFailures(1LL, (unsigned int)updated, v34, v35);
  }
  v37 = v267;
  if ( !v15 || v267 )
  {
    v54 = a6;
    goto LABEL_266;
  }
  DrvAcquireChangeDisplaySettingLocks(v19, v16, v17, v18);
  v37 = -1;
  MDEV = 0LL;
  v268 = -1;
  if ( !a5 )
  {
    CheckAndNotifyDualView(p_DestinationString, 0LL, v38, v39);
    MDEV = DrvCreateMDEV(
             p_DestinationString,
             (struct _devicemodeW *)Buffer,
             v285,
             (unsigned __int8)(a8 & 8) >> 1,
             0LL,
             a7,
             v14,
             -__CFSHR__(a8, 8),
             a3);
    if ( !MDEV )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, 3221225473LL, v65, v66);
      goto LABEL_81;
    }
LABEL_79:
    v37 = 0;
    v268 = 0;
    goto LABEL_81;
  }
  v41 = CheckAndNotifyDualView(p_DestinationString, (__int64)a5, v38, v39);
  if ( !v41 )
  {
    v53 = v272;
    goto LABEL_47;
  }
  v44 = v41 - 1;
  if ( !v44 )
  {
    v53 = 1;
LABEL_47:
    v52 = v277;
    goto LABEL_48;
  }
  if ( v44 != 1 )
  {
    if ( Buffer )
    {
      GreDeleteFastMutex((char *)Buffer);
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 25101;
    DrvLogDrvChangeDisplaySettingsFailures(2LL, 3221225473LL, v45, v46);
    DrvReleaseChangeDisplaySettingLocks(v48, v47, v49, v50);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v51, &DrvChangeDisplaySettingsEnd, 0LL);
    }
    return 4294967290LL;
  }
  v52 = v277;
  v53 = 1;
  *(_DWORD *)(v277 + 1064) = 1;
  *(_QWORD *)(v277 + 1072) = a5;
LABEL_48:
  if ( (a8 & 0x40) == 0 )
  {
    goto LABEL_52;
  }
  if ( !(unsigned int)DrvUpdateDisplayModeInMdev((struct _MDEV *)a5, a3, v42, v43) )
  {
    v13 = a8 & 0xFFFFFFBF;
    LOBYTE(a8) = a8 & 0xBF;
LABEL_52:
    if ( !(unsigned int)DrvDisableMDEV((HDEV *)a5, 0, 0) )
    {
      DrvLogDrvChangeDisplaySettingsFailures(4LL, 3221225473LL, v59, v60);
      goto LABEL_77;
    }
    v61 = *(_WORD *)(v52 + 1080);
    v62 = DrvCreateMDEV(
            p_DestinationString,
            (struct _devicemodeW *)Buffer,
            v285,
            (unsigned __int8)(v13 & 8) >> 1,
            (struct _MDEV *)a5,
            a7,
            v53,
            -__CFSHR__(v13, 8),
            a3);
    MDEV = v62;
    if ( !v62 )
    {
      DrvLogDrvChangeDisplaySettingsFailures(3LL, 3221225473LL, v65, v66);
      DrvEnableMDEV((__int64)a5, 0, 0);
LABEL_77:
      v37 = -1;
      goto LABEL_81;
    }
    v67 = *((_DWORD *)v62 + 5);
    v37 = 2;
    v268 = 2;
    if ( v67 == *((_DWORD *)a5 + 5) && v61 == *(_WORD *)(v277 + 1080) )
    {
      v68 = a9;
      v69 = 0;
      LOBYTE(v66) = a9 != 0LL;
      if ( v67 )
      {
        v63 = a5 + 72;
        v70 = v62 - (struct _MDEV *)a5;
        do
        {
          v64 = (__int64)v63 + v70;
          if ( *(_QWORD *)((char *)v63 + v70 - 32) != *((_QWORD *)v63 - 4) || *(_DWORD *)((char *)v63 + v70) != *v63 )
          {
            goto LABEL_64;
          }
          v65 = 56LL * v69;
          v64 = *(_QWORD *)((char *)v62 + v65 + 56) - *(_QWORD *)&a5[v65 + 56];
          if ( !v64 )
          {
            v64 = *(_QWORD *)((char *)v62 + v65 + 64) - *(_QWORD *)&a5[v65 + 64];
          }
          if ( v64 )
          {
LABEL_64:
            v37 = 0;
          }
          if ( (_BYTE)v66 )
          {
            if ( *(_DWORD *)((char *)v63 + v70) != *v63 )
            {
              goto LABEL_70;
            }
            v65 = 56LL * v69;
            v64 = *(_QWORD *)((char *)v62 + v65 + 56) - *(_QWORD *)&a5[v65 + 56];
            if ( !v64 )
            {
              v64 = *(_QWORD *)((char *)v62 + v65 + 64) - *(_QWORD *)&a5[v65 + 64];
            }
            if ( v64 )
            {
LABEL_70:
              LOBYTE(v66) = 0;
            }
          }
          ++v69;
          v63 += 14;
        }
        while ( v69 < v67 );
        LOBYTE(v13) = a8;
        v68 = a9;
        v268 = v37;
      }
      if ( v68 )
      {
        *v68 = v66;
      }
LABEL_81:
      v71 = 0;
      v269 = 0;
      v72 = 0LL;
      v275 = 0LL;
      v271 = 0;
      *a6 = (char *)MDEV;
      v273 = 0;
      if ( v37 )
      {
        if ( v37 == 2 )
        {
          *(_QWORD *)MDEV = *(_QWORD *)a5;
          *((_QWORD *)MDEV + 1) = *((_QWORD *)a5 + 1);
          if ( *((_DWORD *)MDEV + 5) > 1u )
          {
            SEMOBJ<19>::SEMOBJ<19>(&v293, (_ERESOURCE **)v277);
            v260 = *(PDEV **)MDEV;
            ++*((_DWORD *)v260 + 3);
            PDEV::IncrementClientReferenceCount(v260, v261, v262, v263);
            SEMOBJ<19>::vUnlock(&v293, v264, v265);
          }
        }
LABEL_249:
        if ( a5 && (v37 & 0xFFFFFFFD) == 0 )
        {
          DrvEnableMDEV((__int64)MDEV, 0, 0);
          if ( !v37 )
          {
            for ( i = 0; i < *((_DWORD *)a5 + 5); ++i )
            {
              v253 = *((unsigned int *)MDEV + 5);
              v252 = 0LL;
              if ( (_DWORD)v253 )
              {
                v254 = *(_QWORD *)(*(_QWORD *)&a5[56 * i + 40] + 2568LL);
                v256 = (char *)MDEV + 40;
                do
                {
                  if ( v254 == *(_QWORD *)(*(_QWORD *)v256 + 2568LL) )
                  {
                    break;
                  }
                  v252 = (unsigned int)(v252 + 1);
                  v256 += 56;
                }
                while ( (unsigned int)v252 < (unsigned int)v253 );
              }
              if ( (_DWORD)v252 == (_DWORD)v253 )
              {
                DrvDisableDisplay(*(HDEV *)&a5[56 * i + 40], 1LL, v253, v254);
              }
            }
          }
          DrvDestroyMDEV((__int64)a5, v252, v253, v254);
        }
        DrvReleaseChangeDisplaySettingLocks(v64, (__int64)v63, v65, v66);
        if ( v282 )
        {
          MULTIDEVLOCKOBJ::`scalar deleting destructor'(v282, v257, v258, v259);
        }
        v77 = v276;
        if ( !v276 )
        {
          goto LABEL_265;
        }
        goto LABEL_264;
      }
      v286 = 0LL;
      v278 = 0LL;
      v299 = 0LL;
      v280 = 0LL;
      *(_OWORD *)v296 = 0LL;
      v297 = 0LL;
      v298 = 0LL;
      v77 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
      v276 = v77;
      if ( !v77 )
      {
        DrvReleaseChangeDisplaySettingLocks(v74, v73, v75, v76);
        goto LABEL_265;
      }
      *(_QWORD *)v77 = 1LL;
      *((_QWORD *)v77 + 1) = 0LL;
      v78 = (char **)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
      v282 = v78;
      if ( !v78 )
      {
        DrvReleaseChangeDisplaySettingLocks(v80, j, v81, v82);
LABEL_264:
        MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v77, v257, v258, v259);
LABEL_265:
        v54 = a6;
        goto LABEL_266;
      }
      *v78 = (char *)1;
      v83 = 1LL;
      v78[1] = 0LL;
      v84 = 0;
      if ( *((_DWORD *)MDEV + 5) )
      {
        v282 = v78;
        do
        {
          DrvUpdatePDevForWDDMDevice(*((_QWORD *)MDEV + 7 * v84++ + 5));
        }
        while ( v84 < *((_DWORD *)MDEV + 5) );
        v37 = v268;
        v83 = 1LL;
      }
      if ( !a5 )
      {
        goto LABEL_166;
      }
      v286 = DrvDisableDirectDrawForModeChange((struct _MDEV *)a5, MDEV, v296, v82);
      if ( !v286 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(5LL, 3221225473LL, v85, v86);
        v87 = 1LL;
        v71 = 1;
LABEL_210:
        v88 = v276;
        goto LABEL_211;
      }
      MULTIDEVLOCKOBJ::vInit((MULTIDEVLOCKOBJ *)v282, (struct _MDEV *)a5, v85);
      v88 = v276;
      MULTIDEVLOCKOBJ::vInit(v276, MDEV, v89);
      if ( (*(_DWORD *)v276 & 1) == 0 || (*(_DWORD *)v282 & 1) == 0 )
      {
        DrvLogDrvChangeDisplaySettingsFailures(8LL, 3221225473LL, v91, v92);
        v87 = 1LL;
        v71 = 1;
LABEL_211:
        v291 = *(HDEV *)a5;
        if ( ((_DWORD)v291[10] & 0x20000) != 0 )
        {
          PDEVOBJ::bDisabled((PDEVOBJ *)&v291, 1);
        }
        if ( (int)IsGreHideSpritesSupported(v87, j, v81, v82) >= 0 )
        {
          v223 = (__int64 *)a5;
          if ( !v71 )
          {
            v223 = (__int64 *)MDEV;
          }
          GreHideSprites(*v223, 0LL, v221, v222);
        }
        if ( v278 )
        {
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v278 + 6),
            v221);
        }
        MULTIDEVLOCKOBJ::vUnlock(v88, v220, v221, v222);
        MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)v282, v224, v225, v226);
LABEL_220:
        if ( v71 )
        {
LABEL_230:
          if ( v280 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *((_QWORD *)v280 + 6),
              v81);
            v231 = v277;
            GreReleaseSemaphoreExclusive<7,>((_ERESOURCE **)v277, v232, v233);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v277, v234, v235);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v277, v236, v237);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v280, v238, v239);
          }
          else
          {
            v231 = v277;
          }
          v240 = (char *)v286;
          if ( v286 )
          {
            W32GetSessionState(v83, j, v81, v82);
            GreIncrementDisplaySettingsUniqueness(v242, v241, v243, v244);
            if ( v240 != (char *)v296 )
            {
              GreDeleteFastMutex(v240);
            }
          }
          if ( v71 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 26457;
            DrvBackoutMDEV(MDEV);
            GreDeleteFastMutex((char *)MDEV);
            v64 = 0LL;
            *a6 = 0LL;
            if ( a5 )
            {
              DrvEnableMDEV((__int64)a5, 0, 0);
            }
            v37 = -1;
            ++*(_DWORD *)(v231 + 1164);
          }
          else
          {
            if ( a5 )
            {
              for ( j = 0LL; (unsigned int)j < *((_DWORD *)a5 + 5); *(_DWORD *)(v246 + 160) &= ~1u )
              {
                v245 = (unsigned int)j;
                j = (unsigned int)(j + 1);
                v246 = *(_QWORD *)(*(_QWORD *)&a5[56 * v245 + 40] + 2568LL);
              }
            }
            for ( k = *(_QWORD *)(v231 + 1096); k; k = *(_QWORD *)(k + 128) )
            {
              *(_DWORD *)(k + 160) &= ~4u;
            }
            for ( m = 0LL; (unsigned int)m < *((_DWORD *)MDEV + 5); m = (unsigned int)(m + 1) )
            {
              v81 = 56LL * (unsigned int)m;
              v249 = *(_QWORD *)((char *)MDEV + v81 + 40);
              j = *(_QWORD *)(v249 + 2584);
              *(_DWORD *)(*(_QWORD *)(v249 + 2568) + 160LL) |= 1u;
              v250 = *(_DWORD *)((char *)MDEV + v81 + 56);
              *(_DWORD *)(j + 76) = v250;
              v251 = *(_DWORD *)((char *)MDEV + v81 + 60);
              *(_DWORD *)(j + 80) = v251;
              if ( !v250 && !v251 )
              {
                *(_DWORD *)(*(_QWORD *)(v249 + 2568) + 160LL) |= 4u;
              }
            }
            GreUpdateSharedDevCaps(*(_QWORD *)MDEV, j, v81, m);
          }
          goto LABEL_249;
        }
LABEL_221:
        v227 = *(_QWORD *)MDEV;
        if ( *((_DWORD *)MDEV + 5) == 1 )
        {
          v292 = *(struct _BASEOBJECT **)(v227 + 1792);
          if ( *(_QWORD *)(v227 + 24) != v227 )
          {
            *(_QWORD *)(v227 + 24) = v227;
          }
          *(_QWORD *)(v227 + 1752) = *(_QWORD *)(v227 + 2856);
          XEPALOBJ::apalResetColorTable(&v292);
        }
        else
        {
          DrvSetSharedDevLock(MDEV, j, v81, v82);
          v228 = DrvSetSharedPalette(MDEV);
          v229 = v228;
          if ( (*(_DWORD *)(v227 + 2156) & 0x100) == 0 )
          {
            if ( v228 )
            {
              if ( (int)IsDrvRealizeHalftonePaletteSupported(v83, j, v81, v82) >= 0 )
              {
                v83 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v83, j, v81, v82) + 24);
                v230 = *(void (__fastcall **)(__int64, __int64))(v83 + 888);
                if ( v230 )
                {
                  v230(v229, 1LL);
                }
              }
            }
          }
        }
        goto LABEL_230;
      }
      v285 = *(void **)a5;
      v93 = v285;
      GreAcquireSemaphore<4,PDEVOBJ>((__int64)v285, v90, v91);
      GreAcquireSemaphore<6,>((_ERESOURCE **)v277, v94, v95);
      GreAcquireSemaphore<7,>((_ERESOURCE **)v277, v96, v97);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v93, v98, v99);
      MULTIDEVLOCKOBJ::vLock((MULTIDEVLOCKOBJ *)v282, v100, v101, v102);
      MULTIDEVLOCKOBJ::vLock(v276, v103, v104, v105);
      v110 = IsGreHideSpritesSupported(v107, v106, v108, v109);
      v113 = 0;
      if ( v110 >= 0 )
      {
        GreHideSprites(*(_QWORD *)a5, 1LL, v111, v112);
        v113 = 0;
      }
      v81 = *((unsigned int *)MDEV + 5);
      v114 = *((unsigned int *)a5 + 5);
      if ( (_DWORD)v81 == 1 )
      {
        if ( (_DWORD)v114 != 1 )
        {
          for ( n = 0; n < (unsigned int)v114; ++n )
          {
            v116 = 56LL * n;
            if ( *(_QWORD *)&a5[v116 + 40] == *((_QWORD *)MDEV + 5) )
            {
              CloneHDEV = DrvCreateCloneHDEV(*((char **)MDEV + 5));
              v72 = (HDEV)CloneHDEV;
              if ( CloneHDEV )
              {
                *(_QWORD *)&a5[v116 + 40] = CloneHDEV;
                *(_QWORD *)&a5[v116 + 48] = *((_QWORD *)MDEV + 5);
                v119 = *((_QWORD *)MDEV + 5);
                goto LABEL_114;
              }
              DrvLogDrvChangeDisplaySettingsFailures(6LL, 3221225473LL, v81, v118);
              v119 = 0LL;
              v71 = 1;
              v269 = 1;
              goto LABEL_115;
            }
          }
        }
      }
      else if ( (_DWORD)v114 == 1 )
      {
        for ( ii = 0; ; ++ii )
        {
          if ( ii >= (unsigned int)v81 )
          {
            v119 = 0LL;
            goto LABEL_113;
          }
          v121 = 56LL * ii;
          if ( *(_QWORD *)((char *)MDEV + v121 + 40) == *((_QWORD *)a5 + 5) )
          {
            break;
          }
        }
        v122 = DrvCreateCloneHDEV(*((char **)a5 + 5));
        v113 = 0;
        v72 = (HDEV)v122;
        if ( !v122 )
        {
          DrvLogDrvChangeDisplaySettingsFailures(6LL, 3221225473LL, v81, v123);
          v119 = 0LL;
          v124 = 1;
          v113 = 0;
          goto LABEL_127;
        }
        *(_QWORD *)((char *)MDEV + v121 + 40) = v122;
        *(_QWORD *)((char *)MDEV + v121 + 48) = *((_QWORD *)a5 + 5);
        v119 = *((_QWORD *)a5 + 5);
        v273 = 1;
LABEL_113:
        v271 = 1;
        if ( v72 )
        {
LABEL_114:
          v278 = v72;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)v72, v114, v81);
LABEL_115:
          v113 = 0;
        }
        if ( v71 )
        {
LABEL_126:
          v124 = v269;
LABEL_127:
          j = v271;
          v82 = v124;
          v280 = (struct D3DKMT_GETPATHSMODALITY *)v285;
          v281 = v271;
          v270 = v124;
          v275 = (HDEV)v119;
          if ( !v119 )
          {
            goto LABEL_132;
          }
          v288 = v119;
          v270 = v124;
          v275 = (HDEV)v119;
          v280 = (struct D3DKMT_GETPATHSMODALITY *)v285;
          if ( !(unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v288) )
          {
            goto LABEL_132;
          }
          v270 = v82;
          v275 = (HDEV)v119;
          v271 = j;
          v280 = v145;
          if ( (*(_DWORD *)(v119 + 2112) & 0x10000) != 0
            || (v271 = j,
                v270 = v82,
                v275 = (HDEV)v119,
                v280 = v145,
                v146 = bDynamicProcessAllDriverRealizations(v119, 0LL, 1, v82),
                v113 = 0,
                v146) )
          {
LABEL_132:
            v71 = v270;
            if ( v270 )
            {
LABEL_209:
              v37 = v268;
              v87 = 1LL;
              goto LABEL_210;
            }
          }
          else
          {
            v275 = (HDEV)v119;
            v71 = 0;
            v280 = (struct D3DKMT_GETPATHSMODALITY *)v285;
            v270 = 0;
            v271 = v281;
          }
          v147 = *((unsigned int *)MDEV + 5);
          v148 = *((_DWORD *)a5 + 5);
          if ( (_DWORD)v147 != 1 )
          {
            if ( v148 != 1 )
            {
              v151 = v113;
              if ( (_DWORD)v147 )
              {
                while ( 1 )
                {
                  v82 = *((unsigned int *)a5 + 5);
                  v81 = v113;
                  v152 = *((_QWORD *)MDEV + 7 * v151 + 5);
                  while ( 1 )
                  {
                    if ( (unsigned int)v81 >= (unsigned int)v82 )
                    {
                      goto LABEL_155;
                    }
                    v153 = 56LL * (unsigned int)v81;
                    v147 = *(_QWORD *)&a5[v153 + 40];
                    j = *(_QWORD *)(v147 + 2568);
                    if ( *(_QWORD *)(v152 + 2568) == j )
                    {
                      break;
                    }
                    v81 = (unsigned int)(v81 + 1);
                  }
                  v81 = 1LL;
                  if ( _bittest((const signed __int32 *)(v152 + 2112), 0x10u)
                    && _bittest((const signed __int32 *)(v147 + 2112), 0x10u) )
                  {
                    v81 = v113;
                  }
                  j = *((_QWORD *)MDEV + 7 * v151 + 5);
                  if ( j == v147 )
                  {
                    goto LABEL_155;
                  }
                  if ( (unsigned int)bDynamicModeChange((HDEV)v147, (HDEV)j, v81, v82) == 1 )
                  {
                    break;
                  }
                  DrvLogDrvChangeDisplaySettingsFailures(11LL, 3221225473LL, v81, v82);
                  v113 = 0;
                  v270 = 1;
                  v71 = 1;
LABEL_156:
                  if ( ++v151 >= *((_DWORD *)MDEV + 5) )
                  {
                    goto LABEL_157;
                  }
                }
                j = *(_QWORD *)&a5[v153 + 40];
                *(_QWORD *)&a5[v153 + 40] = *((_QWORD *)MDEV + 7 * v151 + 5);
                v147 = 56LL * v151;
                v113 = 0;
                *(_QWORD *)((char *)MDEV + v147 + 40) = j;
LABEL_155:
                v71 = v270;
                goto LABEL_156;
              }
            }
            goto LABEL_157;
          }
          v149 = (HDEV)*((_QWORD *)MDEV + 5);
          if ( v148 == 1 )
          {
            if ( (unsigned int)bDynamicModeChange(*((HDEV *)a5 + 5), v149, 1LL, v82) == 1 )
            {
              v147 = *((_QWORD *)a5 + 5);
              *((_QWORD *)a5 + 5) = *((_QWORD *)MDEV + 5);
              *((_QWORD *)MDEV + 5) = v147;
              goto LABEL_157;
            }
            v150 = 9LL;
          }
          else
          {
            if ( (unsigned int)bDynamicModeChange(*(HDEV *)a5, v149, 1LL, v82) == 1 )
            {
              v147 = *(_QWORD *)a5;
              *(_QWORD *)a5 = *((_QWORD *)MDEV + 5);
              *((_QWORD *)MDEV + 5) = v147;
              if ( v72 )
              {
                v275 = (HDEV)v147;
              }
              goto LABEL_157;
            }
            v150 = 10LL;
          }
          DrvLogDrvChangeDisplaySettingsFailures(v150, 3221225473LL, v81, v82);
          v71 = 1;
LABEL_157:
          GreReleaseHmgrSemaphore(v147, j, v81, v82);
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v277,
            v154);
          if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v156, v155, v157, v158) >= 0 )
          {
            v160 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v160, v159, v161, v162) + 24);
            v163 = *(void (**)(void))(v160 + 1952);
            if ( v163 )
            {
              v163();
            }
          }
          if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v160, v159, v161, v162) >= 0 )
          {
            v168 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v165, v164, v166, v167) + 24) + 1904LL);
            if ( v168 )
            {
              v168();
            }
          }
          GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v277, v164, v166);
          if ( v71 )
          {
            goto LABEL_209;
          }
          v37 = v268;
          v83 = 1LL;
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
          v169 = (void *)*((_QWORD *)MDEV + 3);
          v295[2] = MulEnableDriver;
          v295[0] = 1LL;
          v289 = 0LL;
          v295[1] = 0LL;
          v170 = hCreateHDEV(
                   (struct tagGRAPHICS_DEVICE *)0xFFFFFFFFFFFFFFFCLL,
                   (struct _DRV_NAMES *)v295,
                   (struct _devicemodeW *)MDEV,
                   v169,
                   0,
                   0,
                   1,
                   0,
                   2u,
                   &v289);
          *(_QWORD *)MDEV = v170;
          v171 = v170;
          if ( !v170 )
          {
            DrvLogDrvChangeDisplaySettingsFailures(7LL, 3221225473LL, v81, v82);
            v71 = 1;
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
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)v170, j, v81);
          GreAcquireSemaphore<13,>((_ERESOURCE **)v277, v172, v173);
          if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v175, v174, v176, v177) >= 0 )
          {
            v179 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v179, v178, v180, v181) + 24);
            v182 = *(void (**)(void))(v179 + 1888);
            if ( v182 )
            {
              v182();
            }
          }
          if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v179, v178, v180, v181) >= 0 )
          {
            v187 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v184, v183, v185, v186) + 24) + 1936LL);
            if ( v187 )
            {
              v187();
            }
          }
          GreAcquireSemaphore<19,>((_ERESOURCE **)v277, v183, v185);
          GreAcquireHmgrSemaphore(v189, v188, v190, v191);
          v193 = *(HDEV *)MDEV;
          if ( v271 )
          {
            v194 = bDynamicModeChange(*((HDEV *)a5 + 5), v193, 1LL, v192);
            v197 = 1LL;
            if ( v194 == 1 )
            {
              v198 = *(HDEV *)MDEV;
              *(_QWORD *)MDEV = *((_QWORD *)a5 + 5);
              *(_QWORD *)a5 = v198;
              *((_QWORD *)a5 + 5) = v198;
              if ( v72 )
              {
                v275 = v198;
              }
              goto LABEL_190;
            }
            v199 = 12LL;
          }
          else
          {
            v200 = bDynamicModeChange(*(HDEV *)a5, v193, 1LL, v192);
            v197 = 1LL;
            if ( v200 == 1 )
            {
              v198 = *(HDEV *)a5;
              *(_QWORD *)a5 = *(_QWORD *)MDEV;
              *(_QWORD *)MDEV = v198;
              goto LABEL_190;
            }
            v199 = 13LL;
          }
          DrvLogDrvChangeDisplaySettingsFailures(v199, 3221225473LL, v195, v196);
          v71 = 1;
LABEL_190:
          GreReleaseHmgrSemaphore((__int64)v198, v197, v195, v196);
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v277,
            v201);
          if ( (int)IsGrepReleaseRFONTListSemaphoreExSupported(v203, v202, v204, v205) >= 0 )
          {
            v207 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v207, v206, v208, v209) + 24);
            v210 = *(void (**)(void))(v207 + 1952);
            if ( v210 )
            {
              v210();
            }
          }
          if ( (int)IsGrepReleasePublicPFTSemaphoreExSupported(v207, v206, v208, v209) >= 0 )
          {
            v215 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v212, v211, v213, v214) + 24) + 1904LL);
            if ( v215 )
            {
              v215();
            }
          }
          GreReleaseSemaphoreExclusive<13,>((_ERESOURCE **)v277, v211, v213);
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v171 + 6),
            v216);
LABEL_197:
          if ( !v71 && v72 && v275 )
          {
            v287 = v72;
            v290 = v275;
            if ( v273 )
            {
              v217 = *((_QWORD *)v275 + 318);
              *((_QWORD *)v72 + 318) = v217;
              if ( v217 )
              {
                *(_QWORD *)(v217 + 48) = v72;
              }
              *((_QWORD *)v72 + 223) = *((_QWORD *)v275 + 223);
              DrvTransferGdiObjects((struct SURFACE **)v72, v275);
              *((_QWORD *)v275 + 318) = 0LL;
              *((_QWORD *)v275 + 223) = 0LL;
              _m_prefetchw(v275 + 10);
              do
              {
                v218 = *((_DWORD *)v275 + 10);
              }
              while ( v218 != _InterlockedCompareExchange((volatile signed __int32 *)v275 + 10, v218 | 0x80000, v218) );
              _m_prefetchw(v72 + 10);
              do
              {
                v219 = *((_DWORD *)v72 + 10);
              }
              while ( v219 != _InterlockedCompareExchange((volatile signed __int32 *)v72 + 10, v219 & 0xFFF7FFFF, v219) );
              PDEVOBJ::bDisabled((PDEVOBJ *)&v290, 1);
              PDEVOBJ::CompletePDEV((PDEVOBJ *)&v287, *((struct DHPDEV__ **)v72 + 223), v72);
            }
            else
            {
              *((_QWORD *)v72 + 318) = 0LL;
              PDEVOBJ::bDisabled((PDEVOBJ *)&v287, 1);
            }
          }
          goto LABEL_209;
        }
LABEL_119:
        GreAcquireSemaphore<10,>((_ERESOURCE **)v277, v114, v81);
        GreAcquireSemaphore<13,>((_ERESOURCE **)v277, v125, v126);
        if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v128, v127, v129, v130) >= 0 )
        {
          v132 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v132, v131, v133, v134) + 24);
          v135 = *(void (**)(void))(v132 + 1888);
          if ( v135 )
          {
            v135();
          }
        }
        if ( (int)IsGrepAcquireRFONTListSemaphoreExSupported(v132, v131, v133, v134) >= 0 )
        {
          v140 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v137, v136, v138, v139) + 24) + 1936LL);
          if ( v140 )
          {
            v140();
          }
        }
        GreAcquireSemaphore<19,>((_ERESOURCE **)v277, v136, v138);
        GreAcquireHmgrSemaphore(v142, v141, v143, v144);
        v113 = 0;
        goto LABEL_126;
      }
      v119 = 0LL;
      goto LABEL_119;
    }
    goto LABEL_79;
  }
  v54 = a6;
  *a6 = a5;
  v37 = 3;
  WdLogSingleEntry0(4LL);
  WdLogGlobalForLineNumber = 25126;
  DrvReleaseChangeDisplaySettingLocks(v56, v55, v57, v58);
LABEL_266:
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( (v13 & 2) == 0 || v37 )
  {
    if ( v37 == 2 && *v54 )
    {
      GreDeleteFastMutex(*v54);
      *v54 = 0LL;
    }
  }
  else if ( a5 )
  {
    GreDeleteFastMutex(a5);
  }
  WdLogSingleEntry1(5LL, v37);
  WdLogGlobalForLineNumber = 26640;
  *(_DWORD *)(v277 + 1064) = 0;
  *(_QWORD *)(v277 + 1072) = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v266, &DrvChangeDisplaySettingsEnd, 0LL);
  }
  return (unsigned int)v37;
}
