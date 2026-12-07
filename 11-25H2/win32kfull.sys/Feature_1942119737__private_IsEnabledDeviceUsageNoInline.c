/*
 * XREFs of Feature_1942119737__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?pbo@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pboFill@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 * Callees:
 *     Feature_1942119737__private_IsEnabledFallback
 */

__int64 Feature_1942119737__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1942119737__private_featureState & 0x10) != 0 )
  {
    return Feature_1942119737__private_featureState & 1;
  }
  else
  {
    return Feature_1942119737__private_IsEnabledFallback((unsigned int)Feature_1942119737__private_featureState, 3);
  }
}
