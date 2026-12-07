/*
 * XREFs of Feature_58333519__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_140709150
 *     sub_1409074C4
 *     sub_140914848
 *     sub_140A6895C
 * Callees:
 *     Feature_58333519__private_IsEnabledFallback
 */

__int64 Feature_58333519__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_58333519__private_featureState & 0x10) != 0 )
  {
    return Feature_58333519__private_featureState & 1;
  }
  else
  {
    return Feature_58333519__private_IsEnabledFallback((unsigned int)Feature_58333519__private_featureState, 3);
  }
}
