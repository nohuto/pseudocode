/*
 * XREFs of Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     CheckFeatureOSSupport
 * Callees:
 *     Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledFallback
 */

__int64 Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HardwareReserveLogicalAllocationFix__private_featureState & 0x10) != 0 )
  {
    return Feature_HardwareReserveLogicalAllocationFix__private_featureState & 1;
  }
  else
  {
    return Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledFallback(
             (unsigned int)Feature_HardwareReserveLogicalAllocationFix__private_featureState,
             3);
  }
}
