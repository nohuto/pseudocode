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
  __int64 v12; // rcx
  HDEV v13; // rsi
  HDEV v14; // rbx
  BOOL v15; // r12d
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rdx
  struct tagGRAPHICS_DEVICE *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  _WORD *v22; // r15
  HDEV v23; // r13
  __int64 v24; // r8
  __int64 dmDriverExtra; // rax
  size_t v26; // r8
  int v27; // eax
  int v28; // eax
  BOOL v29; // ecx
  int v30; // eax
  int v31; // eax
  HDEV v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r8
  HDEV result; // rax
  __int64 v61; // rbx
  char *v62; // r13
  struct _LDEV *Driver; // rax
  char *v64; // r15
  HDEV v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rcx
  PVOID v70; // rax
  void *v71; // rcx
  __int64 v72; // r8
  HDEV v73; // [rsp+68h] [rbp-51h] BYREF
  HDEV v74; // [rsp+70h] [rbp-49h] BYREF
  HDEV v75; // [rsp+78h] [rbp-41h] BYREF
  HDEV v76; // [rsp+80h] [rbp-39h]
  HDEV v77; // [rsp+88h] [rbp-31h] BYREF
  __int64 v78[13]; // [rsp+90h] [rbp-29h] BYREF

  v11 = a1;
  WdLogSingleEntry5(4LL, (__int64)a1, (__int64)a4, a5, a6, a9);
  WdLogGlobalForLineNumber = 20693;
  LODWORD(v13) = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = *(_QWORD *)(W32GetSessionState(v12) + 88);
  *a10 = 0LL;
  if ( v11 != (struct tagGRAPHICS_DEVICE *)-4LL )
  {
    if ( !a3 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 20725;
      return 0LL;
    }
    v13 = (HDEV)hdevEnumerate<1>(0LL);
    if ( v13 )
    {
      while ( 1 )
      {
        v19 = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)v13 + 321);
        v75 = v13;
        if ( (((unsigned __int64)v19 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && v11 == v19 )
        {
          break;
        }
LABEL_41:
        v13 = (HDEV)hdevEnumerate<1>(v13);
        if ( !v13 )
        {
          if ( v15 )
          {
            if ( v14 )
            {
              a10 = (HDEV *)v14;
              PDEVOBJ::vUnreferencePdev((HDEV *)&a10);
            }
            WdLogSingleEntry0(5LL);
            WdLogGlobalForLineNumber = 20944;
            return 0LL;
          }
          if ( v14 )
          {
            GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v18, v17);
            *((_QWORD *)v14 + 4) = 0LL;
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)v16,
              v35);
            GreAcquireSemaphore<1,>((__int64 *)v16, v36, v37);
            GreAcquireSemaphore<4,PDEVOBJ>((__int64)v14, v38, v39);
            GreAcquireSemaphore<6,>((_ERESOURCE **)v16, v40, v41);
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v14, v42, v43);
            GreAcquireSemaphore<10,>((_ERESOURCE **)v16, v44, v45);
            GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v46, v47);
            ++*((_DWORD *)v14 + 3);
            if ( ((_DWORD)v14[10] & 0x400) != 0 )
            {
              GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                *(_QWORD *)v16,
                v48);
              DrvEnableDisplay(v14);
              GreAcquireSemaphore<19,>((_ERESOURCE **)v16, v49, v50);
            }
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *(_QWORD *)v16,
              v48);
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              *((_QWORD *)v14 + 6),
              v51);
            GreReleaseSemaphoreExclusive<10,>((_ERESOURCE **)v16, v52, v53);
            GreReleaseSemaphoreExclusive<6,>((_ERESOURCE **)v16, v54, v55);
            GreReleaseSemaphoreExclusive<4,PDEVOBJ>((__int64)v14, v56, v57);
            GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v16, v58, v59);
            WdLogSingleEntry1(5LL, (__int64)v14);
            result = v14;
            WdLogGlobalForLineNumber = 21030;
            return result;
          }
          goto LABEL_50;
        }
      }
      GreAcquireSemaphore<1,>((__int64 *)v16, v18, v17);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v13, v20, v21);
      v22 = (_WORD *)*((_QWORD *)v13 + 323);
      v23 = 0LL;
      v76 = 0LL;
      if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v75) )
      {
        dmDriverExtra = a3->dmDriverExtra;
        if ( (_WORD)dmDriverExtra != v22[35] )
        {
          if ( (_WORD)dmDriverExtra
            || (v27 = memcmp(a3, v22, 0x46uLL), v24 = 0LL, v27)
            || (v28 = memcmp(&a3->dmFields, v22 + 36, 0x94uLL), v24 = 0LL, v28) )
          {
            v29 = v24;
          }
          else
          {
            v29 = 1;
          }
LABEL_17:
          v31 = *((_DWORD *)v13 + 10);
          if ( (v31 & 0x80000) == 0
            && *((void **)v13 + 320) == a4
            && *((_DWORD *)v13 + 650) == a5
            && *((_DWORD *)v13 + 651) == a6
            && v29
            && a8 == (_DWORD)v24 )
          {
            if ( !v14 )
            {
LABEL_26:
              PDEVOBJ::vReferencePdev((PDEVOBJ *)&v75);
              v14 = v13;
              goto LABEL_29;
            }
            if ( (v31 & 0x400) == 0 )
            {
              v23 = v14;
              goto LABEL_26;
            }
          }
          else
          {
            if ( a7 != 1 )
            {
              v32 = v76;
              v23 = v13;
              goto LABEL_31;
            }
            v15 = 1;
          }
LABEL_29:
          v32 = v23;
LABEL_31:
          GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *((_QWORD *)v13 + 6),
            v24);
          if ( v23 )
          {
            if ( *(_DWORD *)(v16 + 1064) )
            {
              *(_DWORD *)(v16 + 1064) = 0;
              v15 = DrvDisableMDEVChildren(*(struct _MDEV **)(v16 + 1072), 0, 0) == 0;
            }
            if ( ((_DWORD)v23[10] & 0x400) == 0 )
            {
              if ( (unsigned int)DrvDisableDisplay(v23, 0) )
              {
                *a10 = v23;
              }
              else
              {
                v15 = 1;
              }
            }
          }
          GreReleaseSemaphoreShared<1,>((_ERESOURCE **)v16, v33, v34);
          if ( v32 )
          {
            v77 = v32;
            PDEVOBJ::vUnreferencePdev(&v77);
          }
          v11 = a1;
          goto LABEL_41;
        }
        v26 = dmDriverExtra + 220;
      }
      else
      {
        v26 = 220LL;
      }
      v30 = memcmp(a3, v22, v26);
      v24 = 0LL;
      v29 = v30 == 0;
      goto LABEL_17;
    }
