/*
 * XREFs of Feature_LabConfImp__private_IsEnabledOtherReporting
 * Callers:
 *     Feature_LabConfImp_IsEnabledWithReporting
 * Callees:
 *     Feature_LabConfImp__private_IsEnabledFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 __fastcall Feature_LabConfImp__private_IsEnabledOtherReporting(int a1)
{
  char v1; // bl

  v1 = Feature_LabConfImp__private_featureState;
  if ( (Feature_LabConfImp__private_featureState & 2) == 0 )
  {
    return Feature_LabConfImp__private_IsEnabledFallback((unsigned int)Feature_LabConfImp__private_featureState, a1);
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_LabConfImp__private_descriptor,
    Feature_LabConfImp__private_featureState,
    a1,
    1LL);
  return v1 & 1;
}
