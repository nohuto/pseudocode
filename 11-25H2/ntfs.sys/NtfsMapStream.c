/*
 * XREFs of NtfsMapStream
 * Callers:
 *     NtfsCleanDirectory
 *     NtfsDeallocateRecord
 *     NtfsGetMftRecord
 *     NtfsLockFileRange
 *     NtfsMountVolume
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsReserveMftRecord
 *     NtfsWalkAndUpdateSecurityStream
 *     NtOfsLookupSecurityDescriptorInIndex
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsMapStream(_LIST_ENTRY *a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *Bcb, PVOID *Buffer)
{
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x620005051CLL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 328988LL);
    __debugbreak();
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, 1u, Bcb, Buffer);
  if ( !result )
  {
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 329015LL);
    __debugbreak();
  }
  return result;
}
