/*
 * XREFs of HvpCountSetRangesInVector
 * Callers:
 *     HvGetHiveLogFileStatus
 *     HvpGenerateLogEntry
 *     HvpGenerateLogEntryDirtyData
 *     HvpGenerateLogMetadata
 *     HvStoreModifiedData
 * Callees:
 *     RtlFindNextForwardRunClear
 */

__int64 __fastcall HvpCountSetRangesInVector(PRTL_BITMAP BitMapHeader)
{
  ULONG v1; // edi
  unsigned int v2; // ebx
  ULONG NextForwardRunClear; // ecx
  ULONG StartingRunIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingRunIndex = 0;
  v1 = 0;
  v2 = 0;
  while ( v1 < BitMapHeader->SizeOfBitMap )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(BitMapHeader, v1, &StartingRunIndex);
    if ( !NextForwardRunClear )
    {
      return ++v2;
    }
    if ( StartingRunIndex != v1 )
    {
      ++v2;
    }
    v1 = StartingRunIndex + NextForwardRunClear;
  }
  return v2;
}
