/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     PsBootPhaseComplete
 *     SeGetTokenDeviceMap
 *     SepCreateAppContainerToken
 *     SepDeReferenceLogonSession
 *     SepLogonSystemManagedAdmin
 *     SepMandatorySubProcessToken
 *     SepOneWayLinkLogonSessions
 *     SeSubProcessToken
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledFallback
 */

__int64 Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShadowAdmin__private_featureState & 0x10) != 0 )
  {
    return Feature_ShadowAdmin__private_featureState & 1;
  }
  else
  {
    return Feature_ShadowAdmin__private_IsEnabledFallback((unsigned int)Feature_ShadowAdmin__private_featureState, 3LL);
  }
}
