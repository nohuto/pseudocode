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
        unsigned int a4,
        struct _MDEV *a5,
        unsigned int a6,
        int a7,
        int a8,
        struct D3DKMT_GETPATHSMODALITY *a9)
{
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
  int v23; // r9d
  __int64 v24; // r8
  unsigned int v25; // r13d
  bool v26; // sf
  HDEV v27; // rsi
  __int64 v28; // rdi
  int v29; // eax
  _ERESOURCE **v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // eax
  _ERESOURCE *v36; // rbx
  struct _GRETHREAD *v37; // rax
  _ERESOURCE *v38; // rbx
  struct _GRETHREAD *v39; // rax
  _ERESOURCE *v40; // rbx
  struct _GRETHREAD *v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int *v44; // r14
  __int64 v45; // rbx
  int v46; // eax
  __int64 v47; // rsi
  _WORD *v48; // rbx
  __int16 v49; // cx
  unsigned int v50; // ebx
  unsigned int v51; // eax
  HDEV v52; // rbx
  int v53; // ecx
  unsigned __int16 i; // cx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r13
  __int16 v59; // dx
  int v60; // eax
  bool v61; // zf
  int v62; // eax
  unsigned int *DisplayDriverNames; // r12
  int v64; // ecx
  unsigned int v65; // esi
  unsigned int DriverCapableOverRide; // r14d
  unsigned int DriverAccelerationsLevel; // r15d
  struct _devicemodeW *v68; // rcx
  int v69; // eax
  __int64 v70; // rcx
  struct _devicemodeW *v71; // rax
  char *v72; // rcx
  struct _devicemodeW *v73; // rbx
  struct _devicemodeW *v74; // rbx
  int v75; // eax
  _DWORD *v76; // r8
  int v77; // eax
  int dmPelsHeight; // r9d
  int dmPelsWidth; // r8d
  __int64 v80; // rdx
  __int64 v81; // r8
  int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  HDEV *v85; // rdx
  HDEV v86; // rcx
  HDEV v87; // rax
  _DWORD *v88; // rbx
  unsigned int v89; // ecx
  char *v90; // rdi
  SIZE_T v91; // rcx
  char *v92; // r14
  unsigned int v93; // esi
  unsigned int *v94; // r13
  MULTIDEVLOCKOBJ *v95; // rax
  __int64 v96; // r8
  MULTIDEVLOCKOBJ *v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // r8
  unsigned int v100; // r12d
  int v101; // edi
  __int64 v102; // r8
  unsigned int v103; // edi
  unsigned int v104; // edx
  unsigned int *v105; // rcx
  unsigned int v106; // eax
  unsigned int v107; // edi
  _DWORD *v108; // rbx
  __int64 v109; // r8
  PVOID v110; // rax
  __int64 v111; // rdx
  __int64 v112; // r8
  void *v113; // r15
  unsigned int v114; // r10d
  unsigned int v115; // r9d
  __int64 v116; // rdx
  __int64 v117; // rax
  _DWORD *v118; // r8
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  _WORD *v122; // r8
  __int64 v123; // r15
  int v124; // eax
  unsigned int v125; // eax
  __int64 j; // rdx
  __int64 v127; // rdi
  __int64 v128; // rsi
  __int64 v129; // rbx
  int v130; // ecx
  __int64 v131; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v133; // eax
  int DpiInfoFromPrimaryMonitor; // eax
  __int64 v135; // r9
  int v136; // eax
  unsigned int v137; // eax
  int v138; // eax
  unsigned int k; // r9d
  int v140; // eax
  int v141; // edx
  unsigned int v142; // eax
  __int64 v143; // r8
  __int64 v144; // r9
  unsigned int v145; // eax
  int v146; // ecx
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rdx
  unsigned int v150; // r13d
  unsigned int v151; // r12d
  __int64 v152; // rbx
  struct tagSIZE v153; // rax
  unsigned int v154; // edx
  unsigned int v155; // ecx
  char v156; // r8
  struct tagSIZE v157; // rax
  unsigned int v158; // r12d
  int v159; // r10d
  __int64 v160; // rdx
  __int64 v161; // r8
  __int64 v162; // r9
  __int64 v163; // r9
  __int64 v164; // rdx
  int v165; // ecx
  unsigned int v166; // edi
  unsigned int v167; // esi
  __int64 v168; // r12
  __int64 v169; // rbx
  void (__fastcall *v170)(__int64, __int64); // rax
  __int128 v171; // xmm0
  MULTIDEVLOCKOBJ *v172; // rdi
  void *v173; // rsi
  char *v174; // rax
  struct _MDEV *result; // rax
  unsigned int ExplicitScope; // [rsp+20h] [rbp-E0h]
  LOGICAL CheckStamp; // [rsp+30h] [rbp-D0h]
  LOGICAL CheckStampa; // [rsp+30h] [rbp-D0h]
  LOGICAL CheckStampb; // [rsp+30h] [rbp-D0h]
  int v180; // [rsp+38h] [rbp-C8h]
  int v181; // [rsp+38h] [rbp-C8h]
  struct _DPI_INFORMATION *v182; // [rsp+38h] [rbp-C8h]
  unsigned int v183; // [rsp+40h] [rbp-C0h]
  int v184; // [rsp+50h] [rbp-B0h]
  int v185; // [rsp+54h] [rbp-ACh]
  PVOID Buffer; // [rsp+58h] [rbp-A8h] BYREF
  int v187; // [rsp+60h] [rbp-A0h]
  unsigned int v188; // [rsp+64h] [rbp-9Ch]
  PVOID v189; // [rsp+68h] [rbp-98h]
  int PruneFlag; // [rsp+70h] [rbp-90h]
  int v191; // [rsp+74h] [rbp-8Ch]
  void *Buf1; // [rsp+78h] [rbp-88h]
  unsigned int v193; // [rsp+80h] [rbp-80h] BYREF
  int v194; // [rsp+84h] [rbp-7Ch] BYREF
  int v195; // [rsp+88h] [rbp-78h]
  HDEV v196; // [rsp+90h] [rbp-70h] BYREF
  void *Buf2; // [rsp+98h] [rbp-68h]
  __int64 v198; // [rsp+A0h] [rbp-60h]
  char *v199; // [rsp+A8h] [rbp-58h]
  unsigned int v200; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v201; // [rsp+B8h] [rbp-48h]
  int v202; // [rsp+C0h] [rbp-40h] BYREF
  int v203; // [rsp+C4h] [rbp-3Ch] BYREF
  int v204; // [rsp+C8h] [rbp-38h]
  __int64 DeviceFromName; // [rsp+D0h] [rbp-30h]
  int CurrentWin32kSessionId; // [rsp+D8h] [rbp-28h] BYREF
  HDEV v207; // [rsp+E0h] [rbp-20h] BYREF
  HSEMAPHORE v208; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v209; // [rsp+F0h] [rbp-10h] BYREF
  HSEMAPHORE v210; // [rsp+F8h] [rbp-8h] BYREF
  HSEMAPHORE v211; // [rsp+100h] [rbp+0h] BYREF
  __int64 v212; // [rsp+108h] [rbp+8h] BYREF
  struct tagSIZE v213; // [rsp+110h] [rbp+10h] BYREF
  struct tagSIZE v214; // [rsp+118h] [rbp+18h] BYREF
  _ERESOURCE *v215; // [rsp+120h] [rbp+20h] BYREF
  PVOID v216; // [rsp+128h] [rbp+28h]
  _DWORD v217[2]; // [rsp+130h] [rbp+30h] BYREF
  struct tagSIZE *v218; // [rsp+138h] [rbp+38h]
  struct tagSIZE v219[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v220; // [rsp+150h] [rbp+50h]
  unsigned __int8 v225; // [rsp+1C8h] [rbp+C8h]
  unsigned int v226; // [rsp+1D0h] [rbp+D0h]

  v185 = 0;
  v187 = 0;
  v195 = a4 & 1;
  v191 = 0;
  v204 = 0;
  Buf2 = *(void **)(W32GetSessionState(a1) + 88);
  v12 = a5;
  WdLogSingleEntry4(4LL, (__int64)a1, (__int64)a3, a4, (__int64)a5);
  WdLogGlobalForLineNumber = 22197;
  v14 = PALLOCMEM(0x60uLL, 1936876615LL, v13);
  v199 = (char *)v14;
  v16 = (char *)v14;
  if ( !v14 )
  {
    goto LABEL_328;
  }
  *(_DWORD *)(v14 + 20) = 0;
  *(_QWORD *)(v14 + 24) = a3;
  v189 = PALLOCNOZ(0xDCuLL, 1986356295LL, v15);
  v216 = v189;
  v17 = (struct _devicemodeW *)v189;
  if ( !v189 )
  {
    goto LABEL_323;
  }
  v18 = a9;
  PruneFlag = a6 != 0;
  v19 = a9 != 0LL ? 4 : 1;
LABEL_4:
  LODWORD(v201) = v19;
  while ( 2 )
  {
    v20 = 0x1000000000LL;
    while ( 2 )
    {
      v21 = v185;
      v22 = 0LL;
      v188 = 0;
      v23 = 1;
      v184 = 1;
      v24 = 0LL;
      v196 = 0LL;
      v25 = 0;
      DeviceFromName = 0LL;
      v193 = 0;
      v200 = 0;
      LODWORD(v198) = 0;
      while ( 1 )
      {
        v26 = v21 < 0;
        if ( v21 )
        {
          break;
        }
        v27 = 0LL;
        Buf1 = 0LL;
        v196 = 0LL;
        if ( a1 )
        {
          if ( !v24 )
          {
            DeviceFromName = DrvGetDeviceFromName(a1);
            v28 = DeviceFromName;
            if ( !a5 )
            {
              v23 = 0;
              v184 = 0;
              goto LABEL_42;
            }
LABEL_41:
            v23 = v184;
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
          v188 = v22 + 1;
          v27 = (HDEV)*((_QWORD *)v12 + 7 * (unsigned int)v22 + 5);
          Buf1 = v27;
          v207 = v27;
          v28 = *((_QWORD *)v27 + 321);
          if ( v28 == v24 )
          {
            goto LABEL_117;
          }
          v29 = v187;
          if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
          {
            v29 = v187 ^ 1;
          }
          if ( v29 )
          {
            goto LABEL_117;
          }
          v30 = (_ERESOURCE **)Buf2;
          SEMOBJ<1>::SEMOBJ<1>(&v212, Buf2);
          SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v211, (__int64)&v207);
          SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v210, v30);
          SEMOBJ<8>::SEMOBJ<8>(&v209, (__int64)&v207);
          SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v208, v30);
          SEMOBJ<19>::SEMOBJ<19>(&v215, v30);
          ++*((_DWORD *)v27 + 3);
          PDEV::IncrementClientReferenceCount((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v27);
          if ( ((_DWORD)v27[10] & 0x400) != 0 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)*v30,
              v32);
            DrvEnableDisplay(v27);
            GreAcquireSemaphore<19,>(v30, v33, v34);
          }
          v35 = (*(_DWORD *)(v28 + 160) >> 2) & 1;
          v193 = 1;
          v200 = v35;
          SEMOBJ<19>::vUnlock(&v215, v31, v32);
          v36 = (_ERESOURCE *)v208;
          if ( v208 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v208, v24);
            v37 = GreGetCurrentThreadCrossSessionCheck();
            if ( v37 )
            {
              v61 = (*((_BYTE *)v37 + 18))-- == 1;
              if ( v61 )
              {
                *(_QWORD *)v37 &= ~0x400uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v36);
            v208 = 0LL;
          }
          if ( v209 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v209,
              v24);
            v209 = 0LL;
          }
          v38 = (_ERESOURCE *)v210;
          if ( v210 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v210, v24);
            v39 = GreGetCurrentThreadCrossSessionCheck();
            if ( v39 )
            {
              v61 = (*((_BYTE *)v39 + 14))-- == 1;
              if ( v61 )
              {
                *(_QWORD *)v39 &= ~0x40uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v38);
            v210 = 0LL;
          }
          v40 = (_ERESOURCE *)v211;
          if ( v211 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v211, v24);
            v41 = GreGetCurrentThreadCrossSessionCheck();
            if ( v41 )
            {
              v61 = (*((_BYTE *)v41 + 12))-- == 1;
              if ( v61 )
              {
                *(_QWORD *)v41 &= ~0x10uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v40);
            v211 = 0LL;
          }
          v22 = v212;
          if ( v212 )
          {
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v212,
              v24);
            v212 = 0LL;
          }
          v17 = (struct _devicemodeW *)v189;
          goto LABEL_41;
        }
