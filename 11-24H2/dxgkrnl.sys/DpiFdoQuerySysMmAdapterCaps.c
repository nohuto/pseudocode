/*
 * XREFs of DpiFdoQuerySysMmAdapterCaps
 * Callers:
 *     DpiFdoCreateSysMmAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     DxgkGpuVaIoMmuEnabled
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DpiFdoQuerySysMmAdapterCaps(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, __int128 *); // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v12)(__int64, __int128 *); // rax
  int v13; // eax
  unsigned int *v14; // rsi
  unsigned int v15; // edx
  __int64 v16; // rcx
  _DWORD *v17; // rdi
  __int64 v18; // rcx
  int v19; // ecx
  char v20; // al
  int v21; // eax
  __int64 v22; // rcx
  int v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int128 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+50h] [rbp-20h]
  __int64 *v28; // [rsp+58h] [rbp-18h]
  __int128 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+98h] [rbp+28h] BYREF

  v30 = (unsigned int)Feature_DmaRemapping__private_featureState;
  if ( (Feature_DmaRemapping__private_featureState & 0x10) == 0 )
  {
    LODWORD(v30) = Feature_DmaRemapping__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_DmaRemapping__private_descriptor,
      Feature_DmaRemapping__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v30,
      3,
      (__int64)&Feature_DmaRemapping__private_descriptor);
  }
  v25 = 0LL;
  LODWORD(v30) = 0;
  v27 = 0LL;
  v28 = &v25;
  v8 = *(__int64 (__fastcall **)(__int64, __int128 *))(a2 + 272);
  v26 = 0LL;
  LODWORD(v26) = 34;
  v29 = 0LL;
  LODWORD(v29) = 8;
  v9 = v8(a3, &v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 9300;
    return v10;
  }
  LODWORD(v26) = 35;
  v28 = &v30;
  v12 = *(__int64 (__fastcall **)(__int64, __int128 *))(a2 + 272);
  LODWORD(v29) = 4;
  v13 = v12(a3, &v26);
  v10 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 9317;
    return v10;
  }
  v14 = (unsigned int *)(a4 + 16);
  v15 = *(_DWORD *)(a4 + 16) & 0xFFFFFFFE;
  *(_QWORD *)a4 = v25;
  v16 = v30 & 2;
  *(_DWORD *)(a4 + 16) = v30 & 4 | v30 & 2 | v30 & 1 | v15 & 0xFFFFFFF9;
  v17 = (_DWORD *)(a4 + 16);
  if ( DxgkGpuVaIoMmuEnabled(v16) )
  {
    v18 = *(_QWORD *)(a1 + 24);
    v23 = 0;
    v24 = 0;
    if ( (int)DpiReadPnpRegistryValue(v18, L"DxgkGpuVaIommuSupported", (char *)&v23, 4u, 2) >= 0 )
    {
      v17 = (_DWORD *)(a4 + 16);
      LODWORD(v30) = (v23 != 0 ? 8 : 0) | v30 & 0xFFFFFFF7;
    }
    if ( (int)DpiReadPnpRegistryValue(*(_QWORD *)(a1 + 24), L"DxgkGpuVaIommuGlobalSupported", (char *)&v24, 4u, 2) < 0 )
    {
      v20 = v30;
    }
    else
    {
      v17 = (_DWORD *)(a4 + 16);
      v19 = v24 != 0 ? 0x10 : 0;
      v20 = v19 | v30 & 0xEF;
      LODWORD(v30) = v19 | v30 & 0xFFFFFFEF;
    }
    *v14 = v20 & 0x10 | *v14 & 0xFFFFFFE7 | v20 & 8;
  }
  if ( (*v14 & 0x18) != 0 )
  {
    v21 = *v14 | 4;
    *(_DWORD *)(a4 + 16) = v21;
    v21 |= 1u;
    *v17 = v21;
    if ( (v21 & 0x10) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 24);
      v24 = 0;
      DpiReadPnpRegistryValue(v22, L"DualSmmu", (char *)&v24, 4u, 2);
      *v17 = (v24 != 0 ? 0x20 : 0) | *v17 & 0xFFFFFFDF;
    }
  }
  return 0LL;
}
