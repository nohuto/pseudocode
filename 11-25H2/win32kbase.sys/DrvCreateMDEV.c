/*
 * XREFs of ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     hdcOpenDCW
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?AdjustForOrientation@@YA?AUtagSIZE@@II_N@Z
 *     ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     ?GetRemoteScaleOverrideTestHook@@YAXPEBG_KPEAU_DPI_INFORMATION@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?IsPrimaryPathInCloneGroup@@YAEPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     AlignRects
 *     DrvDxgkLogCodePointPacket
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverNames
 *     EtwTraceGreLockReleaseSemaphore
 *     GetDpiSetting
 *     GreDeleteFastMutex
 *     memcmp
 *     memmove
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 *     SetDpiSetting
 *     UserGetDpiInfoFromPrimaryMonitor
 *     UserIsDisconnectConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSetScaleFactorsFromRemoteMetric
 *     W32GetCurrentWin32kSessionId
 *     wcsncmp
 */

struct _MDEV *__fastcall DrvCreateMDEV(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        void *a3,
        __int64 a4,
        struct _MDEV *a5,
        unsigned int a6,
        int a7,
        int a8,
        struct D3DKMT_GETPATHSMODALITY *a9)
{
  unsigned int v9; // ebx
  struct _MDEV *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  char *v16; // r15
  struct _devicemodeW *v17; // rbx
  struct D3DKMT_GETPATHSMODALITY *v18; // r12
  int v19; // r14d
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned int v25; // r13d
  bool v26; // sf
  HDEV v27; // rsi
  __int64 v28; // rdi
  int v29; // eax
  _ERESOURCE **v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  unsigned int v41; // eax
  _ERESOURCE *v42; // rbx
  struct _GRETHREAD *v43; // rax
  _ERESOURCE *v44; // rbx
  struct _GRETHREAD *v45; // rax
  _ERESOURCE *v46; // rbx
  struct _GRETHREAD *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int *v51; // r14
  __int64 v52; // rbx
  int v53; // eax
  __int64 v54; // rsi
  _WORD *v55; // rbx
  __int16 v56; // cx
  unsigned int v57; // ebx
  unsigned int v58; // eax
  HDEV v59; // rbx
  int v60; // ecx
  unsigned __int16 i; // cx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r13
  __int16 v66; // dx
  int v67; // eax
  bool v68; // zf
  int v69; // eax
  unsigned int *DisplayDriverNames; // r12
  int v71; // ecx
  unsigned int v72; // esi
  unsigned int DriverCapableOverRide; // r14d
  unsigned int DriverAccelerationsLevel; // r15d
  struct _devicemodeW *v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  struct _devicemodeW *v84; // rax
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // r9
  char *v88; // rcx
  struct _devicemodeW *v89; // rbx
  struct _devicemodeW *v90; // rbx
  int v91; // eax
  _DWORD *v92; // r8
  int v93; // eax
  int dmPelsHeight; // r9d
  int dmPelsWidth; // r8d
  __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // r8
  int v101; // eax
  unsigned int v102; // eax
  unsigned int v103; // eax
  HDEV *v104; // rdx
  HDEV v105; // rcx
  HDEV v106; // rax
  _DWORD *v107; // rbx
  unsigned int v108; // ecx
  char *v109; // rdi
  SIZE_T v110; // rcx
  char *v111; // r14
  unsigned int v112; // esi
  unsigned int *v113; // r13
  MULTIDEVLOCKOBJ *v114; // rax
  __int64 v115; // r8
  MULTIDEVLOCKOBJ *v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // r9
  unsigned int v120; // r12d
  int v121; // edi
  __int64 v122; // r8
  unsigned int v123; // edi
  unsigned int v124; // edx
  unsigned int *v125; // rcx
  unsigned int v126; // eax
  unsigned int v127; // edi
  _DWORD *v128; // rbx
  __int64 v129; // r8
  PVOID v130; // rax
  __int64 v131; // rdx
  __int64 v132; // r8
  __int64 v133; // r9
  void *v134; // r15
  unsigned int v135; // r10d
  unsigned int v136; // r9d
  __int64 v137; // rdx
  __int64 v138; // rax
  _DWORD *v139; // r8
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // r9
  __int64 v144; // rdx
  __int64 v145; // rcx
  _WORD *v146; // r8
  __int64 v147; // r15
  int v148; // eax
  unsigned int v149; // eax
  __int64 j; // rdx
  __int64 v151; // rdi
  __int64 v152; // rsi
  __int64 v153; // rbx
  int v154; // ecx
  __int64 v155; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v157; // eax
  int DpiInfoFromPrimaryMonitor; // eax
  __int64 v159; // r9
  int v160; // eax
  unsigned int v161; // eax
  int v162; // eax
  unsigned int k; // r9d
  int v164; // eax
  int v165; // edx
  unsigned int v166; // eax
  __int64 v167; // r8
  __int64 v168; // r9
  unsigned int v169; // eax
  int v170; // ecx
  __int64 v171; // rax
  __int64 v172; // rax
  __int64 v173; // rdx
  unsigned int v174; // r13d
  unsigned int v175; // r12d
  __int64 v176; // rbx
  struct tagSIZE v177; // rax
  unsigned int v178; // edx
  unsigned int v179; // ecx
  char v180; // r8
  struct tagSIZE v181; // rax
  unsigned int v182; // r12d
  int v183; // r10d
  __int64 v184; // rdx
  __int64 v185; // r8
  __int64 v186; // r9
  __int64 v187; // r9
  __int64 v188; // rdx
  int v189; // ecx
  unsigned int v190; // edi
  __int64 v191; // rdx
  __int64 v192; // r8
  __int64 v193; // r9
  unsigned int v194; // esi
  __int64 v195; // r12
  __int64 v196; // rbx
  void (__fastcall *v197)(__int64, __int64); // rax
  __int128 v198; // xmm0
  MULTIDEVLOCKOBJ *v199; // rdi
  void *v200; // rsi
  char *v201; // rax
  struct _MDEV *result; // rax
  unsigned int ExplicitScope; // [rsp+20h] [rbp-E0h]
  LOGICAL CheckStamp; // [rsp+30h] [rbp-D0h]
  LOGICAL CheckStampa; // [rsp+30h] [rbp-D0h]
  LOGICAL CheckStampb; // [rsp+30h] [rbp-D0h]
  int v207; // [rsp+38h] [rbp-C8h]
  int v208; // [rsp+38h] [rbp-C8h]
  struct _DPI_INFORMATION *v209; // [rsp+38h] [rbp-C8h]
  unsigned int v210; // [rsp+40h] [rbp-C0h]
  unsigned int v211; // [rsp+50h] [rbp-B0h]
  int v212; // [rsp+54h] [rbp-ACh]
  PVOID Buffer; // [rsp+58h] [rbp-A8h] BYREF
  int v214; // [rsp+60h] [rbp-A0h]
  unsigned int v215; // [rsp+64h] [rbp-9Ch]
  PVOID v216; // [rsp+68h] [rbp-98h]
  int PruneFlag; // [rsp+70h] [rbp-90h]
  int v218; // [rsp+74h] [rbp-8Ch]
  void *Buf1; // [rsp+78h] [rbp-88h]
  unsigned int v220; // [rsp+80h] [rbp-80h] BYREF
  int v221; // [rsp+84h] [rbp-7Ch] BYREF
  int v222; // [rsp+88h] [rbp-78h]
  HDEV v223; // [rsp+90h] [rbp-70h] BYREF
  void *Buf2; // [rsp+98h] [rbp-68h]
  __int64 v225; // [rsp+A0h] [rbp-60h]
  char *v226; // [rsp+A8h] [rbp-58h]
  unsigned int v227; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v228; // [rsp+B8h] [rbp-48h]
  int v229; // [rsp+C0h] [rbp-40h] BYREF
  int v230; // [rsp+C4h] [rbp-3Ch] BYREF
  int v231; // [rsp+C8h] [rbp-38h]
  __int64 DeviceFromName; // [rsp+D0h] [rbp-30h]
  int CurrentWin32kSessionId; // [rsp+D8h] [rbp-28h] BYREF
  HDEV v234; // [rsp+E0h] [rbp-20h] BYREF
  HSEMAPHORE v235; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v236; // [rsp+F0h] [rbp-10h] BYREF
  HSEMAPHORE v237; // [rsp+F8h] [rbp-8h] BYREF
  HSEMAPHORE v238; // [rsp+100h] [rbp+0h] BYREF
  __int64 v239; // [rsp+108h] [rbp+8h] BYREF
  struct tagSIZE v240; // [rsp+110h] [rbp+10h] BYREF
  struct tagSIZE v241; // [rsp+118h] [rbp+18h] BYREF
  _ERESOURCE *v242; // [rsp+120h] [rbp+20h] BYREF
  PVOID v243; // [rsp+128h] [rbp+28h]
  _DWORD v244[2]; // [rsp+130h] [rbp+30h] BYREF
  struct tagSIZE *v245; // [rsp+138h] [rbp+38h]
  struct tagSIZE v246[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v247; // [rsp+150h] [rbp+50h]
  unsigned int v251; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 v252; // [rsp+1C8h] [rbp+C8h]
  unsigned int v253; // [rsp+1D0h] [rbp+D0h]

  v251 = a4;
  v9 = a4;
  v212 = 0;
  v214 = 0;
  v222 = a4 & 1;
  v218 = 0;
  v231 = 0;
  Buf2 = *(void **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v12 = a5;
  WdLogSingleEntry4(4LL, (__int64)a1, (__int64)a3, v9, (__int64)a5);
  WdLogGlobalForLineNumber = 22197;
  v14 = PALLOCMEM(0x60uLL, 1936876615LL, v13);
  v226 = (char *)v14;
  v16 = (char *)v14;
  if ( !v14 )
  {
    goto LABEL_328;
  }
  *(_DWORD *)(v14 + 20) = 0;
  *(_QWORD *)(v14 + 24) = a3;
  v216 = PALLOCNOZ(0xDCuLL, 1986356295LL, v15);
  v243 = v216;
  v17 = (struct _devicemodeW *)v216;
  if ( !v216 )
  {
    goto LABEL_323;
  }
  v18 = a9;
  PruneFlag = a6 != 0;
  v19 = a9 != 0LL ? 4 : 1;
LABEL_4:
  LODWORD(v228) = v19;
  while ( 2 )
  {
    v20 = 0x1000000000LL;
    while ( 2 )
    {
      v21 = v212;
      v22 = 0LL;
      v215 = 0;
      v23 = 1LL;
      v211 = 1;
      v24 = 0LL;
      v223 = 0LL;
      v25 = 0;
      DeviceFromName = 0LL;
      v220 = 0;
      v227 = 0;
      LODWORD(v225) = 0;
      while ( 1 )
      {
        v26 = v21 < 0;
        if ( v21 )
        {
          break;
        }
        v27 = 0LL;
        Buf1 = 0LL;
        v223 = 0LL;
        if ( a1 )
        {
          if ( !v24 )
          {
            DeviceFromName = DrvGetDeviceFromName(a1, v22, 0LL, v23);
            v28 = DeviceFromName;
            if ( !a5 )
            {
              v23 = 0LL;
              v211 = 0;
              goto LABEL_42;
            }
LABEL_41:
            v23 = v211;
            goto LABEL_42;
          }
        }
        else if ( !v24 )
        {
          goto LABEL_50;
        }
        if ( v12 )
        {
          if ( (unsigned int)v22 >= *((_DWORD *)v12 + 5) )
          {
            goto LABEL_122;
          }
          v215 = v22 + 1;
          v27 = (HDEV)*((_QWORD *)v12 + 7 * (unsigned int)v22 + 5);
          Buf1 = v27;
          v234 = v27;
          v28 = *((_QWORD *)v27 + 321);
          if ( v28 == v24 )
          {
            goto LABEL_117;
          }
          v29 = v214;
          if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
          {
            v29 = v214 ^ 1;
          }
          if ( v29 )
          {
            goto LABEL_117;
          }
          v30 = (_ERESOURCE **)Buf2;
          SEMOBJ<1>::SEMOBJ<1>(&v239, Buf2);
          SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v238, (__int64)&v234);
          SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v237, v30);
          SEMOBJ<8>::SEMOBJ<8>(&v236, (__int64)&v234);
          SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v235, v30);
          SEMOBJ<19>::SEMOBJ<19>(&v242, v30);
          ++*((_DWORD *)v27 + 3);
          PDEV::IncrementClientReferenceCount((PDEV *)v27, v31, v32, v33);
          if ( ((_DWORD)v27[10] & 0x400) != 0 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)*v30,
              v35);
            DrvEnableDisplay(v27, v36, v37, v38);
            GreAcquireSemaphore<19,>(v30, v39, v40);
          }
          v41 = (*(_DWORD *)(v28 + 160) >> 2) & 1;
          v220 = 1;
          v227 = v41;
          SEMOBJ<19>::vUnlock(&v242, v34, v35);
          v42 = (_ERESOURCE *)v235;
          if ( v235 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v235, v24);
            v43 = GreGetCurrentThreadCrossSessionCheck();
            if ( v43 )
            {
              v68 = (*((_BYTE *)v43 + 18))-- == 1;
              if ( v68 )
              {
                *(_QWORD *)v43 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v42);
            v235 = 0LL;
          }
          if ( v236 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v236,
              v24);
            v236 = 0LL;
          }
          v44 = (_ERESOURCE *)v237;
          if ( v237 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v237, v24);
            v45 = GreGetCurrentThreadCrossSessionCheck();
            if ( v45 )
            {
              v68 = (*((_BYTE *)v45 + 14))-- == 1;
              if ( v68 )
              {
                *(_QWORD *)v45 &= ~0x40uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v44);
            v237 = 0LL;
          }
          v46 = (_ERESOURCE *)v238;
          if ( v238 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v238, v24);
            v47 = GreGetCurrentThreadCrossSessionCheck();
            if ( v47 )
            {
              v68 = (*((_BYTE *)v47 + 12))-- == 1;
              if ( v68 )
              {
                *(_QWORD *)v47 &= ~0x10uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v46);
            v238 = 0LL;
          }
          v22 = v239;
          if ( v239 )
          {
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v239,
              v24);
            v239 = 0LL;
          }
          v17 = (struct _devicemodeW *)v216;
          goto LABEL_41;
        }