LABEL_50:
        if ( v19 != 4 )
        {
          v20 = (__int64)Buf2;
          v46 = 0;
          v28 = *((_QWORD *)Buf2 + 137);
          while ( v28 && v46 != (_DWORD)v22 )
          {
            v28 = *(_QWORD *)(v28 + 128);
            ++v46;
          }
          v22 = (unsigned int)(v22 + 1);
          v188 = v22;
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
          v58 = *(_QWORD *)(W32GetSessionState(v20) + 88);
          if ( *(_DWORD *)(v58 + 1128) || v19 == 3 )
          {
            v59 = -1;
          }
          else
          {
            v59 = *(_WORD *)(W32GetUserSessionState(v57, v56) + 56328);
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v28, v59, &v200, &v193) )
          {
            goto LABEL_122;
          }
          if ( v19 == 1 || v19 == 3 )
          {
            if ( !v193 )
            {
              goto LABEL_116;
            }
            if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
            {
              if ( !v187 )
              {
                goto LABEL_116;
              }
            }
            else if ( v187 )
            {
              goto LABEL_116;
            }
            goto LABEL_132;
          }
          if ( v19 == 2 )
          {
            v60 = *(_DWORD *)(v28 + 160);
            if ( (v60 & 8) != 0 )
            {
              if ( !v193 || !v187 )
              {
                goto LABEL_116;
              }
LABEL_132:
              DisplayDriverNames = DrvGetDisplayDriverNames(v28, v22, v24);
              if ( !DisplayDriverNames )
              {
                goto LABEL_116;
              }
              v64 = *(_DWORD *)(v28 + 160);
              Buffer = 0LL;
              v194 = 0;
              if ( (v64 & 8) != 0 )
              {
                v65 = 4;
                DriverCapableOverRide = 0;
                DriverAccelerationsLevel = 0;
              }
              else
              {
                v65 = 1;
                DriverCapableOverRide = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
                DriverAccelerationsLevel = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
              }
              if ( a2 )
              {
                v68 = a2;
              }
              else
              {
                memset(v17, 0, sizeof(struct _devicemodeW));
                v68 = v17;
                v17->dmSize = 220;
              }
              v69 = DrvProbeAndCaptureDevmode(
                      (struct tagGRAPHICS_DEVICE *)v28,
                      (struct _devicemodeW **)&Buffer,
                      &v194,
                      0LL,
                      v68,
                      0,
                      PruneFlag,
                      a7,
                      a8,
                      0LL);
              if ( v69 == 1073741839 )
              {
                DrvLogDisplayDriverEvent(4LL);
                goto LABEL_141;
              }
              if ( v69 == -1073741776 )
              {
                v74 = *(struct _devicemodeW **)(*((_QWORD *)v199 + 5) + 2584LL);
                if ( Buffer && Buffer != v189 )
                {
                  GreDeleteFastMutex((char *)Buffer);
                  Buffer = 0LL;
                }
                v69 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _devicemodeW **)&Buffer,
                        &v194,
                        0LL,
                        v74,
                        0,
                        PruneFlag,
                        a7,
                        a8,
                        0LL);
              }
              if ( v69 >= 0 )
              {
LABEL_141:
                v27 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _DRV_NAMES *)DisplayDriverNames,
                        (struct _devicemodeW *)Buffer,
                        a3,
                        DriverCapableOverRide,
                        DriverAccelerationsLevel,
                        v195,
                        (a4 >> 2) & 1,
                        v65,
                        &v196);
                if ( !v27 && (*(_DWORD *)(v28 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v58 + 1056) = 5;
                }
              }
              else
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v27 = (HDEV)Buf1;
                if ( (*(_DWORD *)(v28 + 160) & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v58 + 1056) = 4;
                }
              }
              v71 = a2;
              if ( (*(_DWORD *)(v28 + 160) & 8) != 0 || a2 )
              {
                goto LABEL_175;
              }
              if ( !v27 )
              {
                DrvLogDisplayDriverEvent(4LL);
                v72 = (char *)Buffer;
                if ( Buffer )
                {
                  if ( *((_DWORD *)Buffer + 42) == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL);
                    v72 = (char *)Buffer;
                  }
                  v73 = (struct _devicemodeW *)v189;
                  if ( v72 != v189 )
                  {
                    GreDeleteFastMutex(v72);
                    Buffer = 0LL;
                  }
                }
                else
                {
                  v73 = (struct _devicemodeW *)v189;
                }
                memset(v73, 0, sizeof(struct _devicemodeW));
                v183 = a8;
                v180 = a7;
                CheckStampa = PruneFlag;
                v73->dmSize = 220;
                v75 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _devicemodeW **)&Buffer,
                        &v194,
                        0LL,
                        v73,
                        1,
                        CheckStampa,
                        v180,
                        v183,
                        0LL);
                v76 = Buffer;
                if ( v75 >= 0 )
                {
                  v27 = hCreateHDEV(
                          (struct tagGRAPHICS_DEVICE *)v28,
                          (struct _DRV_NAMES *)DisplayDriverNames,
                          (struct _devicemodeW *)Buffer,
                          a3,
                          DriverCapableOverRide,
                          DriverAccelerationsLevel,
                          v195,
                          (a4 >> 2) & 1,
                          1u,
                          &v196);
                  if ( v27 )
                  {
                    goto LABEL_170;
                  }
                  v76 = Buffer;
                  if ( *((_DWORD *)Buffer + 43) != 640
                    || *((_DWORD *)Buffer + 44) != 480
                    || *((_DWORD *)Buffer + 42) != 4 )
                  {
                    if ( Buffer != v73 )
                    {
                      GreDeleteFastMutex((char *)Buffer);
                      Buffer = 0LL;
                    }
                    memset(v73, 0, sizeof(struct _devicemodeW));
                    v73->dmSize = 220;
                    v77 = a8;
                    v73->dmBitsPerPel = (*(_DWORD *)(v28 + 160) & 0x800000) != 0 ? 32 : 4;
                    v181 = a7;
                    CheckStampb = PruneFlag;
                    v73->dmPelsWidth = 640;
                    v73->dmPelsHeight = 480;
                    v73->dmFields = 1835008;
                    if ( (int)DrvProbeAndCaptureDevmode(
                                (struct tagGRAPHICS_DEVICE *)v28,
                                (struct _devicemodeW **)&Buffer,
                                &v194,
                                0LL,
                                v73,
                                0,
                                CheckStampb,
                                v181,
                                v77,
                                0LL) >= 0 )
                    {
                      v27 = hCreateHDEV(
                              (struct tagGRAPHICS_DEVICE *)v28,
                              (struct _DRV_NAMES *)DisplayDriverNames,
                              (struct _devicemodeW *)Buffer,
                              a3,
                              DriverCapableOverRide,
                              DriverAccelerationsLevel,
                              v195,
                              (a4 >> 2) & 1,
                              1u,
                              &v196);
                    }
LABEL_170:
                    v76 = Buffer;
                  }
                }
                if ( v76 )
                {
                  dmPelsHeight = v76[44];
                  dmPelsWidth = v76[43];
                  v80 = v27 != 0LL;
                }
                else
                {
                  dmPelsHeight = v73->dmPelsHeight;
                  LODWORD(v80) = 2;
                  dmPelsWidth = v73->dmPelsWidth;
                }
                DrvDxgkLogCodePointPacket(26LL, v80, dmPelsWidth, dmPelsHeight);
                v71 = 0LL;
