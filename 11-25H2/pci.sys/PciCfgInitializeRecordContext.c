/*
 * XREFs of PciCfgInitializeRecordContext
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
