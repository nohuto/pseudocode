/*
 * XREFs of Feature_1117674810__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 * Callees:
 *     Feature_1117674810__private_IsEnabledFallback
 */

__int64 Feature_1117674810__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1117674810__private_featureState & 0x10) != 0 )
  {
    return Feature_1117674810__private_featureState & 1;
  }
  else
  {
    return Feature_1117674810__private_IsEnabledFallback((unsigned int)Feature_1117674810__private_featureState, 3);
  }
}
