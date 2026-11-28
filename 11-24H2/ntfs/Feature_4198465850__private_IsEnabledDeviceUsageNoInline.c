/*
 * XREFs of Feature_4198465850__private_IsEnabledDeviceUsageNoInline @ 0x14004ED8C
 * Callers:
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 * Callees:
 *     Feature_4198465850__private_IsEnabledFallback @ 0x14004EDC4 (Feature_4198465850__private_IsEnabledFallback.c)
 */

__int64 Feature_4198465850__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4198465850__private_featureState & 0x10) != 0 )
    return Feature_4198465850__private_featureState & 1;
  else
    return Feature_4198465850__private_IsEnabledFallback((unsigned int)Feature_4198465850__private_featureState, 3LL);
}
