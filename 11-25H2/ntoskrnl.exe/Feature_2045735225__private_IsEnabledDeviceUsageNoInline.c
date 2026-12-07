/*
 * XREFs of Feature_2045735225__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtQueryInformationToken
 *     SepDeReferenceLogonSession
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepOneWayLinkLogonSessions
 *     SepTokenDeleteMethod
 * Callees:
 *     Feature_2045735225__private_IsEnabledFallback
 */

__int64 Feature_2045735225__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2045735225__private_featureState & 0x10) != 0 )
  {
    return Feature_2045735225__private_featureState & 1;
  }
  else
  {
    return Feature_2045735225__private_IsEnabledFallback((unsigned int)Feature_2045735225__private_featureState, 3LL);
  }
}
