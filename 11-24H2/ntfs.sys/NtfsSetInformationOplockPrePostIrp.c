/*
 * XREFs of NtfsSetInformationOplockPrePostIrp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(__int64 a1, PIRP a2)
{
  NtfsPrePostIrpInternal(a1, a2, 1, 1, 1);
}
