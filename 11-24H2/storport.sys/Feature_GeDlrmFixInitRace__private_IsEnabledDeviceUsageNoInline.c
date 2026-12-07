/*
 * XREFs of Feature_GeDlrmFixInitRace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorAdapterInitializeDlrmIfSupported
 * Callees:
 *     Feature_GeDlrmFixInitRace__private_IsEnabledFallback
 */

__int64 Feature_GeDlrmFixInitRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GeDlrmFixInitRace__private_featureState & 0x10) != 0 )
  {
    return Feature_GeDlrmFixInitRace__private_featureState & 1;
  }
  else
  {
    return Feature_GeDlrmFixInitRace__private_IsEnabledFallback(
             (unsigned int)Feature_GeDlrmFixInitRace__private_featureState,
             3);
  }
}
