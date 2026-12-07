/*
 * XREFs of EtwpCancelApcThunk
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpFinalizePendingApc
 */

void __fastcall EtwpCancelApcThunk(__int64 a1)
{
  unsigned int **v2; // rbx

  v2 = *(unsigned int ***)(a1 + 56);
  guard_dispatch_icall_no_overrides(v2);
  EtwpFinalizePendingApc(v2, (_SLIST_ENTRY *)a1);
}
