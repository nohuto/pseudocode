/*
 * XREFs of Feature_2893178168__private_IsEnabledDeviceUsageNoInline @ 0x140046BD4
 * Callers:
 *     NtfsSetupSubrequest @ 0x140016AF0 (NtfsSetupSubrequest.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     Feature_2893178168__private_IsEnabledFallback @ 0x140046C0C (Feature_2893178168__private_IsEnabledFallback.c)
 */

__int64 Feature_2893178168__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2893178168__private_featureState & 0x10) != 0 )
    return Feature_2893178168__private_featureState & 1;
  else
    return Feature_2893178168__private_IsEnabledFallback((unsigned int)Feature_2893178168__private_featureState, 3LL);
}
