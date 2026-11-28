/*
 * XREFs of PciCfgInitializeRecordContext @ 0x140050AA0
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     memset @ 0x140034840 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
