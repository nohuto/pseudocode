/*
 * XREFs of Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 * Callees:
 *     Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledFallback
 */

__int64 Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMux_CheckDeviceStarted__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMux_CheckDeviceStarted__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMux_CheckDeviceStarted__private_featureState,
             3);
  }
}
