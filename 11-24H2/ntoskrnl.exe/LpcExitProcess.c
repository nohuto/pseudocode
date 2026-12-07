/*
 * XREFs of LpcExitProcess
 * Callers:
 *     PspExitLastThread
 *     PspProcessDelete
 * Callees:
 *     AlpcpCleanupProcessViews
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall LpcExitProcess(ULONG_PTR a1)
{
  if ( *(_QWORD *)(a1 + 1432) )
  {
    PsReturnProcessPagedPoolQuota(a1, *(_QWORD *)(a1 + 1432));
    *(_QWORD *)(a1 + 1432) = 0LL;
  }
  AlpcpCleanupProcessViews(a1);
}
