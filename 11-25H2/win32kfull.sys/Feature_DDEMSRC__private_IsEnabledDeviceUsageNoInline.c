/*
 * XREFs of Feature_DDEMSRC__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     Feature_DDEMSRC__private_IsEnabledFallback
 */

__int64 Feature_DDEMSRC__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DDEMSRC__private_featureState & 0x10) != 0 )
  {
    return Feature_DDEMSRC__private_featureState & 1;
  }
  else
  {
    return Feature_DDEMSRC__private_IsEnabledFallback((unsigned int)Feature_DDEMSRC__private_featureState, 3);
  }
}
