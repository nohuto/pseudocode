/*
 * XREFs of SdbpCheckPackageAttributes
 * Callers:
 *     <none>
 * Callees:
 *     SdbGetTagFromTagID
 *     SdbpCheckApplicationTypeAttributes
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SdbpCheckPackageAttributes(
        int *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned __int8 v9; // [rsp+20h] [rbp-18h]

  if ( ((unsigned __int16)SdbGetTagFromTagID((__int64)a3, a5) == 28758
     || (unsigned __int16)SdbGetTagFromTagID((__int64)a3, a5) == 28761)
    && (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    v9 = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v9,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  result = SdbpCheckApplicationTypeAttributes(a1, a3, a5, *(_QWORD **)(a6 + 88));
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
