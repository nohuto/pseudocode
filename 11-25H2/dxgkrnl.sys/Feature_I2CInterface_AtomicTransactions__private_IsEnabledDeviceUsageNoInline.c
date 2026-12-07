/*
 * XREFs of Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 * Callees:
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledFallback
 */

__int64 Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_I2CInterface_AtomicTransactions__private_featureState & 0x10) != 0 )
  {
    return Feature_I2CInterface_AtomicTransactions__private_featureState & 1;
  }
  else
  {
    return Feature_I2CInterface_AtomicTransactions__private_IsEnabledFallback(
             (unsigned int)Feature_I2CInterface_AtomicTransactions__private_featureState,
             3);
  }
}
