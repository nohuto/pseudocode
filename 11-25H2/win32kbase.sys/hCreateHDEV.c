/*
 * XREFs of ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 *     HmgShareLockCheck
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     memcmp
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

HDEV __fastcall hCreateHDEV(
        struct tagGRAPHICS_DEVICE *a1,
        struct _DRV_NAMES *a2,
        struct _devicemodeW *a3,
        void *a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        HDEV *a10)
{
  struct tagGRAPHICS_DEVICE *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  HDEV v16; // rsi
  HDEV v17; // rbx
  BOOL v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r9
  struct tagGRAPHICS_DEVICE *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  _WORD *v28; // r15
  HDEV v29; // r13
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 dmDriverExtra; // rax
  size_t v33; // r8
  int v34; // eax
  int v35; // eax
  BOOL v36; // ecx
  int v37; // eax
  int v38; // eax
  HDEV v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  HDEV result; // rax
  int v72; // eax
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rbx
  char *v76; // r13
  struct _LDEV *Driver; // rax
  char *v78; // r15
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  HDEV v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // r8
  __int64 v92; // rcx
  PVOID v93; // rax
  void *v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  HDEV v99; // [rsp+68h] [rbp-51h] BYREF
  HDEV v100; // [rsp+70h] [rbp-49h] BYREF
  HDEV v101; // [rsp+78h] [rbp-41h] BYREF
  HDEV v102; // [rsp+80h] [rbp-39h]
  HDEV v103; // [rsp+88h] [rbp-31h] BYREF
  __int64 v104[13]; // [rsp+90h] [rbp-29h] BYREF

  v11 = a1;
  WdLogSingleEntry5(4LL, (__int64)a1, (__int64)a4, a5, a6, a9);
  WdLogGlobalForLineNumber = 20693;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v18 = 0;
  v20 = *(_QWORD *)(W32GetSessionState(v13, v12, v14, v15) + 88);
  *a10 = 0LL;
  if ( v11 != (struct tagGRAPHICS_DEVICE *)-4LL )
  {
    if ( !a3 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 20725;
      return 0LL;
    }
    v16 = (HDEV)hdevEnumerate<1>(0LL, v19, v21, v22);
    if ( v16 )
    {
      while ( 1 )
      {
        v25 = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)v16 + 321);
        v101 = v16;
        if ( (((unsigned __int64)v25 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && v11 == v25 )
        {
          break;
        }
LABEL_41:
        v16 = (HDEV)hdevEnumerate<1>(v16, v23, v21, v24);
        if ( !v16 )
        {
          if ( v18 )
          {
            if ( v17 )
            {
              a10 = (HDEV *)v17;
              PDEVOBJ::vUnreferencePdev((HDEV *)&a10, v23, v21, v24);
            }
            WdLogSingleEntry0(5LL);
            WdLogGlobalForLineNumber = 20944;
            return 0LL;
          }
          if ( v17 )
          {
            GreAcquireSemaphore<19,>((_ERESOURCE **)v20, v23, v21);
            *((_QWORD *)v17 + 4) = 0LL;
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)v20,
              v43);
            GreAcquireSemaphore<1,>((__int64 *)v20, v44, v45);
            GreAcquireSemaphore<4,PDEVOBJ>((__int64)v17, v46, v47);
            GreAcquireSemaphore<6,>((_ERESOURCE **)v20, v48, v49);
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v17, v50, v51);
            GreAcquireSemaphore<10,>((_ERESOURCE **)v20, v52, v53);
            GreAcquireSemaphore<19,>((_ERESOURCE **)v20, v54, v55);
            ++*((_DWORD *)v17 + 3);
            if ( ((_DWORD)v17[10] & 0x400) != 0 )
            {
              GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                *(_QWORD *)v20,
                v56);
              DrvEnableDisplay(v17, v57, v58, v59);
              GreAcquireSemaphore<19,>((_ERESOURCE **)v20, v60, v61);
            }
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)v20,
              v56);
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *((_QWORD *)v17 + 6),
              v62);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v20, v63, v64);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v20, v65, v66);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v17, v67, v68);
            GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v20, v69, v70);
            WdLogSingleEntry1(5LL, (__int64)v17);
            result = v17;
            WdLogGlobalForLineNumber = 21030;
            return result;
          }
          goto LABEL_50;
        }
      }
      GreAcquireSemaphore<1,>((__int64 *)v20, v23, v21);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v16, v26, v27);
      v28 = (_WORD *)*((_QWORD *)v16 + 323);
      v29 = 0LL;
      v102 = 0LL;
      if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v101) )
      {
        dmDriverExtra = a3->dmDriverExtra;
        if ( (_WORD)dmDriverExtra != v28[35] )
        {
          if ( (_WORD)dmDriverExtra
            || (v34 = memcmp(a3, v28, 0x46uLL), v30 = 0LL, v34)
            || (v35 = memcmp(&a3->dmFields, v28 + 36, 0x94uLL), v30 = 0LL, v35) )
          {
            v36 = v30;
          }
          else
          {
            v36 = 1;
          }
LABEL_17:
          v38 = *((_DWORD *)v16 + 10);
          if ( (v38 & 0x80000) == 0
            && *((void **)v16 + 320) == a4
            && *((_DWORD *)v16 + 650) == a5
            && *((_DWORD *)v16 + 651) == a6
            && v36
            && a8 == (_DWORD)v30 )
          {
            if ( !v17 )
            {
LABEL_26:
              PDEVOBJ::vReferencePdev((PDEVOBJ *)&v101, a6, v30, v31);
              v17 = v16;
              goto LABEL_29;
            }
            if ( (v38 & 0x400) == 0 )
            {
              v29 = v17;
              goto LABEL_26;
            }
          }
          else
          {
            if ( a7 != 1 )
            {
              v39 = v102;
              v29 = v16;
              goto LABEL_31;
            }
            v18 = 1;
          }
LABEL_29:
          v39 = v29;
LABEL_31:
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v16 + 6),
            v30);
          if ( v29 )
          {
            if ( *(_DWORD *)(v20 + 1064) )
            {
              *(_DWORD *)(v20 + 1064) = 0;
              v18 = DrvDisableMDEVChildren(*(struct _MDEV **)(v20 + 1072), 0, 0) == 0;
            }
            if ( ((_DWORD)v29[10] & 0x400) == 0 )
            {
              if ( (unsigned int)DrvDisableDisplay(v29, 0LL, v41, v42) )
              {
                *a10 = v29;
              }
              else
              {
                v18 = 1;
              }
            }
          }
          GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v20, v40, v41);
          if ( v39 )
          {
            v103 = v39;
            PDEVOBJ::vUnreferencePdev(&v103, v23, v21, v24);
          }
          v11 = a1;
          goto LABEL_41;
        }
        v33 = dmDriverExtra + 220;
      }
      else
      {
        v33 = 220LL;
      }
      v37 = memcmp(a3, v28, v33);
      v30 = 0LL;
      v36 = v37 == 0;
      goto LABEL_17;
    }
LABEL_50:
    if ( *(_DWORD *)(v20 + 1064) != (_DWORD)v16 )
    {
      *(_DWORD *)(v20 + 1064) = (_DWORD)v16;
      SEMOBJ<1>::SEMOBJ<1>((__int64 *)&v100, (_QWORD *)v20);
      v72 = DrvDisableMDEVChildren(*(struct _MDEV **)(v20 + 1072), 0, 0);
      v74 = (__int64)v100;
      if ( !v72 )
      {
        if ( v100 )
        {
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            (__int64)v100,
            v21);
          v100 = v16;
        }
        goto LABEL_85;
      }
      v18 = (int)v16;
      if ( v100 )
      {
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v100,
          v21);
        v100 = v16;
      }
    }
  }
  v75 = PALLOCMEM(0x850uLL, 1886221383LL, v21);
  if ( !v75 )
  {
LABEL_85:
    if ( *a10 )
    {
      DrvEnableDisplay(*a10, v74, v21, v73);
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 21307;
    return 0LL;
  }
  while ( 1 )
  {
    if ( (unsigned int)v16 >= *(_DWORD *)a2 )
    {
      goto LABEL_84;
    }
    if ( a9 == 1 )
    {
      v76 = (char *)a2 + 16 * (unsigned int)v16;
      Driver = ldevLoadDriver(*((PCWSTR *)v76 + 2), 1, (*((_DWORD *)v11 + 40) & 0x4000000 | 0x2000000u) >> 25);
    }
    else
    {
      if ( a9 != 2 )
      {
        if ( a9 == 4 )
        {
          v102 = (HDEV)(unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
          if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
          {
            LODWORD(v102) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
              Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
              3,
              1LL);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              (unsigned __int8)v102,
              3,
              (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
          }
        }
        goto LABEL_66;
      }
      v76 = (char *)a2 + 16 * (unsigned int)v16;
      Driver = (struct _LDEV *)ldevLoadInternal(
                                 *((unsigned int (__fastcall **)(__int64, __int64, tagDRVENABLEDATA *))v76 + 2),
                                 3LL,
                                 v21,
                                 v73);
    }
    v78 = (char *)Driver;
    if ( Driver )
    {
      break;
    }
LABEL_66:
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 21126;
LABEL_71:
    v11 = a1;
LABEL_72:
    LODWORD(v16) = (_DWORD)v16 + 1;
  }
  PDEVOBJ::PDEVOBJ(
    (PDEVOBJ *)&v99,
    Driver,
    a3,
    0LL,
    0LL,
    *((unsigned __int16 **)v76 + 2),
    *((void **)v76 + 1),
    0LL,
    0LL,
    0,
    a5,
    a6);
  if ( !v99 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 21146;
    ldevUnloadImage(v78, v82, v83, v84);
    goto LABEL_71;
  }
  v11 = a1;
  *((_QWORD *)v99 + 321) = a1;
  if ( !(unsigned int)PDEVOBJ::bMakeSurface((PDEVOBJ *)&v99, 0LL) )
  {
    PDEVOBJ::vUnreferencePdev(&v99, v79, v80, v81);
    goto LABEL_72;
  }
  v85 = v99;
  LOBYTE(v79) = 16;
  *((_QWORD *)v99 + 199) = 0LL;
  *((_QWORD *)v85 + 196) = 0LL;
  *((_DWORD *)v85 + 394) = 0;
  v86 = HmgShareLockCheck(*(_QWORD *)(v20 + 56), v79, v80, v81);
  HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v104, v86);
  *(_QWORD *)(v75 + 976) = v75 + 544;
  *(_DWORD *)(v75 + 728) = 0;
  *(_DWORD *)(*(_QWORD *)(v75 + 976) + 176LL) = 0xFFFFFF;
  v87 = *(_QWORD *)(v75 + 976);
  *(_DWORD *)(v75 + 120) = 0;
  *(_QWORD *)(v87 + 248) = 0LL;
  EBRUSHOBJ::vInitBrush(
    (unsigned int *)v99 + 390,
    v75,
    v104[0],
    *(_QWORD *)(v20 + 3768),
    *(_QWORD *)(*((_QWORD *)v99 + 318) + 128LL),
    *((_QWORD *)v99 + 318),
    1u);
  HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v104, v88, v89, v90);
  v92 = *(_QWORD *)(v20 + 4264);
  if ( !*(_QWORD *)(v92 + 48) )
  {
    *(_QWORD *)(v92 + 48) = v99;
  }
  *((_QWORD *)v99 + 321) = a1;
  *((_QWORD *)v99 + 320) = a4;
  if ( a9 != 2 )
  {
    v93 = PALLOCNOZ(a3->dmSize + (unsigned int)a3->dmDriverExtra, 1986356295LL, v91);
    *((_QWORD *)v99 + 323) = v93;
    v94 = (void *)*((_QWORD *)v99 + 323);
    if ( v94 )
    {
      memmove(v94, a3, a3->dmSize + (unsigned __int64)a3->dmDriverExtra);
      *(_DWORD *)(*((_QWORD *)v99 + 323) + 72LL) |= 0x20u;
      DrvUpdateAttachFlag(a1, 1LL, v95);
    }
    else
    {
      v18 = 1;
    }
  }
  PDEVOBJ::bDisabled((PDEVOBJ *)&v99, 0);
  if ( ((_DWORD)v99[10] & 0x20000) == 0 && (*(_DWORD *)(*((_QWORD *)v99 + 321) + 160LL) & 0x800000) != 0 )
  {
    *((_DWORD *)v99 + 11) |= 4u;
  }
  if ( v18 )
  {
    PDEVOBJ::vUnreferencePdev(&v99, v96, v97, v98);
LABEL_84:
    GreDeleteFastMutex((char *)v75);
    goto LABEL_85;
  }
  GreDeleteFastMutex((char *)v75);
  WdLogSingleEntry1(5LL, (__int64)v99);
  result = v99;
  WdLogGlobalForLineNumber = 21275;
  return result;
}
