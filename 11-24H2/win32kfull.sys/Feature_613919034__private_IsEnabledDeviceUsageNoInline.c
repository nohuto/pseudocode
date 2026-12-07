/*
 * XREFs of Feature_613919034__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxClientExpandStringW
 * Callees:
 *     Feature_613919034__private_IsEnabledFallback
 */

__int64 Feature_613919034__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_613919034__private_featureState & 0x10) != 0 )
  {
    return Feature_613919034__private_featureState & 1;
  }
  else
  {
    return Feature_613919034__private_IsEnabledFallback((unsigned int)Feature_613919034__private_featureState, 3);
  }
}
