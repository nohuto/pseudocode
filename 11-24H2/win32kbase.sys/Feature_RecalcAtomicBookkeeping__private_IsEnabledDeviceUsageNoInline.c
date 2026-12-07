/*
 * XREFs of Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback
 */

__int64 Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RecalcAtomicBookkeeping__private_featureState & 0x10) != 0 )
  {
    return Feature_RecalcAtomicBookkeeping__private_featureState & 1;
  }
  else
  {
    return Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback(
             (unsigned int)Feature_RecalcAtomicBookkeeping__private_featureState,
             3);
  }
}
