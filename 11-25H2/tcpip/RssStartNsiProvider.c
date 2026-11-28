/*
 * XREFs of RssStartNsiProvider @ 0x14028A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartNsiProvider()
{
  NTSTATUS result; // eax

  ExInitializeRundownProtection(&RssNsiProviderReference);
  ExWaitForRundownProtectionRelease(&RssNsiProviderReference);
  result = NmrRegisterProvider(&RssNsiProviderNotify, 0LL, &RssNsiProviderHandle);
  if ( result >= 0 )
    RssStartedModules |= 8uLL;
  return result;
}
