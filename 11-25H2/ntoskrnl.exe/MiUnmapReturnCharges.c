/*
 * XREFs of MiUnmapReturnCharges
 * Callers:
 *     MiDeleteBootRange
 *     MiFreeBootDriverPages
 *     MiFreeInitializationCode
 *     MiReturnSystemImageCommitment
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiUnmapReturnCharges(__int64 a1, unsigned __int64 *a2)
{
  MiReturnResident(a1, *a2);
  MiReturnCommit(a1, a2[3] - a2[1], 0);
}