LABEL_50:
        if ( v19 != 4 )
        {
          v20 = (__int64)Buf2;
          v53 = 0;
          v28 = *((_QWORD *)Buf2 + 137);
          while ( v28 && v53 != (_DWORD)v22 )
          {
            v28 = *(_QWORD *)(v28 + 128);
            ++v53;
          }
          v22 = (unsigned int)(v22 + 1);
          v215 = v22;
          if ( *((_DWORD *)Buf2 + 265) )
          {
            if ( !v28 )
            {
              goto LABEL_122;
            }
            if ( (*(_DWORD *)(v28 + 160) & 0x2800000) == 0 )
            {
              goto LABEL_117;
            }
LABEL_42:
            if ( v19 == 4 )
            {
              if ( v27 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 22448;
              }
              goto LABEL_45;
            }
          }
          if ( !v28 )
          {
            goto LABEL_122;
          }
          if ( (*(_DWORD *)(v28 + 164) & 1) != 0 )
          {
            goto LABEL_117;
          }
          if ( a6 == -1 )
          {
            PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v28);
          }
          if ( v27 )
          {
            goto LABEL_183;
          }
          v65 = *(_QWORD *)(W32GetSessionState(v20, v22, v24, v23) + 88);
          if ( *(_DWORD *)(v65 + 1128) || v19 == 3 )
          {
            v66 = -1;
          }
          else
          {
            v66 = *(_WORD *)(W32GetUserSessionState(v64, v63) + 56328);
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v28, v66, &v227, &v220) )
          {
            goto LABEL_122;
          }
          if ( v19 == 1 || v19 == 3 )
          {
            if ( !v220 )
            {
              goto LABEL_116;
            }
            if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
            {
              if ( !v214 )
              {
                goto LABEL_116;
              }
            }
            else if ( v214 )
            {
              goto LABEL_116;
            }
            goto LABEL_132;
          }
          if ( v19 == 2 )
          {
            v67 = *(_DWORD *)(v28 + 160);
            if ( (v67 & 8) != 0 )
            {
              if ( !v220 || !v214 )
              {
                goto LABEL_116;
              }
LABEL_132:
              DisplayDriverNames = DrvGetDisplayDriverNames(v28, v22, v24);
              if ( !DisplayDriverNames )
              {
                goto LABEL_116;
              }
              v71 = *(_DWORD *)(v28 + 160);
              Buffer = 0LL;
              v221 = 0;
              if ( (v71 & 8) != 0 )
              {
                v72 = 4;
                DriverCapableOverRide = 0;
                DriverAccelerationsLevel = 0;
              }
              else
              {
                v72 = 1;
                DriverCapableOverRide = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
                DriverAccelerationsLevel = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
              }
              if ( a2 )
              {
                v75 = a2;
              }
              else
              {
                memset(v17, 0, sizeof(struct _devicemodeW));
                v75 = v17;
                v17->dmSize = 220;
              }
              v76 = DrvProbeAndCaptureDevmode(
                      (struct tagGRAPHICS_DEVICE *)v28,
                      (struct _devicemodeW **)&Buffer,
                      &v221,
                      0LL,
                      v75,
                      0,
                      PruneFlag,
                      a7,
                      a8,
                      0LL);
              if ( v76 == 1073741839 )
              {
                DrvLogDisplayDriverEvent(4LL, v77, v78, v79);
                goto LABEL_141;
              }
              if ( v76 == -1073741776 )
              {
                v90 = *(struct _devicemodeW **)(*((_QWORD *)v226 + 5) + 2584LL);
                if ( Buffer && Buffer != v216 )
                {
                  GreDeleteFastMutex((char *)Buffer);
                  Buffer = 0LL;
                }
                v76 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _devicemodeW **)&Buffer,
                        &v221,
                        0LL,
                        v90,
                        0,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
              }
              if ( v76 >= 0 )
              {
LABEL_141:
                v27 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _DRV_NAMES *)DisplayDriverNames,
                        (struct _devicemodeW *)Buffer,
                        a3,
                        DriverCapableOverRide,
                        DriverAccelerationsLevel,
                        v222,
                        (v251 >> 2) & 1,
                        v72,
                        &v223);
                if ( !v27 && (*(_DWORD *)(v28 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v65 + 1056) = 5;
                }
              }
              else
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v27 = (HDEV)Buf1;
                if ( (*(_DWORD *)(v28 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v65 + 1056) = 4;
                }
              }
              v84 = a2;
              if ( (*(_DWORD *)(v28 + 160) & 8) != 0 || a2 )
              {
                goto LABEL_175;
              }
              if ( !v27 )
              {
                DrvLogDisplayDriverEvent(4LL, v80, v82, v83);
                v88 = (char *)Buffer;
                if ( Buffer )
                {
                  if ( *((_DWORD *)Buffer + 42) == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL, v85, v86, v87);
                    v88 = (char *)Buffer;
                  }
                  v89 = (struct _devicemodeW *)v216;
                  if ( v88 != v216 )
                  {
                    GreDeleteFastMutex(v88);
                    Buffer = 0LL;
                  }
                }
                else
                {
                  v89 = (struct _devicemodeW *)v216;
                }
                memset(v89, 0, sizeof(struct _devicemodeW));
                v210 = a8;
                v207 = a7;
                CheckStampa = PruneFlag;
                v89->dmSize = 220;
                v91 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _devicemodeW **)&Buffer,
                        &v221,
                        0LL,
                        v89,
                        1,
                        CheckStampa,
                        v207,
                        v210,
                        0LL);
                v92 = Buffer;
                if ( v91 >= 0 )
                {
                  v27 = hCreateHDEV(
                          (struct tagGRAPHICS_DEVICE *)v28,
                          (struct _DRV_NAMES *)DisplayDriverNames,
                          (struct _devicemodeW *)Buffer,
                          a3,
                          DriverCapableOverRide,
                          DriverAccelerationsLevel,
                          v222,
                          (v251 >> 2) & 1,
                          1u,
                          &v223);
                  if ( v27 )
                  {
                    goto LABEL_170;
                  }
                  v92 = Buffer;
                  if ( *((_DWORD *)Buffer + 43) != 640
                    || *((_DWORD *)Buffer + 44) != 480
                    || *((_DWORD *)Buffer + 42) != 4 )
                  {
                    if ( Buffer != v89 )
                    {
                      GreDeleteFastMutex((char *)Buffer);
                      Buffer = 0LL;
                    }
                    memset(v89, 0, sizeof(struct _devicemodeW));
                    v89->dmSize = 220;
                    v93 = a8;
                    v89->dmBitsPerPel = (*(_DWORD *)(v28 + 160) & 0x800000) != 0 ? 32 : 4;
                    v208 = a7;
                    CheckStampb = PruneFlag;
                    v89->dmPelsWidth = 640;
                    v89->dmPelsHeight = 480;
                    v89->dmFields = 1835008;
                    if ( (int)DrvProbeAndCaptureDevmode(
                                (struct tagGRAPHICS_DEVICE *)v28,
                                (struct _devicemodeW **)&Buffer,
                                &v221,
                                0LL,
                                v89,
                                0,
                                CheckStampb,
                                v208,
                                v93,
                                0LL) >= 0 )
                    {
                      v27 = hCreateHDEV(
                              (struct tagGRAPHICS_DEVICE *)v28,
                              (struct _DRV_NAMES *)DisplayDriverNames,
                              (struct _devicemodeW *)Buffer,
                              a3,
                              DriverCapableOverRide,
                              DriverAccelerationsLevel,
                              v222,
                              (v251 >> 2) & 1,
                              1u,
                              &v223);
                    }
LABEL_170:
                    v92 = Buffer;
                  }
                }
                if ( v92 )
                {
                  dmPelsHeight = v92[44];
                  dmPelsWidth = v92[43];
                  v96 = v27 != 0LL;
                }
                else
                {
                  dmPelsHeight = v89->dmPelsHeight;
                  LODWORD(v96) = 2;
                  dmPelsWidth = v89->dmPelsWidth;
                }
                DrvDxgkLogCodePointPacket(26LL, v96, dmPelsWidth, dmPelsHeight);
                v84 = 0LL;
