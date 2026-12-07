/*
 * XREFs of PciBus_CancelRemove
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition
 */

__int64 __fastcall PciBus_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2, 0);
  return 0LL;
}
