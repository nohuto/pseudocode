/*
 * XREFs of Feature_1668515128__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     XLATEOBJ_iXlate
 * Callees:
 *     Feature_1668515128__private_IsEnabledFallback
 */

__int64 Feature_1668515128__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1668515128__private_featureState & 0x10) != 0 )
  {
    return Feature_1668515128__private_featureState & 1;
  }
  else
  {
    return Feature_1668515128__private_IsEnabledFallback((unsigned int)Feature_1668515128__private_featureState, 3);
  }
}
