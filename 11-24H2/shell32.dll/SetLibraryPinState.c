/*
 * XREFs of SetLibraryPinState
 * Callers:
 *     CommitLibraryChanges
 *     SetLibraryPinStateOnItem
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SetLibraryPinState(struct IUnknown *a1, int a2)
{
  return ((__int64 (__fastcall *)(struct IUnknown *, __int64, bool))a1->lpVtbl[3].Release)(a1, 1LL, a2 != 0);
}
