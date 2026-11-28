/*
 * XREFs of Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline @ 0x1401B5CDC
 * Callers:
 *     SegLibPvtLsoInitialize @ 0x1400C4258 (SegLibPvtLsoInitialize.c)
 * Callees:
 *     Feature_NVBugFixes2611__private_IsEnabledFallback @ 0x1401B5D14 (Feature_NVBugFixes2611__private_IsEnabledFallback.c)
 */

__int64 Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
    return Feature_NVBugFixes2611__private_featureState & 1;
  else
    return Feature_NVBugFixes2611__private_IsEnabledFallback(
             (unsigned int)Feature_NVBugFixes2611__private_featureState,
             3LL);
}