LABEL_175:
                if ( !v27 && !v84 )
                {
                  *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v81, v80, v82, v83) + 88) + 1168LL) = v28;
                  DrvLogDisplayDriverEvent(2LL, v97, v98, v99);
                }
              }
              if ( Buffer && Buffer != v216 )
              {
                GreDeleteFastMutex((char *)Buffer);
              }
              GreDeleteFastMutex((char *)DisplayDriverNames);
              v16 = v226;
              goto LABEL_182;
            }
            if ( (v67 & 0x2000000) != 0 || v218 )
            {
              goto LABEL_116;
            }
            v68 = !UserIsDisconnectConnection(v20, v22, v24);
          }
          else
          {
            WdLogSingleEntry0(1LL);
            v69 = *(_DWORD *)(v28 + 160);
            WdLogGlobalForLineNumber = 22615;
            if ( (v69 & 8) != 0 )
            {
              goto LABEL_116;
            }
            v68 = v218 == 0;
          }
          if ( !v68 )
          {
            goto LABEL_116;
          }
          goto LABEL_132;
        }
        if ( v25 >= *((unsigned __int16 *)v18 + 10) )
        {
          goto LABEL_124;
        }
        v52 = 296LL * v25;
        if ( (*(_QWORD *)((_BYTE *)v18 + v52 + 56) & 0x1000000000LL) == 0 )
        {
          if ( IsPrimaryPathInCloneGroup(v18, v25) && *(int *)((char *)v18 + v52 + 248) >= 0 )
          {
            v28 = *((_QWORD *)Buf2 + 137);
            if ( v28 )
            {
              while ( (*(_DWORD *)(v28 + 160) & 0x800000) == 0
                   || *(_DWORD *)(v28 + 240) != *(_DWORD *)((char *)v18 + v52 + 72)
                   || *(_DWORD *)(v28 + 244) != *(_DWORD *)((char *)v18 + v52 + 76)
                   || *(_DWORD *)(v28 + 248) != *(_DWORD *)((char *)v18 + v52 + 80) )
              {
                v28 = *(_QWORD *)(v28 + 128);
                if ( !v28 )
                {
                  goto LABEL_85;
                }
              }
            }
LABEL_45:
            if ( !v28 || (*(_DWORD *)(v28 + 164) & 1) != 0 )
            {
              if ( !v27 )
              {
                goto LABEL_85;
              }
            }
            else
            {
              v51 = DrvGetDisplayDriverNames(v28, v22, v24);
              if ( v51 )
              {
                if ( v25 >= *((unsigned __int16 *)v18 + 10) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22459;
                }
                v54 = 296LL * v25;
                if ( _bittest64((const signed __int64 *)((char *)v18 + v54 + 56), 0x24u) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22460;
                }
                if ( !*(_QWORD *)((char *)v18 + v54 + 304) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22462;
                }
                v55 = Buf2;
                v56 = *((_WORD *)Buf2 + 540);
                if ( !v56 )
                {
                  v229 = 0;
                  GetDpiSetting(1LL, (__int64)&v229, v49, v50);
                  v56 = v229;
                  v55[540] = v229;
                }
                *(_WORD *)(*(_QWORD *)((char *)v18 + v54 + 304) + 166LL) = v56;
                v57 = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
                v58 = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
                v59 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _DRV_NAMES *)v51,
                        *(struct _devicemodeW **)((char *)v18 + v54 + 304),
                        a3,
                        v58,
                        v57,
                        v222,
                        (v251 >> 2) & 1,
                        1u,
                        &v223);
                GreDeleteFastMutex((char *)v51);
                if ( v59 )
                {
                  v60 = *(_DWORD *)((char *)v18 + v54 + 276);
                  v27 = v59;
                  *((_DWORD *)v59 + 634) = v60;
                  goto LABEL_80;
                }
                v27 = 0LL;
LABEL_83:
                *((_QWORD *)Buf2 + 146) = v28;
                DrvLogDisplayDriverEvent(2LL, v48, v49, v50);
LABEL_85:
                if ( !IsPrimaryPathInCloneGroup(v18, v25) || *((int *)v18 + 74 * v25 + 62) < 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22507;
                }
                for ( i = 0; i < *((_WORD *)v18 + 10); ++i )
                {
                  v62 = 296LL * i;
                  if ( *(_DWORD *)((char *)v18 + v62 + 240) == *((_DWORD *)v18 + 74 * v25 + 60) )
                  {
                    *(_DWORD *)((char *)v18 + v62 + 248) = -1073741823;
                  }
                }
              }
              else if ( !v27 )
              {
                goto LABEL_83;
              }
            }
