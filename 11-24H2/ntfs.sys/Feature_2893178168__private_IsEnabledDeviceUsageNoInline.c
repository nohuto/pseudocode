/*
 * XREFs of Feature_2893178168__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsNonCachedIo
 *     NtfsSetupSubrequest
 * Callees:
 *     Feature_2893178168__private_IsEnabledFallback
 */

__int64 Feature_2893178168__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2893178168__private_featureState & 0x10) != 0 )
  {
    return Feature_2893178168__private_featureState & 1;
  }
  else
  {
    return Feature_2893178168__private_IsEnabledFallback((unsigned int)Feature_2893178168__private_featureState, 3);
  }
}
