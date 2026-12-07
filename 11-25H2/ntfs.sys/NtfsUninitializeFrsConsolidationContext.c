/*
 * XREFs of NtfsUninitializeFrsConsolidationContext
 * Callers:
 *     NtfsCleanupIrpContext
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeFrsConsolidationContext(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD *)(a1 + 472);
  v2 = *(void **)(v1 + 24);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(v1 + 24) = 0LL;
  }
}
