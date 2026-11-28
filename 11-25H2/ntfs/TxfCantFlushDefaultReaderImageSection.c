/*
 * XREFs of TxfCantFlushDefaultReaderImageSection @ 0x14002CE90
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1401658FC (NtfsCheckFileForDelete.c)
 *     NtfsOpenAttributeCheck @ 0x1401804D0 (NtfsOpenAttributeCheck.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCheckForSection @ 0x14028CC70 (NtfsCheckForSection.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfCantFlushDefaultReaderImageSection(__int64 a1, MMFLUSH_TYPE a2)
{
  __int64 v2; // rsi
  char v3; // bl
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 528);
  v3 = 0;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 64);
    v7 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
    v8 = *(__int64 **)(v2 + 112);
    if ( v8 )
    {
      v9 = *v8;
      if ( *(_QWORD *)(v9 + 32) )
        v7 = v9;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
    if ( v7 )
      return MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v7 + 16), a2) == 0;
  }
  return v3;
}
