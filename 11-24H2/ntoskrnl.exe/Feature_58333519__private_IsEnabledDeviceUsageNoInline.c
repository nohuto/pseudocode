/*
 * XREFs of Feature_58333519__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_14070C150
 *     sub_14090A5F4
 *     sub_140917978
 *     sub_140A6C5BC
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