LABEL_175:
                if ( !v27 && !v71 )
                {
                  *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v70) + 88) + 1168LL) = v28;
                  DrvLogDisplayDriverEvent(2LL);
                }
              }
              if ( Buffer && Buffer != v189 )
              {
                GreDeleteFastMutex((char *)Buffer);
              }
              GreDeleteFastMutex((char *)DisplayDriverNames);
              v16 = v199;
              goto LABEL_182;
            }
            if ( (v60 & 0x2000000) != 0 || v191 )
            {
              goto LABEL_116;
            }
            v61 = !UserIsDisconnectConnection(v20, v22, v24);
          }
          else
          {
            WdLogSingleEntry0(1LL);
            v62 = *(_DWORD *)(v28 + 160);
            WdLogGlobalForLineNumber = 22615;
            if ( (v62 & 8) != 0 )
            {
              goto LABEL_116;
            }
            v61 = v191 == 0;
          }
          if ( !v61 )
          {
            goto LABEL_116;
          }
          goto LABEL_132;
        }
        if ( v25 >= *((unsigned __int16 *)v18 + 10) )
        {
          goto LABEL_124;
        }
        v45 = 296LL * v25;
        if ( (*(_QWORD *)((_BYTE *)v18 + v45 + 56) & 0x1000000000LL) == 0 )
        {
          if ( IsPrimaryPathInCloneGroup(v18, v25) && *(int *)((char *)v18 + v45 + 248) >= 0 )
          {
            v28 = *((_QWORD *)Buf2 + 137);
            if ( v28 )
            {
              while ( (*(_DWORD *)(v28 + 160) & 0x800000) == 0
                   || *(_DWORD *)(v28 + 240) != *(_DWORD *)((char *)v18 + v45 + 72)
                   || *(_DWORD *)(v28 + 244) != *(_DWORD *)((char *)v18 + v45 + 76)
                   || *(_DWORD *)(v28 + 248) != *(_DWORD *)((char *)v18 + v45 + 80) )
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
              v44 = DrvGetDisplayDriverNames(v28, v22, v24);
              if ( v44 )
              {
                if ( v25 >= *((unsigned __int16 *)v18 + 10) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22459;
                }
                v47 = 296LL * v25;
                if ( _bittest64((const signed __int64 *)((char *)v18 + v47 + 56), 0x24u) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22460;
                }
                if ( !*(_QWORD *)((char *)v18 + v47 + 304) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22462;
                }
                v48 = Buf2;
                v49 = *((_WORD *)Buf2 + 540);
                if ( !v49 )
                {
                  v202 = 0;
                  GetDpiSetting(1LL, (__int64)&v202, v42, v43);
                  v49 = v202;
                  v48[540] = v202;
                }
                *(_WORD *)(*(_QWORD *)((char *)v18 + v47 + 304) + 166LL) = v49;
                v50 = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
                v51 = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
                v52 = hCreateHDEV(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        (struct _DRV_NAMES *)v44,
                        *(struct _devicemodeW **)((char *)v18 + v47 + 304),
                        a3,
                        v51,
                        v50,
                        v195,
                        (a4 >> 2) & 1,
                        1u,
                        &v196);
                GreDeleteFastMutex((char *)v44);
                if ( v52 )
                {
                  v53 = *(_DWORD *)((char *)v18 + v47 + 276);
                  v27 = v52;
                  *((_DWORD *)v52 + 634) = v53;
                  goto LABEL_80;
                }
                v27 = 0LL;
LABEL_83:
                *((_QWORD *)Buf2 + 146) = v28;
                DrvLogDisplayDriverEvent(2LL);
LABEL_85:
                if ( !IsPrimaryPathInCloneGroup(v18, v25) || *((int *)v18 + 74 * v25 + 62) < 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 22507;
                }
                for ( i = 0; i < *((_WORD *)v18 + 10); ++i )
                {
                  v55 = 296LL * i;
                  if ( *(_DWORD *)((char *)v18 + v55 + 240) == *((_DWORD *)v18 + 74 * v25 + 60) )
                  {
                    *(_DWORD *)((char *)v18 + v55 + 248) = -1073741823;
                  }
                }
              }
              else if ( !v27 )
              {
                goto LABEL_83;
              }
            }
LABEL_80:
            LODWORD(v198) = v25 + 1;
LABEL_182:
            if ( v27 )
            {
LABEL_183:
              WdLogSingleEntry0(5LL);
              v82 = *(_DWORD *)(v28 + 160);
              WdLogGlobalForLineNumber = 22949;
              v191 = 1;
              if ( v200 )
              {
                v83 = v82 | 4;
              }
              else
              {
                v83 = v82 & 0xFFFFFFFB;
              }
              *(_DWORD *)(v28 + 160) = v83;
              if ( !v196 )
              {
                if ( a5 )
                {
                  v84 = *((_DWORD *)a5 + 5);
                  if ( v84 )
                  {
                    v85 = (HDEV *)((char *)a5 + 40);
                    v81 = v84;
                    do
                    {
                      v86 = *v85;
                      v85 += 7;
                      v87 = v196;
                      if ( v28 == *((_QWORD *)v86 + 321) )
                      {
                        v87 = v86;
                      }
                      v196 = v87;
                      --v81;
                    }
                    while ( v81 );
                  }
                }
              }
              v88 = v16 + 20;
              *(_QWORD *)&v16[56 * *((unsigned int *)v16 + 5) + 40] = v27;
              *(_QWORD *)&v16[56 * *((unsigned int *)v16 + 5) + 48] = v196;
              v89 = *((_DWORD *)v16 + 5);
              if ( v89 + 2 >= v89 )
              {
                v90 = v16;
                *v88 = v89 + 1;
                v91 = 96LL * (v89 + 2);
                if ( v91 > 0xFFFFFFFF || (v199 = (char *)PALLOCMEM(v91, 1936876615LL, v81), (v16 = v199) == 0LL) )
                {
                  v23 = v184;
                  v21 = -1073741670;
                  v16 = v90;
                  v199 = v90;
                  v12 = a5;
                  v185 = -1073741670;
                  goto LABEL_119;
                }
                memmove(v199, v90, 96LL * (unsigned int)*v88);
                GreDeleteFastMutex(v90);
              }
            }
LABEL_116:
            v23 = v184;
LABEL_117:
            v12 = a5;
            goto LABEL_118;
          }
          v23 = v184;
        }
        LODWORD(v198) = v25 + 1;
