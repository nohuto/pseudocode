/*
 * XREFs of HalpLegacyShutdown
 * Callers:
 *     <none>
 * Callees:
 *     HalReturnToFirmware
 */

void __noreturn HalpLegacyShutdown()
{
  HalReturnToFirmware(1);
}
