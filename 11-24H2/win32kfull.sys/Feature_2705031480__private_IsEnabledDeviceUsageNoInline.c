/*
 * XREFs of Feature_2705031480__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     Feature_2705031480__private_IsEnabledFallback
 */

__int64 Feature_2705031480__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2705031480__private_featureState & 0x10) != 0 )
  {
    return Feature_2705031480__private_featureState & 1;
  }
  else
  {
    return Feature_2705031480__private_IsEnabledFallback((unsigned int)Feature_2705031480__private_featureState, 3);
  }
}
