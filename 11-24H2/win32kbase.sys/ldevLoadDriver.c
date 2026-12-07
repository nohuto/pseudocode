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
  __int64 v7; // rcx
  int v8; // r13d
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // r12d
  const WCHAR *v15; // r15
  struct _LDEV *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  unsigned int (__fastcall *v20)(__int64, _QWORD, struct tagDRVENABLEDATA *); // rax
  unsigned int (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  struct _LDEV *result; // rax
  __int64 v23; // rcx
  _ERESOURCE *v24; // rdx
  __int64 v25; // r8
  PVOID Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h] BYREF
  int v28; // [rsp+48h] [rbp-28h]
  int v29; // [rsp+4Ch] [rbp-24h]
  struct tagDRVENABLEDATA v30; // [rsp+50h] [rbp-20h] BYREF
  PVOID v31; // [rsp+60h] [rbp-10h]
  BOOL v32; // [rsp+68h] [rbp-8h]
  int v33; // [rsp+6Ch] [rbp-4h]
  int v34; // [rsp+B0h] [rbp+40h] BYREF
  int v35; // [rsp+B8h] [rbp+48h]
  __int64 v36; // [rsp+C8h] [rbp+58h]

  v35 = a2;
  LODWORD(v36) = a3;
  v3 = 0LL;
  v34 = 0;
  v4 = a3;
  v5 = a2;
  WdLogSingleEntry1(4LL, (__int64)Source);
  WdLogGlobalForLineNumber = 1666;
  if ( !Source || !*Source )
  {
    return 0LL;
  }
  v8 = 0;
  *(_OWORD *)Buffer = 0LL;
  v9 = 0;
  v11 = *(_QWORD *)(W32GetSessionState(v7) + 88);
  if ( v5 != 1 )
  {
    goto LABEL_4;
  }
  if ( wcsicmp(Source, L"WORKERDD") && wcsicmp(Source, L"TSDDD") )
  {
    if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v23) && (unsigned int)(v4 - 2) <= 1 )
    {
      v8 = 1;
      v4 = 3;
      if ( !*(_DWORD *)(v11 + 1052) )
      {
        v4 = v36;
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
    v9 = 1;
  }
LABEL_4:
  GreAcquireSemaphore<19,>((_ERESOURCE **)v11, v10, v12);
  if ( v9 )
  {
    v3 = ldevBindDisplayStub(v13);
    v18 = 1;
    v34 = 1;
  }
  else
  {
    v28 = v5;
    v14 = 1;
    v27 = (__int64)Source;
    v15 = L"CDD";
    v29 = v4;
    if ( !wcsicmp(Source, L"CDD") )
    {
      v36 = (unsigned int)Feature_CddInSystemSpace__private_featureState;
      if ( (Feature_CddInSystemSpace__private_featureState & 0x10) == 0 )
      {
        LODWORD(v36) = Feature_CddInSystemSpace__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_CddInSystemSpace__private_descriptor,
          Feature_CddInSystemSpace__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v36,
          3,
          (__int64)&Feature_CddInSystemSpace__private_descriptor);
      }
      v14 = 0;
    }
    v36 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
    if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
    {
      LODWORD(v36) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
        Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v36,
        3,
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
    }
    if ( wcsicmp(Source, L"CDD") && wcsicmp(Source, L"RDPUDD") )
    {
      WdLogSingleEntry0(2LL);
      v24 = *(_ERESOURCE **)v11;
      WdLogGlobalForLineNumber = 1742;
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v24,
        v25);
      goto LABEL_23;
    }
    if ( !v8 )
    {
      v15 = Source;
    }
    v16 = ldevLoadImage(v15, 0, &v34, v14, v8, (const wchar_t **)&v27);
    v5 = v35;
    v3 = v16;
    v18 = v34;
  }
  if ( !v3 )
  {
    goto LABEL_40;
  }
  if ( v18 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1778;
LABEL_40:
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v11,
      v17);
    goto LABEL_23;
  }
  v31 = Buffer[1];
  *(_QWORD *)&v30.iDriverVersion = 0LL;
  v32 = v4 == 3;
  v33 = 0;
  v19 = *((_QWORD *)v3 + 2);
  v30.pdrvfn = 0LL;
  v20 = *(unsigned int (__fastcall **)(__int64, _QWORD, struct tagDRVENABLEDATA *))(v19 + 32);
  if ( v20
    && v20(196865LL, (unsigned int)(16 * (v8 + 1)), &v30)
    && v30.iDriverVersion - 0x20000 <= 0x10101
    && (unsigned int)ldevFillTable(v3, &v30) )
  {
    *((_DWORD *)v3 + 8) = v5;
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v11,
      v17);
    v21 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v3 + 113) + 616LL);
    if ( v21 )
    {
      if ( !v21(*(_QWORD *)(v11 + 2880), *(_QWORD *)(v11 + 2872), *(_QWORD *)(v11 + 2864), *(_QWORD *)(v11 + 2888)) )
      {
        ldevUnloadImage((char *)v3);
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
      *(_QWORD *)v11,
      v17);
    ldevUnloadImage((char *)v3);
    v3 = 0LL;
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1875;
  }
LABEL_23:
  if ( v8 )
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
