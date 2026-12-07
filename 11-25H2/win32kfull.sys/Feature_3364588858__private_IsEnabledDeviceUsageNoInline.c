/*
 * XREFs of Feature_3364588858__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 * Callees:
 *     Feature_3364588858__private_IsEnabledFallback
 */

__int64 Feature_3364588858__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3364588858__private_featureState & 0x10) != 0 )
  {
    return Feature_3364588858__private_featureState & 1;
  }
  else
  {
    return Feature_3364588858__private_IsEnabledFallback((unsigned int)Feature_3364588858__private_featureState, 3);
  }
}
