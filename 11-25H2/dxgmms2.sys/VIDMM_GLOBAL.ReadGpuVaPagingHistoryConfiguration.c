/*
 * XREFs of ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration(void)
{
  unsigned __int32 v0; // eax
  unsigned __int32 v1; // ebx
  int v2; // edx
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int128 v7; // [rsp+68h] [rbp+1Fh]
  __int128 v8; // [rsp+78h] [rbp+2Fh]
  __int128 v9; // [rsp+88h] [rbp+3Fh]
  __int64 v10; // [rsp+98h] [rbp+4Fh]
  int v11; // [rsp+B0h] [rbp+67h] BYREF
  unsigned int v12; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+C0h] [rbp+77h]

  v13 = (unsigned int)Feature_GpuVaPagingHistoryFre__private_featureState;
  if ( (Feature_GpuVaPagingHistoryFre__private_featureState & 0x10) == 0 )
  {
    LODWORD(v13) = Feature_GpuVaPagingHistoryFre__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_GpuVaPagingHistoryFre__private_descriptor,
      Feature_GpuVaPagingHistoryFre__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v13,
      3,
      (__int64)&Feature_GpuVaPagingHistoryFre__private_descriptor);
  }
  VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled = 1;
  v11 = 391190;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v12 = (unsigned __int64)qword_1400822A8 > 0x53333333 ? 0x400 : 0;
  QueryTable.Name = L"GpuVaPagingHistorySize";
  QueryTable.EntryContext = &v12;
  v7 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v0 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v1 = v0 >> 31;
  QueryTable.Flags = 292;
  QueryTable.Name = L"GpuVaPagingHistoryMask";
  QueryTable.DefaultType = 0x4000000;
  QueryTable.EntryContext = &v11;
  v7 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL) >= 0 || (_BYTE)v1 )
  {
    v2 = v11;
  }
  else
  {
    v2 = -1;
  }
  v3 = v12;
  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled && v12 )
  {
    v4 = v12 >= 0x1FFFFFF ? 0x7FFFFFFF : v12 << 6;
    v3 = (((((((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 8) | ((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 16) | ((((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 8) | ((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1))
       - ((((((((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 8) | ((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 16) | ((((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 8) | ((((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 4) | ((v4 | (v4 >> 1)) >> 2) | v4 | (v4 >> 1)) >> 1);
    if ( v3 <= 0x1000 )
    {
      v3 = 4096;
    }
  }
  dword_14008247C = v3;
  dword_140082480 = v2;
  v5 = (_BYTE)v1 != 0 ? 2 : 32;
  if ( v12 >= 0x7FFFFFFF / v5 )
  {
    dword_140082484 = 0x7FFFFFFF;
  }
  else
  {
    dword_140082484 = v12 * v5;
  }
}