LABEL_118:
        v21 = v185;
LABEL_119:
        v17 = (struct _devicemodeW *)v189;
        v20 = 0x1000000000LL;
        v19 = v201;
        v18 = a9;
        v25 = v198;
        v22 = v188;
        v24 = DeviceFromName;
        if ( !v23 )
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
        if ( !v191 )
        {
          if ( v19 == 1 )
          {
            WdLogSingleEntry0(5LL);
            v12 = a5;
            v19 = 2;
            WdLogGlobalForLineNumber = 23091;
            v20 = 0x1000000000LL;
            LODWORD(v201) = 2;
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
          if ( v188 )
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
        if ( !v187 )
        {
          WdLogSingleEntry0(5LL);
          v12 = a5;
          WdLogGlobalForLineNumber = 23133;
          goto LABEL_126;
        }
        v92 = v16;
        if ( (a4 & 2) != 0 )
        {
          goto LABEL_324;
        }
        v226 = 0;
        v199 = 0LL;
        v93 = 0;
        v94 = 0LL;
        v95 = (MULTIDEVLOCKOBJ *)Win32AllocPoolImpl(256LL, 0x60uLL, 0x6C6D6847u);
        v97 = v95;
        if ( !v95 )
        {
          goto LABEL_322;
        }
        *(_QWORD *)v95 = 1LL;
        *((_QWORD *)v95 + 1) = 0LL;
        MULTIDEVLOCKOBJ::vInit(v95, (struct _MDEV *)v16, v96);
        v100 = 0;
        v101 = 0;
        if ( (*(_DWORD *)v97 & 1) == 0 )
        {
          goto LABEL_320;
        }
        MULTIDEVLOCKOBJ::vLock(v97, v98, v99);
        v103 = *((_DWORD *)v16 + 5);
        v104 = 0;
        v189 = v97;
        LODWORD(a9) = 0;
        if ( !v103 )
        {
          goto LABEL_227;
        }
        v189 = v97;
        v102 = 4294967291LL;
        LODWORD(a9) = 0;
        while ( 1 )
        {
          v105 = *(unsigned int **)(*(_QWORD *)&v16[56 * v104 + 40] + 2568LL);
          v106 = v105[40];
          if ( (v106 & 8) == 0 )
          {
            break;
          }
          if ( (v106 & 4) != 0 )
          {
            v106 &= ~4u;
            v105[40] = v106;
LABEL_221:
            if ( (v106 & 4) != 0 )
            {
              if ( v94 )
              {
                LODWORD(a9) = -1073741438;
                v105[40] = v106 & 0xFFFFFFFB;
              }
              else
              {
                v94 = v105;
                v93 = v104;
              }
            }
          }
          v103 = *((_DWORD *)v16 + 5);
          if ( ++v104 >= v103 )
          {
            v226 = v93;
            v199 = (char *)v94;
LABEL_227:
            v107 = 16 * v103;
            Buf2 = PALLOCNOZ(v107, 1936876615LL, v102);
            v108 = Buf2;
            v110 = PALLOCNOZ(v107, 1936876615LL, v109);
            Buf1 = v110;
            v113 = v110;
            if ( v108 )
            {
              if ( v110 )
              {
                v114 = 0;
                v188 = 0;
                v115 = 0;
                if ( *((_DWORD *)v92 + 5) )
                {
                  do
                  {
                    v116 = 2LL * v115;
                    v117 = *(_QWORD *)&v92[56 * v115 + 40];
                    v118 = *(_DWORD **)(v117 + 2584);
                    v108[2 * v116] = v118[19];
                    v108[2 * v116 + 1] = v118[20];
                    v108[2 * v116 + 2] = v118[19] + v118[43];
                    v108[2 * v116 + 3] = v118[20] + v118[44];
                    if ( (*(_DWORD *)(*(_QWORD *)(v117 + 2568) + 160LL) & 8) == 0 )
                    {
                      if ( !v94 && !v118[19] && !v118[20] )
                      {
                        v93 = v115;
                        v94 = *(unsigned int **)(v117 + 2568);
                      }
                      ++v114;
                    }
                    ++v115;
                  }
                  while ( v115 < *((_DWORD *)v92 + 5) );
                  v113 = Buf1;
                  v188 = v114;
                  v226 = v93;
                  v199 = (char *)v94;
                }
                memmove(v113, v108, v107);
                v123 = *(_QWORD *)(W32GetSessionState(v119) + 88);
                v201 = v123;
                if ( !*(_DWORD *)(v123 + 1112) )
                {
                  v124 = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v121, v120, (__int64)v122)
                       ? 0
                       : *(_DWORD *)(v123 + 1120);
                  *(_DWORD *)(v123 + 1124) = v124;
                  if ( v124 )
                  {
                    v125 = *(_DWORD *)(v123 + 1136);
                    v121 = 96LL;
                    if ( v125 > 0x60 )
                    {
                      v121 = 480LL;
                      if ( v125 >= 0x1E0 )
                      {
                        LOWORD(v125) = 480;
                      }
                    }
                    else
                    {
                      LOWORD(v125) = 96;
                    }
                    *(_WORD *)(v123 + 1080) = v125;
                  }
                }
                j = 32LL;
                v127 = *(_QWORD *)&v92[56 * v93 + 40];
                DeviceFromName = v127;
                *(_DWORD *)(*(_QWORD *)(v127 + 2568) + 160LL) |= 4u;
                if ( *((_DWORD *)v92 + 5) )
                {
                  while ( 1 )
                  {
                    v128 = 56LL * v100;
                    v198 = v128;
                    v129 = *(_QWORD *)&v92[v128 + 40];
                    v121 = *(unsigned int *)(*(_QWORD *)(v129 + 2568) + 160LL);
                    if ( (v121 & 0x800000) != 0 )
                    {
                      break;
                    }
                    if ( (v121 & 0x2000000) != 0 )
                    {
                      v203 = 0;
                      DpiInfoFromPrimaryMonitor = UserGetDpiInfoFromPrimaryMonitor((_OWORD *)(v129 + 2440), &v203);
                      if ( DpiInfoFromPrimaryMonitor >= 0 )
                      {
                        *(_DWORD *)&v92[v128 + 92] = v203;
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
                    if ( ++v100 >= *((_DWORD *)v92 + 5) )
                    {
                      v127 = DeviceFromName;
                      v123 = v201;
                      v94 = (unsigned int *)v199;
                      v108 = Buf2;
                      goto LABEL_264;
                    }
                  }
                  v130 = 0;
                  if ( v100 == v226 )
                  {
                    v130 = 32;
                  }
                  v131 = *(_DWORD *)(v129 + 2532) & 0xFFFFFFDF | v130;
                  *(_DWORD *)(v129 + 2532) = v131;
                  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v131);
                  v133 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                           *(_QWORD *)(*(_QWORD *)(v129 + 2568) + 232LL),
                           *(unsigned int *)(*(_QWORD *)(v129 + 2568) + 248LL),
                           0LL,
                           v129 + 2120,
                           v129 + 2440);
                  if ( v133 < 0 )
                  {
                    WdLogSingleEntry3(
                      2LL,
                      v133,
                      *(_QWORD *)(*(_QWORD *)(v129 + 2568) + 232LL),
                      *(unsigned int *)(*(_QWORD *)(v129 + 2568) + 248LL));
                    WdLogGlobalForLineNumber = 23381;
                  }
                  v121 = v198;
                  *(_DWORD *)&v92[v198 + 92] = *(_DWORD *)(v129 + 2536);
                  goto LABEL_261;
                }
LABEL_264:
                if ( !*(_DWORD *)(v123 + 1112) )
                {
                  *(_DWORD *)(v123 + 1124) = 0;
                  a6 = 0;
                  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v121, 32LL, (__int64)v122) )
                  {
                    v142 = *(_DWORD *)(v127 + 3544);
                    if ( v142 )
                    {
                      v121 = 96 * HIWORD(v142) + 50;
                      *(_WORD *)(v123 + 1080) = (unsigned int)v121 / 0x64;
                    }
                    else
                    {
                      if ( wcsncmp(*((const wchar_t **)v94 + 25), L"WORKERDD", v94[64])
                        && wcsncmp(*((const wchar_t **)v94 + 25), L"TSDDD", v94[64]) )
                      {
                        *(_DWORD *)(v123 + 1120) = 1;
                        *(_DWORD *)(v123 + 1124) = 1;
                      }
                      GetDpiSetting(2LL, (__int64)&a6, v143, v144);
                      v145 = a6;
                      *(_DWORD *)(v123 + 1136) = a6;
                      if ( v145 <= 0x60 )
                      {
                        v145 = 96;
                        a6 = 96;
                      }
                      v121 = 480LL;
                      if ( v145 >= 0x1E0 )
                      {
                        LOWORD(v145) = 480;
                        a6 = 480;
                      }
                      *(_WORD *)(v123 + 1080) = v145;
                    }
                    for ( j = 0LL; (unsigned int)j < *((_DWORD *)v92 + 5); *(_WORD *)(v121 + 166) = *(_WORD *)(v123 + 1080) )
                    {
                      v146 = *(unsigned __int16 *)(v123 + 1080);
                      v147 = (unsigned int)j;
                      j = (unsigned int)(j + 1);
                      v148 = *(_QWORD *)&v92[56 * v147 + 40];
                      *(_DWORD *)(v148 + 2164) = v146;
                      *(_DWORD *)(v148 + 2160) = v146;
                      v121 = *(_QWORD *)(v148 + 2584);
                    }
                  }
                  else
                  {
                    v121 = (unsigned int)(96 * *(_DWORD *)(v127 + 2452) + 50);
                    j = (unsigned int)v121 / 0x64;
                    if ( (_WORD)j )
                    {
                      SetDpiSetting(v121, (unsigned __int16)j, (__int64)v122, v135);
                    }
                    v136 = *(_DWORD *)(v123 + 1120);
                    *(_DWORD *)(v123 + 1124) = v136;
                    if ( v136 )
                    {
                      v137 = *(_DWORD *)(v123 + 1136);
                      a6 = v137;
                      if ( v137 <= 0x60 )
                      {
                        v137 = 96;
                        a6 = 96;
                      }
                      v121 = 480LL;
                      if ( v137 >= 0x1E0 )
                      {
                        LOWORD(v137) = 480;
                        a6 = 480;
                      }
                      v122 = (_WORD *)(v123 + 1080);
                      *(_WORD *)(v123 + 1080) = v137;
                    }
                    else
                    {
                      v138 = *(_DWORD *)(v127 + 2448);
                      v122 = (_WORD *)(v123 + 1080);
                      if ( v138 )
                      {
                        v121 = (unsigned int)(96 * v138 + 50);
                        j = (unsigned int)v121 / 0x64;
                        *v122 = j;
                      }
                      else
                      {
                        *v122 = 96;
                      }
                    }
                    for ( k = 0; k < *((_DWORD *)v92 + 5); ++k )
                    {
                      v140 = (unsigned __int16)*v122;
                      v121 = *(_QWORD *)&v92[56 * k + 40];
                      j = *(_QWORD *)(v121 + 2584);
                      *(_DWORD *)(v121 + 2164) = v140;
                      *(_DWORD *)(v121 + 2160) = v140;
                      *(_WORD *)(j + 166) = *v122;
                      if ( *(_DWORD *)(v123 + 1124) )
                      {
                        v141 = 100 * (unsigned __int16)*v122;
                        *(_DWORD *)(v121 + 2524) = 1234568;
                        j = (v141 + 48) / 0x60u;
                        *(_DWORD *)(v121 + 2448) = j;
                      }
                    }
                  }
                  *(_DWORD *)(v123 + 1112) = 1;
                }
                if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v121, j, (__int64)v122) )
                {
                  v150 = 0;
                  v151 = 1;
                  LODWORD(v198) = 1;
                  if ( *((_DWORD *)v92 + 5) )
                  {
                    do
                    {
                      v152 = *(_QWORD *)&v92[56 * v150 + 40];
                      v225 = ((*(_DWORD *)(*(_QWORD *)(v152 + 2584) + 84LL) - 1) & 0xFFFFFFFD) == 0;
                      v153 = AdjustForOrientation(
                               *(_DWORD *)(v152 + 2128) / 0x3E8u,
                               *(_DWORD *)(v152 + 2132) / 0x3E8u,
                               v225);
                      v154 = *(_DWORD *)(v152 + 2140);
                      v155 = *(_DWORD *)(v152 + 2136);
                      v214 = v153;
                      v157 = AdjustForOrientation(v155, v154, v156);
                      v158 = *(_DWORD *)(v152 + 3544);
                      v213 = v157;
                      v217[0] = v159;
                      v218 = v219;
                      *(_OWORD *)&v219[0].cx = 0LL;
                      v217[1] = 32;
                      v220 = 0LL;
                      if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)v217, v160, v161, v162) < 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 23595;
                      }
                      v182 = (struct _DPI_INFORMATION *)(v152 + 2440);
                      if ( v158 )
                      {
                        FillDpiInfo(
                          &v214,
                          &v213,
                          (struct tagSIZE)v219,
                          v163,
                          0,
                          HIWORD(v158),
                          CheckStamp,
                          (struct tagSIZE *)v182);
                        *(_DWORD *)(v152 + 2532) |= 0x200u;
                        v151 = v198;
                      }
                      else
                      {
                        *(_DWORD *)(v152 + 2532) &= ~0x200u;
                        v151 = 0;
                        ExplicitScope = *(unsigned __int16 *)(v123 + 1080);
                        LODWORD(v198) = 0;
                        FillDpiInfo(
                          &v214,
                          &v213,
                          (struct tagSIZE)v219,
                          v163,
                          ExplicitScope,
                          0,
                          CheckStamp,
                          (struct tagSIZE *)v182);
                      }
                      GetRemoteScaleOverrideTestHook(
                        (char *)(*(_QWORD *)(v152 + 2568) + 64LL),
                        v164,
                        (struct _DPI_INFORMATION *)(v152 + 2440));
                      ++v150;
                      *(_DWORD *)(v152 + 2532) = *(_DWORD *)(v152 + 2532) & 0xFFFFFF7F | (v225 << 7);
                    }
                    while ( v150 < *((_DWORD *)v92 + 5) );
                    v127 = DeviceFromName;
                  }
                  v108 = Buf2;
                  v204 = 1;
                }
                else
                {
                  v151 = 0;
                }
                UserSetScaleFactorsFromRemoteMetric(v151, v149);
                v165 = *(_DWORD *)(v127 + 2452);
                v166 = v188;
                *(_WORD *)(v123 + 1082) = (96 * v165 + 50) / 0x64u;
                v113 = Buf1;
                AlignRects((struct tagRECT *)Buf1, v166, v226);
                if ( memcmp(v113, v108, 16LL * v166) )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 23676;
                }
                v167 = 0;
                if ( *((_DWORD *)v92 + 5) )
                {
                  do
                  {
                    v168 = 56LL * v167;
                    v169 = *(_QWORD *)&v92[v168 + 40];
                    *(_QWORD *)(v169 + 2576) = *((_QWORD *)v113 + 2 * v167);
                    v170 = *(void (__fastcall **)(__int64, __int64))(v169 + 3376);
                    if ( v170 )
                    {
                      v170((*(_QWORD *)(v169 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v169 + 2544) != 0LL), 2LL);
                    }
                    v171 = *((_OWORD *)v113 + v167++);
                    *(_OWORD *)&v92[v168 + 56] = v171;
                    *(_DWORD *)&v92[v168 + 72] = *(_DWORD *)(v169 + 2448);
                  }
                  while ( v167 < *((_DWORD *)v92 + 5) );
                  v108 = Buf2;
                }
                CalculateUniformSpaceMapping((struct _MDEV *)v92);
              }
              GreDeleteFastMutex((char *)v108);
            }
            v172 = (MULTIDEVLOCKOBJ *)v189;
            v97 = (MULTIDEVLOCKOBJ *)v189;
            if ( v113 )
            {
              GreDeleteFastMutex((char *)v113);
            }
            MULTIDEVLOCKOBJ::vUnlock(v172, v111, v112);
            v173 = v216;
            v16 = v92;
            v189 = v216;
            if ( v204 )
            {
              CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
              ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, (PCSID)&CurrentWin32kSessionId, 0, 0);
              v189 = v173;
            }
            v101 = (int)a9;
            if ( v97 )
            {
LABEL_320:
              MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v97, v98, v99);
            }
            if ( v101 < 0 )
            {
              goto LABEL_322;
            }
LABEL_324:
            v174 = (char *)v189;
            if ( v189 )
            {
              goto LABEL_327;
            }
            goto LABEL_328;
          }
        }
        if ( !v94 )
        {
          v93 = v104;
        }
        goto LABEL_221;
      }
      break;
    }
    v12 = a5;
LABEL_124:
    if ( v191 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 23065;
      v19 = 1;
      LODWORD(v201) = 1;
LABEL_126:
      v187 = 1;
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
  v174 = (char *)v189;
LABEL_327:
  GreDeleteFastMutex(v174);
LABEL_328:
  WdLogSingleEntry1(5LL, (__int64)v16);
  result = (struct _MDEV *)v16;
  WdLogGlobalForLineNumber = 23852;
  return result;
}
