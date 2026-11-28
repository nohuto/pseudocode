/*
 * XREFs of Feature_3647627576__private_IsEnabledDeviceUsageNoInline @ 0x140007E48
 * Callers:
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x140027A50 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 * Callees:
 *     Feature_3647627576__private_IsEnabledFallback @ 0x140007E80 (Feature_3647627576__private_IsEnabledFallback.c)
 */

__int64 Feature_3647627576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3647627576__private_featureState & 0x10) != 0 )
    return Feature_3647627576__private_featureState & 1;
  else
    return Feature_3647627576__private_IsEnabledFallback((unsigned int)Feature_3647627576__private_featureState, 3LL);
}
