/*
 * XREFs of Feature_2478990651__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     Feature_2478990651__private_IsEnabledFallback
 */

__int64 Feature_2478990651__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2478990651__private_featureState & 0x10) != 0 )
  {
    return Feature_2478990651__private_featureState & 1;
  }
  else
  {
    return Feature_2478990651__private_IsEnabledFallback((unsigned int)Feature_2478990651__private_featureState, 3);
  }
}
