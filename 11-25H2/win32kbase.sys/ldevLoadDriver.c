/*
 * XREFs of ldevLoadDriver
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     DrvInitConsole
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 *     ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     _guard_dispatch_icall
 *     _wcsicmp
 *     GreDeleteFastMutex
 *     ldevLoadImage
 *     ldevUnloadImage
 *     MakeSystemRelativePath
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

struct _LDEV *__fastcall ldevLoadDriver(PCWSTR Source, int a2, int a3)
{
  struct _LDEV *v3; // rbx
  int v4; // r14d
  int v5; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r13d
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // r12d
  const WCHAR *v21; // r15
  struct _LDEV *v22; // rax
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rax
  unsigned int (__fastcall *v26)(__int64, _QWORD, struct tagDRVENABLEDATA *); // rax
  unsigned int (__fastcall *v27)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  struct _LDEV *result; // rax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  _ERESOURCE *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  PVOID Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v40; // [rsp+40h] [rbp-30h] BYREF
  int v41; // [rsp+48h] [rbp-28h]
  int v42; // [rsp+4Ch] [rbp-24h]
  struct tagDRVENABLEDATA v43; // [rsp+50h] [rbp-20h] BYREF
  PVOID v44; // [rsp+60h] [rbp-10h]
  BOOL v45; // [rsp+68h] [rbp-8h]
  int v46; // [rsp+6Ch] [rbp-4h]
  int v47; // [rsp+B0h] [rbp+40h] BYREF
  int v48; // [rsp+B8h] [rbp+48h]
  __int64 v49; // [rsp+C8h] [rbp+58h]

  v48 = a2;
  LODWORD(v49) = a3;
  v3 = 0LL;
  v47 = 0;
  v4 = a3;
  v5 = a2;
  WdLogSingleEntry1(4LL, (__int64)Source);
  WdLogGlobalForLineNumber = 1666;
  if ( !Source || !*Source )
  {
    return 0LL;
  }
  v11 = 0;
  *(_OWORD *)Buffer = 0LL;
  v12 = 0;
  v14 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  if ( v5 != 1 )
  {
    goto LABEL_4;
  }
  if ( wcsicmp(Source, L"WORKERDD") && wcsicmp(Source, L"TSDDD") )
  {
    if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v29, v13, v15, v30) && (unsigned int)(v4 - 2) <= 1 )
    {
      v11 = 1;
      v4 = 3;
      if ( !*(_DWORD *)(v14 + 1052) )
      {
        v4 = v49;
      }
      if ( !(unsigned int)MakeSystemRelativePath(Source, (PUNICODE_STRING)Buffer, 1LL) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1719;
        return 0LL;
      }
    }
  }
  else
  {
    v12 = 1;
  }
LABEL_4:
  GreAcquireSemaphore<19,>((_ERESOURCE **)v14, v13, v15);
  if ( v12 )
  {
    v3 = ldevBindDisplayStub(v17, v16, v18, v19);
    v24 = 1;
    v47 = 1;
  }
  else
  {
    v41 = v5;
    v20 = 1;
    v40 = (__int64)Source;
    v21 = L"CDD";
    v42 = v4;
    if ( !wcsicmp(Source, L"CDD") )
    {
      v49 = (unsigned int)Feature_CddInSystemSpace__private_featureState;
      if ( (Feature_CddInSystemSpace__private_featureState & 0x10) == 0 )
      {
        LODWORD(v49) = Feature_CddInSystemSpace__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_CddInSystemSpace__private_descriptor,
          Feature_CddInSystemSpace__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v49,
          3,
          (__int64)&Feature_CddInSystemSpace__private_descriptor);
      }
      v20 = 0;
    }
    v49 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
    if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
    {
      LODWORD(v49) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
        Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v49,
        3,
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
    }
    if ( wcsicmp(Source, L"CDD") && wcsicmp(Source, L"RDPUDD") )
    {
      WdLogSingleEntry0(2LL);
      v34 = *(_ERESOURCE **)v14;
      WdLogGlobalForLineNumber = 1742;
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v34,
        v35);
      goto LABEL_23;
    }
    if ( !v11 )
    {
      v21 = Source;
    }
    v22 = ldevLoadImage(v21, 0, &v47, v20, v11, (const wchar_t **)&v40);
    v5 = v48;
    v3 = v22;
    v24 = v47;
  }
  if ( !v3 )
  {
    goto LABEL_40;
  }
  if ( v24 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1778;
LABEL_40:
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v14,
      v23);
    goto LABEL_23;
  }
  v44 = Buffer[1];
  *(_QWORD *)&v43.iDriverVersion = 0LL;
  v45 = v4 == 3;
  v46 = 0;
  v25 = *((_QWORD *)v3 + 2);
  v43.pdrvfn = 0LL;
  v26 = *(unsigned int (__fastcall **)(__int64, _QWORD, struct tagDRVENABLEDATA *))(v25 + 32);
  if ( v26
    && v26(196865LL, 16 * (v11 + 1), &v43)
    && v43.iDriverVersion - 0x20000 <= 0x10101
    && (unsigned int)ldevFillTable(v3, &v43) )
  {
    *((_DWORD *)v3 + 8) = v5;
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v14,
      v23);
    v27 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v3 + 113) + 616LL);
    if ( v27 )
    {
      if ( !v27(*(_QWORD *)(v14 + 2880), *(_QWORD *)(v14 + 2872), *(_QWORD *)(v14 + 2864), *(_QWORD *)(v14 + 2888)) )
      {
        ldevUnloadImage((char *)v3, v36, v37, v38);
        v3 = 0LL;
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 1850;
        goto LABEL_23;
      }
      *((_DWORD *)v3 + 17) = 1;
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1860;
  }
  else
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v14,
      v23);
    ldevUnloadImage((char *)v3, v31, v32, v33);
    v3 = 0LL;
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1875;
  }
LABEL_23:
  if ( v11 )
  {
    if ( Buffer[1] )
    {
      GreDeleteFastMutex((char *)Buffer[1]);
    }
    LODWORD(Buffer[0]) = 0;
    Buffer[1] = 0LL;
  }
  WdLogSingleEntry1(5LL, (__int64)v3);
  result = v3;
  WdLogGlobalForLineNumber = 1891;
  return result;
}
