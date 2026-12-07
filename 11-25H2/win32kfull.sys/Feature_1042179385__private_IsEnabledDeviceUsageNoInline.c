/*
 * XREFs of Feature_1042179385__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiFONTOBJ_cGetGlyphs
 * Callees:
 *     Feature_1042179385__private_IsEnabledFallback
 */

__int64 Feature_1042179385__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1042179385__private_featureState & 0x10) != 0 )
  {
    return Feature_1042179385__private_featureState & 1;
  }
  else
  {
    return Feature_1042179385__private_IsEnabledFallback((unsigned int)Feature_1042179385__private_featureState, 3);
  }
}
