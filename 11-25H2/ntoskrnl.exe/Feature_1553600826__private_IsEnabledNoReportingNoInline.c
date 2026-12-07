/*
 * XREFs of Feature_1553600826__private_IsEnabledNoReportingNoInline
 * Callers:
 *     MiInsertVad
 * Callees:
 *     Feature_1553600826__private_IsEnabledFallback
 */

__int64 Feature_1553600826__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_1553600826__private_featureState & 2) != 0 )
  {
    return Feature_1553600826__private_featureState & 1;
  }
  else
  {
    return Feature_1553600826__private_IsEnabledFallback((unsigned int)Feature_1553600826__private_featureState, 0LL);
  }
}
