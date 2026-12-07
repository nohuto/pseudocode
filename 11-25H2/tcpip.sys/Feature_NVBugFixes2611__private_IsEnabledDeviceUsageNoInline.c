/*
 * XREFs of Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SegLibPvtLsoInitialize
 * Callees:
 *     Feature_NVBugFixes2611__private_IsEnabledFallback
 */

__int64 Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
  {
    return Feature_NVBugFixes2611__private_featureState & 1;
  }
  else
  {
    return Feature_NVBugFixes2611__private_IsEnabledFallback(
             (unsigned int)Feature_NVBugFixes2611__private_featureState,
             3);
  }
}
