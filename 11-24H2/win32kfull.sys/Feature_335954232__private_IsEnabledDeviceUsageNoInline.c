/*
 * XREFs of Feature_335954232__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bSetHTSrcSurfInfo@@YAHPEAU_SURFOBJ@@VXEPALOBJ@@PEAU_HTSURFACEINFO@@PEAU_XLATEOBJ@@@Z
 * Callees:
 *     Feature_335954232__private_IsEnabledFallback
 */

__int64 Feature_335954232__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_335954232__private_featureState & 0x10) != 0 )
  {
    return Feature_335954232__private_featureState & 1;
  }
  else
  {
    return Feature_335954232__private_IsEnabledFallback((unsigned int)Feature_335954232__private_featureState, 3);
  }
}
