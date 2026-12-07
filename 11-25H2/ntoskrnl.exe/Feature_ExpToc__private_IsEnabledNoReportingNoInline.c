/*
 * XREFs of Feature_ExpToc__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_ExpToc_IsEnabledWithReporting
 * Callees:
 *     Feature_ExpToc__private_IsEnabledFallback
 */

__int64 Feature_ExpToc__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_ExpToc__private_featureState & 2) != 0 )
  {
    return Feature_ExpToc__private_featureState & 1;
  }
  else
  {
    return Feature_ExpToc__private_IsEnabledFallback((unsigned int)Feature_ExpToc__private_featureState, 0);
  }
}
