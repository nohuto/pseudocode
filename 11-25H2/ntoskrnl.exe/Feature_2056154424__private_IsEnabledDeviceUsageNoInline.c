/*
 * XREFs of Feature_2056154424__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspGetQuotaSid
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     Feature_2056154424__private_IsEnabledFallback
 */

__int64 Feature_2056154424__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2056154424__private_featureState & 0x10) != 0 )
  {
    return Feature_2056154424__private_featureState & 1;
  }
  else
  {
    return Feature_2056154424__private_IsEnabledFallback((unsigned int)Feature_2056154424__private_featureState, 3LL);
  }
}
