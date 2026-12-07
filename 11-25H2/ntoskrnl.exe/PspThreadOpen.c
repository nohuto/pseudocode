/*
 * XREFs of PspThreadOpen
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspCheckForInvalidAccessByProtection
 *     PspIsParentProcess
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PspThreadOpen(__int64 a1, char a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v5; // rbx
  bool IsParentProcess; // al
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  PS_PROTECTION *v12; // r10
  __int64 v13; // r10
  int v15; // eax
  unsigned __int8 v16; // [rsp+48h] [rbp+20h]

  v5 = *(_QWORD *)(a4 + 544);
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v16 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v16, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  IsParentProcess = PspIsParentProcess(a3, v5);
  v11 = v10 & 0xFFFFFFFE;
  if ( !IsParentProcess )
  {
    v11 = v10;
  }
  if ( (v11 & *a5) != 0 )
  {
    v12 = *(PS_PROTECTION **)(a4 + 544);
    if ( (PS_PROTECTION *)a3 != v12
      && PspCheckForInvalidAccessByProtection(a2, *(PS_PROTECTION *)(a3 + 1530), v12[1530])
      && (!qword_140F05118 || !(unsigned __int8)guard_dispatch_icall_no_overrides(a3, v13)) )
    {
      return 3221225506LL;
    }
  }
  if ( *(_QWORD *)(a4 + 1648) && !*(_QWORD *)(a3 + 1600) && a2 && (~HIDWORD(xmmword_140F067C0) & *a5) != 0 )
  {
    return 3221225506LL;
  }
  v15 = *a5;
  if ( (*a5 & 0x40) != 0 )
  {
    v15 |= 0x800u;
    *a5 = v15;
  }
  if ( (v15 & 0x20) != 0 )
  {
    v15 |= 0x400u;
    *a5 = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    *a5 = v15 | 0x1000;
  }
  return 0LL;
}
