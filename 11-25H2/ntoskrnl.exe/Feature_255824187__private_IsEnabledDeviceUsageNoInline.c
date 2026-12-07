/*
 * XREFs of Feature_255824187__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_255824187__private_IsEnabledFallback
 */

__int64 Feature_255824187__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_255824187__private_featureState & 0x10) != 0 )
  {
    return Feature_255824187__private_featureState & 1;
  }
  else
  {
    return Feature_255824187__private_IsEnabledFallback((unsigned int)Feature_255824187__private_featureState, 3);
  }
}