LABEL_80:
            LODWORD(v225) = v25 + 1;
LABEL_182:
            if ( v27 )
            {
LABEL_183:
              WdLogSingleEntry0(5LL);
              v101 = *(_DWORD *)(v28 + 160);
              WdLogGlobalForLineNumber = 22949;
              v218 = 1;
              if ( v227 )
              {
                v102 = v101 | 4;
              }
              else
              {
                v102 = v101 & 0xFFFFFFFB;
              }
              *(_DWORD *)(v28 + 160) = v102;
              if ( !v223 )
              {
                if ( a5 )
                {
                  v103 = *((_DWORD *)a5 + 5);
                  if ( v103 )
                  {
                    v104 = (HDEV *)((char *)a5 + 40);
                    v100 = v103;
                    do
                    {
                      v105 = *v104;
                      v104 += 7;
                      v106 = v223;
                      if ( v28 == *((_QWORD *)v105 + 321) )
                      {
                        v106 = v105;
                      }
                      v223 = v106;
                      --v100;
                    }
                    while ( v100 );
                  }
                }
              }
              v107 = v16 + 20;
              *(_QWORD *)&v16[56 * *((unsigned int *)v16 + 5) + 40] = v27;
              *(_QWORD *)&v16[56 * *((unsigned int *)v16 + 5) + 48] = v223;
              v108 = *((_DWORD *)v16 + 5);
              if ( v108 + 2 >= v108 )
              {
                v109 = v16;
                *v107 = v108 + 1;
                v110 = 96LL * (v108 + 2);
                if ( v110 > 0xFFFFFFFF || (v226 = (char *)PALLOCMEM(v110, 1936876615LL, v100), (v16 = v226) == 0LL) )
                {
                  v23 = v211;
                  v21 = -1073741670;
                  v16 = v109;
                  v226 = v109;
                  v12 = a5;
                  v212 = -1073741670;
                  goto LABEL_119;
                }
                memmove(v226, v109, 96LL * (unsigned int)*v107);
                GreDeleteFastMutex(v109);
              }
            }
