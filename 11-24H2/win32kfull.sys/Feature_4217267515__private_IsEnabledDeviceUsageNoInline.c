/*
 * XREFs of Feature_4217267515__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callees:
 *     Feature_4217267515__private_IsEnabledFallback
 */

__int64 Feature_4217267515__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4217267515__private_featureState & 0x10) != 0 )
  {
    return Feature_4217267515__private_featureState & 1;
  }
  else
  {
    return Feature_4217267515__private_IsEnabledFallback((unsigned int)Feature_4217267515__private_featureState, 3);
  }
}
