/*
 * XREFs of Feature_1354228026__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetReferenceProperty@CRedirectVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     Feature_1354228026__private_IsEnabledFallback
 */

__int64 Feature_1354228026__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1354228026__private_featureState & 0x10) != 0 )
  {
    return Feature_1354228026__private_featureState & 1;
  }
  else
  {
    return Feature_1354228026__private_IsEnabledFallback((unsigned int)Feature_1354228026__private_featureState, 3);
  }
}
