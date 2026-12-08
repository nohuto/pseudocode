/*
 * XREFs of RtlDeleteElementGenericTableAvlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DeleteNodeFromTree
 *     RealPredecessor
 */

__int64 __fastcall RtlDeleteElementGenericTableAvlEx(__int64 a1, _QWORD *a2)
{
  if ( a2 == *(_QWORD **)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 56) = RealPredecessor((_RTL_BALANCED_LINKS *)a2);
  }
  ++*(_DWORD *)(a1 + 64);
  DeleteNodeFromTree((PRTL_AVL_TABLE)a1, (_RTL_BALANCED_LINKS *)a2);
  --*(_DWORD *)(a1 + 44);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 88))(a1, a2);
}
