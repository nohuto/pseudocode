/*
 * XREFs of NtfsComputeCorruptLogChecksum @ 0x1400C73B4
 * Callers:
 *     NtfsCorruptLogWriteRecordHeader @ 0x1400C8E84 (NtfsCorruptLogWriteRecordHeader.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1400C9394 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsComputeCorruptLogChecksum(PUCHAR Buffer, ULONG Length, int a3, ULONG *a4)
{
  if ( !a3 )
    return 0LL;
  if ( a3 != 2 )
    return 0xFFFFFFFFLL;
  *a4 = RtlComputeCrc32(*a4, Buffer, Length);
  return 4LL;
}
