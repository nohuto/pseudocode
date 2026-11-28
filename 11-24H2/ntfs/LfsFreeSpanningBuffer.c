/*
 * XREFs of LfsFreeSpanningBuffer @ 0x1401F6A28
 * Callers:
 *     LfsReadNextLogRecord @ 0x1401F66D0 (LfsReadNextLogRecord.c)
 *     LfsFindLogRecord @ 0x1401F6AC8 (LfsFindLogRecord.c)
 *     LfsCleanupLeb @ 0x14026C86C (LfsCleanupLeb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsFreeSpanningBuffer(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  int v3; // edi

  v2 = *(_QWORD *)(a1 + 552);
  if ( a2 == *(void **)v2 )
  {
    v3 = -2;
  }
  else
  {
    if ( a2 != *(void **)(v2 + 8) )
    {
      ExFreePoolWithTag(a2, 0);
      return;
    }
    v3 = -3;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
  *(_DWORD *)(v2 + 24) &= v3;
  if ( (*(_DWORD *)(v2 + 24) & 3) == 0 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    KeSetEvent((PRKEVENT)(v2 + 88), 0, 0);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
}
