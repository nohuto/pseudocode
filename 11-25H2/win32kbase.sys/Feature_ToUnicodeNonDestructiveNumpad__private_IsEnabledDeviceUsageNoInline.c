/*
 * XREFs of Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledFallback
 */

__int64 Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ToUnicodeNonDestructiveNumpad__private_featureState & 0x10) != 0 )
  {
    return Feature_ToUnicodeNonDestructiveNumpad__private_featureState & 1;
  }
  else
  {
    return Feature_ToUnicodeNonDestructiveNumpad__private_IsEnabledFallback(
             (unsigned int)Feature_ToUnicodeNonDestructiveNumpad__private_featureState,
             3);
  }
}
