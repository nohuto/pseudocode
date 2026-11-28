/*
 * XREFs of LfsCleanupLeb @ 0x14026C86C
 * Callers:
 *     LfsReadLogRecord @ 0x1401F64DC (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C784 (LfsTerminateLogQuery.c)
 * Callees:
 *     LfsFreeSpanningBuffer @ 0x1401F6A28 (LfsFreeSpanningBuffer.c)
 */

void __fastcall LfsCleanupLeb(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  void *v5; // rdx

  v4 = *(void **)(a2 + 16);
  if ( v4 )
    CcUnpinData(v4);
  v5 = *(void **)(a2 + 72);
  if ( v5 )
  {
    if ( *(_BYTE *)(a2 + 80) )
      LfsFreeSpanningBuffer(a1, v5);
  }
}
