/*
 * XREFs of Feature_822051130__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EfspConstructNewPfileHeader
 * Callees:
 *     Feature_822051130__private_IsEnabledFallback
 */

__int64 Feature_822051130__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_822051130__private_featureState & 0x10) != 0 )
  {
    return Feature_822051130__private_featureState & 1;
  }
  else
  {
    return Feature_822051130__private_IsEnabledFallback((unsigned int)Feature_822051130__private_featureState, 3);
  }
}
