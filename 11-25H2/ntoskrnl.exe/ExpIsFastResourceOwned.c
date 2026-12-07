/*
 * XREFs of ExpIsFastResourceOwned
 * Callers:
 *     DifExDeleteFastResourceWrapper
 *     ExDeleteFastResource
 *     ExpFastResourceLegacyIsAcquiredShared
 *     ExReinitializeFastResource
 * Callees:
 *     <none>
 */

bool __fastcall ExpIsFastResourceOwned(_QWORD *a1)
{
  return (*a1 & 1) != 0 || (*a1 & 0xFFFFFFFFFFFFFFFCuLL) != 0;
}
