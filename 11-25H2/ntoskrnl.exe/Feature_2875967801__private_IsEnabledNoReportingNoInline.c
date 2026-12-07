/*
 * XREFs of Feature_2875967801__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KiApplyProcessorErrata
 * Callees:
 *     Feature_2875967801__private_IsEnabledFallback
 */

__int64 Feature_2875967801__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_2875967801__private_featureState & 2) != 0 )
  {
    return Feature_2875967801__private_featureState & 1;
  }
  else
  {
    return Feature_2875967801__private_IsEnabledFallback((unsigned int)Feature_2875967801__private_featureState, 0);
  }
}
