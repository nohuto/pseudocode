/*
 * XREFs of MiDeleteVaTail
 * Callers:
 *     MiReacquireHigherPageTableLock
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     MiDecommitPagesTail
 */

__int64 __fastcall MiDeleteVaTail(__int64 a1, unsigned __int64 a2)
{
  MiDecommitPagesTail(**(_QWORD **)(a1 + 184), a2);
  return 0LL;
}
