/*
 * XREFs of NtfsUninitializeFrsConsolidationContext @ 0x1400C1B28
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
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
