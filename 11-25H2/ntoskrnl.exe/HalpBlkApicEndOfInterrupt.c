/*
 * XREFs of HalpBlkApicEndOfInterrupt
 * Callers:
 *     HalpBlkIpiInterrupt
 *     HalpBlkLocalErrorInterrupt
 *     HalpBlkStubInterrupt
 *     HalpBlkUnexpectedInterruptCommon
 * Callees:
 *     HalpBlkApicWrite
 */

_EXCEPTION_REGISTRATION_RECORD *HalpBlkApicEndOfInterrupt()
{
  return HalpBlkApicWrite(176, 0);
}
