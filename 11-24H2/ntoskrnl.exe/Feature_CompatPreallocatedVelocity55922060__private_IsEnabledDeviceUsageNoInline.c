/*
 * XREFs of Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SdbpGetVelocityState
 * Callees:
 *     Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback
 */

__int64 Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922060__private_featureState & 0x10) != 0 )
  {
    return Feature_CompatPreallocatedVelocity55922060__private_featureState & 1;
  }
  else
  {
    return Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922060__private_featureState,
             3);
  }
}
