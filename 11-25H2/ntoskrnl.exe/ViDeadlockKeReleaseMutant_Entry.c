/*
 * XREFs of ViDeadlockKeReleaseMutant_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockReleaseResource
 */

void __fastcall ViDeadlockKeReleaseMutant_Entry(__int64 a1)
{
  VfDeadlockReleaseResource(
    *(LONG **)(a1 + 16),
    (*(_BYTE *)(a1 + 9) != 0) + 1,
    (unsigned __int64)KeGetCurrentThread(),
    *(void **)a1);
}
