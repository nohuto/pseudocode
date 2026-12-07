/*
 * XREFs of MiDeleteVaTail
 * Callers:
 *     MiReacquireHigherPageTableLock
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     MiDecommitPagesTail
 */

__int64 __fastcall MiDeleteVaTail(__int64 a1)
{
  MiDecommitPagesTail(**(_QWORD **)(a1 + 184));
  return 0LL;
}
