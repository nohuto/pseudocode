/*
 * XREFs of SetLibraryPinState
 * Callers:
 *     CommitLibraryChanges
 *     SetLibraryPinStateOnItem
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SetLibraryPinState(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a1 + 88LL))(a1, 1LL, a2 != 0);
}
