/*
 * XREFs of Feature_834829626__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 * Callees:
 *     Feature_834829626__private_IsEnabledFallback
 */

__int64 Feature_834829626__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_834829626__private_featureState & 0x10) != 0 )
  {
    return Feature_834829626__private_featureState & 1;
  }
  else
  {
    return Feature_834829626__private_IsEnabledFallback((unsigned int)Feature_834829626__private_featureState, 3);
  }
}
