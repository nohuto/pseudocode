/*
 * XREFs of SepSetSystemPaths
 * Callers:
 *     SepIsMinTCB
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     SepLoadNgenLocations
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SepSetSystemPaths(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *CurrentServerSiloGlobals; // rsi
  size_t v4; // r15
  size_t v5; // r14
  char *Pool2; // rax
  signed __int64 v7; // rbx
  const WCHAR *v8; // rbp
  __int64 v9; // r13
  wchar_t *v10; // rbp
  wchar_t *v11; // rbp
  unsigned __int8 v13; // [rsp+58h] [rbp+10h]
  unsigned __int8 v14; // [rsp+58h] [rbp+10h]

  v2 = 0;
  SepLoadNgenLocations(a1);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v4 = *((unsigned __int16 *)CurrentServerSiloGlobals + 616) + 30LL;
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v13 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v13, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  v5 = *((unsigned __int16 *)CurrentServerSiloGlobals + 616) + 34LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 2 * v4 + 64, 'csIC');
  v7 = (signed __int64)Pool2;
  if ( Pool2 )
  {
    v8 = (const WCHAR *)(Pool2 + 64);
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)Pool2 + 32, v4, L"\\??\\%ws\\System32\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)v7, v8);
    v9 = v4 >> 1;
    v10 = (wchar_t *)&v8[v9];
    RtlStringCbPrintfW(v10, v4, L"\\??\\%ws\\SysWOW64\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)(v7 + 16), v10);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)v7;
    *(_WORD *)(v7 + 32) = 12;
    if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
    {
      v14 = Feature_ID51912085__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_ID51912085__private_descriptor,
        Feature_ID51912085__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v14,
        3,
        (__int64)&Feature_ID51912085__private_descriptor);
    }
    v11 = &v10[v9];
    RtlStringCbPrintfW(v11, v5, L"\\??\\%ws\\SystemApps\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)(v7 + 48), v11);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v7, 0LL) )
    {
      ExFreePoolWithTag((PVOID)v7, 'csIC');
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
