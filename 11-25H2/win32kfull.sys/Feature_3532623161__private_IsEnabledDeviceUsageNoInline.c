/*
 * XREFs of Feature_3532623161__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callees:
 *     Feature_3532623161__private_IsEnabledFallback
 */

__int64 Feature_3532623161__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3532623161__private_featureState & 0x10) != 0 )
  {
    return Feature_3532623161__private_featureState & 1;
  }
  else
  {
    return Feature_3532623161__private_IsEnabledFallback((unsigned int)Feature_3532623161__private_featureState, 3);
  }
}
