/*
 * XREFs of Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledFallback
 */

__int64 Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixKcsanRacyAccessIssuesV2__private_featureState & 0x10) != 0 )
  {
    return Feature_FixKcsanRacyAccessIssuesV2__private_featureState & 1;
  }
  else
  {
    return Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledFallback(
             (unsigned int)Feature_FixKcsanRacyAccessIssuesV2__private_featureState,
             3);
  }
}
