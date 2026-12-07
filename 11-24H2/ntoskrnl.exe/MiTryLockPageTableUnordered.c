/*
 * XREFs of MiTryLockPageTableUnordered
 * Callers:
 *     MiJumpStackTarget
 *     MiLockActivePageTableInList
 *     MiSwapStackPage
 * Callees:
 *     MiLockPageTableInternal
 */

__int64 __fastcall MiTryLockPageTableUnordered(__int64 a1, ULONG_PTR a2)
{
  return MiLockPageTableInternal(a1, a2, 1);
}
