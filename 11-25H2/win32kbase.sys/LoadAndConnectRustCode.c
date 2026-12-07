/*
 * XREFs of ?LoadAndConnectRustCode@@YAJXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?AllocateAndLoadBaseRustExports@@YAJPEBGPEAPEAUBaseRustExportsStorage@@_N@Z
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 LoadAndConnectRustCode(void)
{
  __int64 result; // rax
  unsigned __int8 v1; // [rsp+30h] [rbp+8h]

  if ( (unsigned int)PsGetCurrentProcessSessionId() )
  {
    return 0LL;
  }
  qword_1402AEA88 = 0LL;
  if ( (Feature_Rust_GDI_REGION__private_featureState & 0x10) == 0 )
  {
    v1 = Feature_Rust_GDI_REGION__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Rust_GDI_REGION__private_descriptor,
      Feature_Rust_GDI_REGION__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v1,
      3,
      (__int64)&Feature_Rust_GDI_REGION__private_descriptor);
  }
  result = AllocateAndLoadBaseRustExports(
             L"\\SystemRoot\\System32\\win32kbase_rs.sys",
             (UNICODE_STRING **)&unk_1402AEA80,
             1);
  if ( (int)result >= 0 )
  {
    qword_1402AEA78 = &unk_1402AEA80;
  }
  return result;
}
