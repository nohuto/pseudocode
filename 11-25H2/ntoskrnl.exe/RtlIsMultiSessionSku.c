/*
 * XREFs of RtlIsMultiSessionSku
 * Callers:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     GetGlobalizationUserModelType
 *     NtSetDefaultLocale
 *     NtSetSystemTime
 *     PopAdaptiveStandbyInitialize
 *     PopPowerInformationInternal
 *     RtlCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 *     SepIsImpersonationAllowedDueToCapability
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN RtlIsMultiSessionSku(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_BYTE *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 28LL);
  }
  else
  {
    return BYTE1(SharedUserData.SharedDataFlags) & 1;
  }
}
