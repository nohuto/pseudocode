/*
 * XREFs of PciBus_CancelRemove @ 0x140054630
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2LL, 0LL);
  return 0LL;
}