LABEL_50:
    if ( *(_DWORD *)(v16 + 1064) != (_DWORD)v13 )
    {
      *(_DWORD *)(v16 + 1064) = (_DWORD)v13;
      SEMOBJ<1>::SEMOBJ<1>((__int64 *)&v74, (_QWORD *)v16);
      if ( !(unsigned int)DrvDisableMDEVChildren(*(struct _MDEV **)(v16 + 1072), 0, 0) )
      {
        if ( v74 )
        {
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            (__int64)v74,
            v17);
          v74 = v13;
        }
        goto LABEL_85;
      }
      v15 = (int)v13;
      if ( v74 )
      {
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v74,
          v17);
        v74 = v13;
      }
    }
  }
  v61 = PALLOCMEM(0x850uLL, 1886221383LL, v17);
  if ( !v61 )
  {
LABEL_85:
    if ( *a10 )
    {
      DrvEnableDisplay(*a10);
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 21307;
    return 0LL;
  }
  while ( 1 )
  {
    if ( (unsigned int)v13 >= *(_DWORD *)a2 )
    {
      goto LABEL_84;
    }
    if ( a9 == 1 )
    {
      v62 = (char *)a2 + 16 * (unsigned int)v13;
      Driver = ldevLoadDriver(*((PCWSTR *)v62 + 2), 1, (*((_DWORD *)v11 + 40) & 0x4000000 | 0x2000000u) >> 25);
    }
    else
    {
      if ( a9 != 2 )
      {
        if ( a9 == 4 )
        {
          v76 = (HDEV)(unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
          if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
          {
            LODWORD(v76) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
              Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
              3,
              1LL);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              (unsigned __int8)v76,
              3,
              (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
          }
        }
        goto LABEL_66;
      }
      v62 = (char *)a2 + 16 * (unsigned int)v13;
      Driver = (struct _LDEV *)ldevLoadInternal(
                                 *((unsigned int (__fastcall **)(__int64, __int64, tagDRVENABLEDATA *))v62 + 2),
                                 3);
    }
    v64 = (char *)Driver;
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
    LODWORD(v13) = (_DWORD)v13 + 1;
  }
  PDEVOBJ::PDEVOBJ(
    (PDEVOBJ *)&v73,
    Driver,
    a3,
    0LL,
    0LL,
    *((unsigned __int16 **)v62 + 2),
    *((void **)v62 + 1),
    0LL,
    0LL,
    0,
    a5,
    a6);
  if ( !v73 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 21146;
    ldevUnloadImage(v64);
    goto LABEL_71;
  }
  v11 = a1;
  *((_QWORD *)v73 + 321) = a1;
  if ( !(unsigned int)PDEVOBJ::bMakeSurface((PDEVOBJ *)&v73, 0LL) )
  {
    PDEVOBJ::vUnreferencePdev(&v73);
    goto LABEL_72;
  }
  v65 = v73;
  *((_QWORD *)v73 + 199) = 0LL;
  *((_QWORD *)v65 + 196) = 0LL;
  *((_DWORD *)v65 + 394) = 0;
  v66 = HmgShareLockCheck(*(_QWORD *)(v16 + 56), 16);
  HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v78, v66);
  *(_QWORD *)(v61 + 976) = v61 + 544;
  *(_DWORD *)(v61 + 728) = 0;
  *(_DWORD *)(*(_QWORD *)(v61 + 976) + 176LL) = 0xFFFFFF;
  v67 = *(_QWORD *)(v61 + 976);
  *(_DWORD *)(v61 + 120) = 0;
  *(_QWORD *)(v67 + 248) = 0LL;
  EBRUSHOBJ::vInitBrush(
    (unsigned int *)v73 + 390,
    v61,
    v78[0],
    *(_QWORD *)(v16 + 3768),
    *(_QWORD *)(*((_QWORD *)v73 + 318) + 128LL),
    *((_QWORD *)v73 + 318),
    1u);
  HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v78);
  v69 = *(_QWORD *)(v16 + 4264);
  if ( !*(_QWORD *)(v69 + 48) )
  {
    *(_QWORD *)(v69 + 48) = v73;
  }
  *((_QWORD *)v73 + 321) = a1;
  *((_QWORD *)v73 + 320) = a4;
  if ( a9 != 2 )
  {
    v70 = PALLOCNOZ(a3->dmSize + (unsigned int)a3->dmDriverExtra, 1986356295LL, v68);
    *((_QWORD *)v73 + 323) = v70;
    v71 = (void *)*((_QWORD *)v73 + 323);
    if ( v71 )
    {
      memmove(v71, a3, a3->dmSize + (unsigned __int64)a3->dmDriverExtra);
      *(_DWORD *)(*((_QWORD *)v73 + 323) + 72LL) |= 0x20u;
      DrvUpdateAttachFlag(a1, 1LL, v72);
    }
    else
    {
      v15 = 1;
    }
  }
  PDEVOBJ::bDisabled((PDEVOBJ *)&v73, 0);
  if ( ((_DWORD)v73[10] & 0x20000) == 0 && (*(_DWORD *)(*((_QWORD *)v73 + 321) + 160LL) & 0x800000) != 0 )
  {
    *((_DWORD *)v73 + 11) |= 4u;
  }
  if ( v15 )
  {
    PDEVOBJ::vUnreferencePdev(&v73);
LABEL_84:
    GreDeleteFastMutex((char *)v61);
    goto LABEL_85;
  }
  GreDeleteFastMutex((char *)v61);
  WdLogSingleEntry1(5LL, (__int64)v73);
  result = v73;
  WdLogGlobalForLineNumber = 21275;
  return result;
}
