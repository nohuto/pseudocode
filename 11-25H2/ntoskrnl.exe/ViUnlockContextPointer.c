/*
 * XREFs of ViUnlockContextPointer
 * Callers:
 *     VfInsertContext
 *     VfRemoveContext
 * Callees:
 *     <none>
 */

void __fastcall ViUnlockContextPointer(volatile signed __int64 *a1)
{
  _InterlockedIncrement64(a1);
}
