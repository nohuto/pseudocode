/*
 * XREFs of HalpUsbLegacyReadPCIConfig
 * Callers:
 *     HalpUsbLegacyScanBusForHandoff
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpUsbLegacyReadPCIConfig(__int64 a1, unsigned int a2)
{
  return guard_dispatch_icall_no_overrides(a2);
}
