/*
 * XREFs of IsPciBusExtension
 * Callers:
 *     ACPIFilterIrpRemoveDevice
 * Callees:
 *     IsNsobjPciBus
 */

char __fastcall IsPciBusExtension(__int64 a1)
{
  return IsNsobjPciBus(*(_QWORD *)(a1 + 760));
}
