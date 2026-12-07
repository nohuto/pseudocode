/*
 * XREFs of Feature_ConfAccImp__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_ConfAccImp_IsEnabledWithReporting
 * Callees:
 *     Feature_ConfAccImp__private_IsEnabledFallback
 */

__int64 Feature_ConfAccImp__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_ConfAccImp__private_featureState & 2) != 0 )
  {
    return Feature_ConfAccImp__private_featureState & 1;
  }
  else
  {
    return Feature_ConfAccImp__private_IsEnabledFallback((unsigned int)Feature_ConfAccImp__private_featureState, 0);
  }
}
