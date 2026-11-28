/*
 * XREFs of NtfsBlackboxRecordWorker @ 0x140285FF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeBlackboxCreateRecordRequest @ 0x1400BBCB0 (NtfsFreeBlackboxCreateRecordRequest.c)
 *     NtfsPutBlackboxRecord @ 0x1402860E0 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1402862BC (NtfsRemoveBlackboxRecord.c)
 */

void NtfsBlackboxRecordWorker()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax

  while ( 1 )
  {
    ExAcquireFastMutex(&FastMutex);
    v0 = P;
    if ( P == &P )
      break;
    v1 = *(_QWORD *)P;
    if ( *((PVOID **)P + 1) != &P || *(PVOID *)(v1 + 8) != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v1 + 8) = &P;
    ExReleaseFastMutex(&FastMutex);
    if ( *((_DWORD *)v0 + 5) )
    {
      NtfsPutBlackboxRecord(v0);
      NtfsFreeBlackboxCreateRecordRequest(v0);
    }
    else
    {
      NtfsRemoveBlackboxRecord(v0);
      ExFreePoolWithTag(v0, 0);
    }
  }
  dword_140099ED0 = 0;
  ExReleaseFastMutex(&FastMutex);
}
