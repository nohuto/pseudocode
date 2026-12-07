/*
 * XREFs of CcCoherencyFlushAndPurgeCache
 * Callers:
 *     <none>
 * Callees:
 *     CcFlushCachePriv
 *     CcPurgeCacheSection
 *     MmOnlySystemCacheViewsPresent
 *     MmTrimSection
 */

void __stdcall CcCoherencyFlushAndPurgeCache(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PIO_STATUS_BLOCK IoStatus,
        ULONG Flags)
{
  char v5; // r14
  __int64 v6; // rsi
  bool v7; // r15
  ULONG v11; // eax
  char v12; // r13
  NTSTATUS v13; // eax

  v5 = 0;
  v6 = Length;
  v7 = 0;
  v11 = (Flags >> 1) & 1;
  v12 = v11 | 2;
  if ( (Flags & 1) != 0 )
  {
    if ( (Flags & 4) != 0 || MmOnlySystemCacheViewsPresent(SectionObjectPointer) )
    {
      IoStatus->Status = 0;
      goto LABEL_5;
    }
  }
  else
  {
    v12 = v11;
  }
  v13 = MmTrimSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset->QuadPart, v6, v12);
  IoStatus->Status = v13;
  if ( v13 == STATUS_CACHE_PAGE_LOCKED || v13 < 0 )
  {
    v5 = 1;
  }
LABEL_5:
  CcFlushCachePriv(SectionObjectPointer, (__int64)FileOffset, v6, 0LL, 0, (__int128 *)&IoStatus->0, 0LL);
  if ( IoStatus->Status >= 0 )
  {
    if ( (Flags & 1) == 0 )
    {
      v7 = CcPurgeCacheSection(SectionObjectPointer, FileOffset, v6, 4u) == 0;
    }
    if ( IoStatus->Status >= 0 && (v5 || v7) )
    {
      IoStatus->Status = STATUS_CACHE_PAGE_LOCKED;
    }
  }
}
