/*
 * XREFs of Feature_3550635322__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 * Callees:
 *     Feature_3550635322__private_IsEnabledFallback
 */

__int64 Feature_3550635322__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3550635322__private_featureState & 0x10) != 0 )
  {
    return Feature_3550635322__private_featureState & 1;
  }
  else
  {
    return Feature_3550635322__private_IsEnabledFallback((unsigned int)Feature_3550635322__private_featureState, 3);
  }
}
