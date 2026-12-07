/*
 * XREFs of LfsCleanupLeb
 * Callers:
 *     LfsReadLogRecord
 *     LfsTerminateLogQuery
 * Callees:
 *     LfsFreeSpanningBuffer
 */

void __fastcall LfsCleanupLeb(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  void *v5; // rdx

  v4 = *(void **)(a2 + 16);
  if ( v4 )
  {
    CcUnpinData(v4);
  }
  v5 = *(void **)(a2 + 72);
  if ( v5 )
  {
    if ( *(_BYTE *)(a2 + 80) )
    {
      LfsFreeSpanningBuffer(a1, v5);
    }
  }
}