LABEL_116:
            v23 = v211;
LABEL_117:
            v12 = a5;
            goto LABEL_118;
          }
          v23 = v211;
        }
        LODWORD(v225) = v25 + 1;
LABEL_118:
        v21 = v212;
LABEL_119:
        v17 = (struct _devicemodeW *)v216;
        v20 = 0x1000000000LL;
        v19 = v228;
        v18 = a9;
        v25 = v225;
        v22 = v215;
        v24 = DeviceFromName;
        if ( !(_DWORD)v23 )
        {
          v26 = v21 < 0;
          break;
        }
      }
      if ( v26 )
      {
        goto LABEL_322;
      }
LABEL_122:
      if ( v19 != 4 )
      {
        if ( !v218 )
        {
          if ( v19 == 1 )
          {
            WdLogSingleEntry0(5LL);
            v12 = a5;
            v19 = 2;
            WdLogGlobalForLineNumber = 23091;
            v20 = 0x1000000000LL;
            LODWORD(v228) = 2;
            if ( a8 )
            {
              a8 = 0;
            }
            continue;
          }
          if ( v19 == 2 && (unsigned int)UserIsWddmConnectedSession(v20, v22, v24) )
          {
            WdLogSingleEntry0(5LL);
            v12 = a5;
            v19 = 3;
            WdLogGlobalForLineNumber = 23119;
            goto LABEL_4;
          }
          if ( v215 )
          {
            WdLogSingleEntry0(5LL);
            WdLogGlobalForLineNumber = 23176;
          }
          else
          {
            WdLogSingleEntry0(5LL);
            WdLogGlobalForLineNumber = 23162;
          }
          goto LABEL_322;
        }
        if ( !v214 )
        {
          WdLogSingleEntry0(5LL);
          v12 = a5;
          WdLogGlobalForLineNumber = 23133;
          goto LABEL_126;
        }
        v111 = v16;
        if ( (v251 & 2) != 0 )
        {
          goto LABEL_324;
        }
        v253 = 0;
        v226 = 0LL;
        v112 = 0;
        v113 = 0LL;
        v114 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
        v116 = v114;
        if ( !v114 )
        {
          goto LABEL_322;
        }
        *(_QWORD *)v114 = 1LL;
        *((_QWORD *)v114 + 1) = 0LL;
        MULTIDEVLOCKOBJ::vInit(v114, (struct _MDEV *)v16, v115);
        v120 = 0;
        v121 = 0;
        if ( (*(_DWORD *)v116 & 1) == 0 )
        {
          goto LABEL_320;
        }
        MULTIDEVLOCKOBJ::vLock(v116, v117, v118, v119);
        v123 = *((_DWORD *)v16 + 5);
        v124 = 0;
        v216 = v116;
        LODWORD(a9) = 0;
        if ( !v123 )
        {
          goto LABEL_227;
        }
        v216 = v116;
        v122 = 4294967291LL;
        LODWORD(a9) = 0;
        while ( 1 )
        {
          v125 = *(unsigned int **)(*(_QWORD *)&v16[56 * v124 + 40] + 2568LL);
          v126 = v125[40];
          if ( (v126 & 8) == 0 )
          {
            break;
          }
          if ( (v126 & 4) != 0 )
          {
            v126 &= ~4u;
            v125[40] = v126;
LABEL_221:
            if ( (v126 & 4) != 0 )
            {
              if ( v113 )
              {
                LODWORD(a9) = -1073741438;
                v125[40] = v126 & 0xFFFFFFFB;
              }
              else
              {
                v113 = v125;
                v112 = v124;
              }
            }
          }
          v123 = *((_DWORD *)v16 + 5);
          if ( ++v124 >= v123 )
          {
            v253 = v112;
            v226 = (char *)v113;
LABEL_227:
            v127 = 16 * v123;
            Buf2 = PALLOCNOZ(v127, 1936876615LL, v122);
            v128 = Buf2;
            v130 = PALLOCNOZ(v127, 1936876615LL, v129);
            Buf1 = v130;
            v134 = v130;
            if ( v128 )
            {
              if ( v130 )
              {
                v135 = 0;
                v215 = 0;
                v136 = 0;
                if ( *((_DWORD *)v111 + 5) )
                {
                  do
                  {
                    v137 = 2LL * v136;
                    v138 = *(_QWORD *)&v111[56 * v136 + 40];
                    v139 = *(_DWORD **)(v138 + 2584);
                    v128[2 * v137] = v139[19];
                    v128[2 * v137 + 1] = v139[20];
                    v128[2 * v137 + 2] = v139[19] + v139[43];
                    v128[2 * v137 + 3] = v139[20] + v139[44];
                    if ( (*(_DWORD *)(*(_QWORD *)(v138 + 2568) + 160LL) & 8) == 0 )
                    {
                      if ( !v113 && !v139[19] && !v139[20] )
                      {
                        v112 = v136;
                        v113 = *(unsigned int **)(v138 + 2568);
                      }
                      ++v135;
                    }
                    ++v136;
                  }
                  while ( v136 < *((_DWORD *)v111 + 5) );
                  v134 = Buf1;
                  v215 = v135;
                  v253 = v112;
                  v226 = (char *)v113;
                }
                memmove(v134, v128, v127);
                v147 = *(_QWORD *)(W32GetSessionState(v141, v140, v142, v143) + 88);
                v228 = v147;
                if ( !*(_DWORD *)(v147 + 1112) )
                {
                  v148 = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v145, v144, (__int64)v146)
                       ? 0
                       : *(_DWORD *)(v147 + 1120);
                  *(_DWORD *)(v147 + 1124) = v148;
                  if ( v148 )
                  {
                    v149 = *(_DWORD *)(v147 + 1136);
                    v145 = 96LL;
                    if ( v149 > 0x60 )
                    {
                      v145 = 480LL;
                      if ( v149 >= 0x1E0 )
                      {
                        LOWORD(v149) = 480;
                      }
                    }
                    else
                    {
                      LOWORD(v149) = 96;
                    }
                    *(_WORD *)(v147 + 1080) = v149;
                  }
                }
                j = 32LL;
                v151 = *(_QWORD *)&v111[56 * v112 + 40];
                DeviceFromName = v151;
                *(_DWORD *)(*(_QWORD *)(v151 + 2568) + 160LL) |= 4u;
                if ( *((_DWORD *)v111 + 5) )
                {
                  while ( 1 )
                  {
                    v152 = 56LL * v120;
                    v225 = v152;
                    v153 = *(_QWORD *)&v111[v152 + 40];
                    v145 = *(unsigned int *)(*(_QWORD *)(v153 + 2568) + 160LL);
                    if ( (v145 & 0x800000) != 0 )
                    {
                      break;
                    }
                    if ( (v145 & 0x2000000) != 0 )
                    {
                      v230 = 0;
                      DpiInfoFromPrimaryMonitor = UserGetDpiInfoFromPrimaryMonitor((_OWORD *)(v153 + 2440), &v230);
                      if ( DpiInfoFromPrimaryMonitor >= 0 )
                      {
                        *(_DWORD *)&v111[v152 + 92] = v230;
                      }
                      else if ( DpiInfoFromPrimaryMonitor == -1073741275 )
                      {
                        WdLogSingleEntry0(4LL);
                        WdLogGlobalForLineNumber = 23402;
                      }
                      else
                      {
                        WdLogSingleEntry1(2LL, DpiInfoFromPrimaryMonitor);
                        WdLogGlobalForLineNumber = 23407;
                      }
LABEL_261:
                      j = 32LL;
                    }
                    if ( ++v120 >= *((_DWORD *)v111 + 5) )
                    {
                      v151 = DeviceFromName;
                      v147 = v228;
                      v113 = (unsigned int *)v226;
                      v128 = Buf2;
                      goto LABEL_264;
                    }
                  }
                  v154 = 0;
                  if ( v120 == v253 )
                  {
                    v154 = 32;
                  }
                  v155 = *(_DWORD *)(v153 + 2532) & 0xFFFFFFDF | v154;
                  *(_DWORD *)(v153 + 2532) = v155;
                  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v155);
                  v157 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                           *(_QWORD *)(*(_QWORD *)(v153 + 2568) + 232LL),
                           *(unsigned int *)(*(_QWORD *)(v153 + 2568) + 248LL),
                           0LL,
                           v153 + 2120,
                           v153 + 2440);
                  if ( v157 < 0 )
                  {
                    WdLogSingleEntry3(
                      2LL,
                      v157,
                      *(_QWORD *)(*(_QWORD *)(v153 + 2568) + 232LL),
                      *(unsigned int *)(*(_QWORD *)(v153 + 2568) + 248LL));
                    WdLogGlobalForLineNumber = 23381;
                  }
                  v145 = v225;
                  *(_DWORD *)&v111[v225 + 92] = *(_DWORD *)(v153 + 2536);
                  goto LABEL_261;
                }
LABEL_264:
                if ( !*(_DWORD *)(v147 + 1112) )
                {
                  *(_DWORD *)(v147 + 1124) = 0;
                  a6 = 0;
                  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v145, 32LL, (__int64)v146) )
                  {
                    v166 = *(_DWORD *)(v151 + 3544);
                    if ( v166 )
                    {
                      v145 = 96 * HIWORD(v166) + 50;
                      *(_WORD *)(v147 + 1080) = (unsigned int)v145 / 0x64;
                    }
                    else
                    {
                      if ( wcsncmp(*((const wchar_t **)v113 + 25), L"WORKERDD", v113[64])
                        && wcsncmp(*((const wchar_t **)v113 + 25), L"TSDDD", v113[64]) )
                      {
                        *(_DWORD *)(v147 + 1120) = 1;
                        *(_DWORD *)(v147 + 1124) = 1;
                      }
                      GetDpiSetting(2LL, (__int64)&a6, v167, v168);
                      v169 = a6;
                      *(_DWORD *)(v147 + 1136) = a6;
                      if ( v169 <= 0x60 )
                      {
                        v169 = 96;
                        a6 = 96;
                      }
                      v145 = 480LL;
                      if ( v169 >= 0x1E0 )
                      {
                        LOWORD(v169) = 480;
                        a6 = 480;
                      }
                      *(_WORD *)(v147 + 1080) = v169;
                    }
                    for ( j = 0LL; (unsigned int)j < *((_DWORD *)v111 + 5); *(_WORD *)(v145 + 166) = *(_WORD *)(v147 + 1080) )
                    {
                      v170 = *(unsigned __int16 *)(v147 + 1080);
                      v171 = (unsigned int)j;
                      j = (unsigned int)(j + 1);
                      v172 = *(_QWORD *)&v111[56 * v171 + 40];
                      *(_DWORD *)(v172 + 2164) = v170;
                      *(_DWORD *)(v172 + 2160) = v170;
                      v145 = *(_QWORD *)(v172 + 2584);
                    }
                  }
                  else
                  {
                    v145 = (unsigned int)(96 * *(_DWORD *)(v151 + 2452) + 50);
                    j = (unsigned int)v145 / 0x64;
                    if ( (_WORD)j )
                    {
                      SetDpiSetting(v145, (unsigned __int16)j, (__int64)v146, v159);
                    }
                    v160 = *(_DWORD *)(v147 + 1120);
                    *(_DWORD *)(v147 + 1124) = v160;
                    if ( v160 )
                    {
                      v161 = *(_DWORD *)(v147 + 1136);
                      a6 = v161;
                      if ( v161 <= 0x60 )
                      {
                        v161 = 96;
                        a6 = 96;
                      }
                      v145 = 480LL;
                      if ( v161 >= 0x1E0 )
                      {
                        LOWORD(v161) = 480;
                        a6 = 480;
                      }
                      v146 = (_WORD *)(v147 + 1080);
                      *(_WORD *)(v147 + 1080) = v161;
                    }
                    else
                    {
                      v162 = *(_DWORD *)(v151 + 2448);
                      v146 = (_WORD *)(v147 + 1080);
                      if ( v162 )
                      {
                        v145 = (unsigned int)(96 * v162 + 50);
                        j = (unsigned int)v145 / 0x64;
                        *v146 = j;
                      }
                      else
                      {
                        *v146 = 96;
                      }
                    }
                    for ( k = 0; k < *((_DWORD *)v111 + 5); ++k )
                    {
                      v164 = (unsigned __int16)*v146;
                      v145 = *(_QWORD *)&v111[56 * k + 40];
                      j = *(_QWORD *)(v145 + 2584);
                      *(_DWORD *)(v145 + 2164) = v164;
                      *(_DWORD *)(v145 + 2160) = v164;
                      *(_WORD *)(j + 166) = *v146;
                      if ( *(_DWORD *)(v147 + 1124) )
                      {
                        v165 = 100 * (unsigned __int16)*v146;
                        *(_DWORD *)(v145 + 2524) = 1234568;
                        j = (v165 + 48) / 0x60u;
                        *(_DWORD *)(v145 + 2448) = j;
                      }
                    }
                  }
                  *(_DWORD *)(v147 + 1112) = 1;
                }
                if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v145, j, (__int64)v146) )
                {
                  v174 = 0;
                  v175 = 1;
                  LODWORD(v225) = 1;
                  if ( *((_DWORD *)v111 + 5) )
                  {
                    do
                    {
                      v176 = *(_QWORD *)&v111[56 * v174 + 40];
                      v252 = ((*(_DWORD *)(*(_QWORD *)(v176 + 2584) + 84LL) - 1) & 0xFFFFFFFD) == 0;
                      v177 = AdjustForOrientation(
                               *(_DWORD *)(v176 + 2128) / 0x3E8u,
                               *(_DWORD *)(v176 + 2132) / 0x3E8u,
                               v252);
                      v178 = *(_DWORD *)(v176 + 2140);
                      v179 = *(_DWORD *)(v176 + 2136);
                      v241 = v177;
                      v181 = AdjustForOrientation(v179, v178, v180);
                      v182 = *(_DWORD *)(v176 + 3544);
                      v240 = v181;
                      v244[0] = v183;
                      v245 = v246;
                      *(_OWORD *)&v246[0].cx = 0LL;
                      v244[1] = 32;
                      v247 = 0LL;
                      if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)v244, v184, v185, v186) < 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 23595;
                      }
                      v209 = (struct _DPI_INFORMATION *)(v176 + 2440);
                      if ( v182 )
                      {
                        FillDpiInfo(
                          &v241,
                          &v240,
                          (struct tagSIZE)v246,
                          v187,
                          0,
                          HIWORD(v182),
                          CheckStamp,
                          (struct tagSIZE *)v209);
                        *(_DWORD *)(v176 + 2532) |= 0x200u;
                        v175 = v225;
                      }
                      else
                      {
                        *(_DWORD *)(v176 + 2532) &= ~0x200u;
                        v175 = 0;
                        ExplicitScope = *(unsigned __int16 *)(v147 + 1080);
                        LODWORD(v225) = 0;
                        FillDpiInfo(
                          &v241,
                          &v240,
                          (struct tagSIZE)v246,
                          v187,
                          ExplicitScope,
                          0,
                          CheckStamp,
                          (struct tagSIZE *)v209);
                      }
                      GetRemoteScaleOverrideTestHook(
                        (char *)(*(_QWORD *)(v176 + 2568) + 64LL),
                        v188,
                        (struct _DPI_INFORMATION *)(v176 + 2440));
                      ++v174;
                      *(_DWORD *)(v176 + 2532) = *(_DWORD *)(v176 + 2532) & 0xFFFFFF7F | (v252 << 7);
                    }
                    while ( v174 < *((_DWORD *)v111 + 5) );
                    v151 = DeviceFromName;
                  }
                  v128 = Buf2;
                  v231 = 1;
                }
                else
                {
                  v175 = 0;
                }
                UserSetScaleFactorsFromRemoteMetric(v175, v173);
                v189 = *(_DWORD *)(v151 + 2452);
                v190 = v215;
                *(_WORD *)(v147 + 1082) = (96 * v189 + 50) / 0x64u;
                v134 = Buf1;
                AlignRects((struct tagRECT *)Buf1, v190, v253);
                if ( memcmp(v134, v128, 16LL * v190) )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 23676;
                }
                v194 = 0;
                if ( *((_DWORD *)v111 + 5) )
                {
                  do
                  {
                    v195 = 56LL * v194;
                    v196 = *(_QWORD *)&v111[v195 + 40];
                    v192 = v196 + 2576;
                    *(_QWORD *)(v196 + 2576) = *((_QWORD *)v134 + 2 * v194);
                    v197 = *(void (__fastcall **)(__int64, __int64))(v196 + 3376);
                    if ( v197 )
                    {
                      v197((*(_QWORD *)(v196 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v196 + 2544) != 0LL), 2LL);
                    }
                    v198 = *((_OWORD *)v134 + v194++);
                    *(_OWORD *)&v111[v195 + 56] = v198;
                    *(_DWORD *)&v111[v195 + 72] = *(_DWORD *)(v196 + 2448);
                  }
                  while ( v194 < *((_DWORD *)v111 + 5) );
                  v128 = Buf2;
                }
                CalculateUniformSpaceMapping((struct _MDEV *)v111, v191, v192, v193);
              }
              GreDeleteFastMutex((char *)v128);
            }
            v199 = (MULTIDEVLOCKOBJ *)v216;
            v116 = (MULTIDEVLOCKOBJ *)v216;
            if ( v134 )
            {
              GreDeleteFastMutex((char *)v134);
            }
            MULTIDEVLOCKOBJ::vUnlock(v199, v131, v132, v133);
            v200 = v243;
            v16 = v111;
            v216 = v243;
            if ( v231 )
            {
              CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
              ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, (PCSID)&CurrentWin32kSessionId, 0, 0);
              v216 = v200;
            }
            v121 = (int)a9;
            if ( v116 )
            {
LABEL_320:
              MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v116, v117, v118, v119);
            }
            if ( v121 < 0 )
            {
              goto LABEL_322;
            }
LABEL_324:
            v201 = (char *)v216;
            if ( v216 )
            {
              goto LABEL_327;
            }
            goto LABEL_328;
          }
        }
        if ( !v113 )
        {
          v112 = v124;
        }
        goto LABEL_221;
      }
      break;
    }
    v12 = a5;
LABEL_124:
    if ( v218 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 23065;
      v19 = 1;
      LODWORD(v228) = 1;
LABEL_126:
      v214 = 1;
      continue;
    }
    break;
  }
  WdLogSingleEntry1(2LL, -1073741823LL);
  WdLogGlobalForLineNumber = 23075;
LABEL_322:
  if ( v16 )
  {
LABEL_323:
    DrvBackoutMDEV((struct _MDEV *)v16);
    GreDeleteFastMutex(v16);
    v16 = 0LL;
    goto LABEL_324;
  }
  v201 = (char *)v216;
LABEL_327:
  GreDeleteFastMutex(v201);
LABEL_328:
  WdLogSingleEntry1(5LL, (__int64)v16);
  result = (struct _MDEV *)v16;
  WdLogGlobalForLineNumber = 23852;
  return result;
}
