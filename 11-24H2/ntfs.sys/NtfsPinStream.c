/*
 * XREFs of NtfsPinStream
 * Callers:
 *     NtfsAllocateMftReservedRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCreateNonresidentWithValue
 *     NtfsExtendBitmap
 *     NtfsMountVolume
 *     NtfsPerformHotFix
 *     NtfsPinMftRecord
 *     NtfsScanMftBitmap
 *     NtfsStartCorruptLog
 *     NtfsVerifyAndFixMftBitmap
 *     PinAttributeForRestart
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *Bcb, PVOID *Buffer)
{
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER *v9; // rdx
  LARGE_INTEGER v10; // r10
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0
    || (v8 = *(LARGE_INTEGER *)(a2 + 24), a3.QuadPart > v8.QuadPart)
    || (v9 = *(LARGE_INTEGER **)(a2 + 192), v10 = v9[972], a3.QuadPart > v10.QuadPart)
    || (unsigned int)a4 > v8.QuadPart - a3.QuadPart
    || (unsigned int)a4 > v10.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x64000505E9LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505E9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329193LL);
    __debugbreak();
  }
  if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
  {
    FileOffset.QuadPart = a3.QuadPart - v9[244].QuadPart;
  }
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer);
  if ( !result )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    __debugbreak();
  }
  return result;
}
