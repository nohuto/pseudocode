/*
 * XREFs of RtlNumberOfSetBits
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StGetStatsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     EtwQueryPerformanceTraceInformation
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HvFoldBackUnreconciledData
 *     HvFreeHivePartial
 *     HvpAddBin
 *     HvpApplyLegacyLogFile
 *     HvpBuildMapForMemoryBackedHive
 *     HvpGenerateLogEntry
 *     HvpGenerateLogEntryDirtyData
 *     HvpPerformLogFileRecovery
 *     HvWriteHivePrimaryFile
 *     MiReleaseDriverPtes
 *     PopEvaluateGlobalUserStatus
 *     PspQueryRateControlHistory
 *     RtlNumberOfClearBits
 *     SepAddLuidToIndexEntry
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlNumberOfSetBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int SizeOfBitMap; // r15d
  ULONG v2; // r8d
  unsigned int *Buffer; // rax
  unsigned int v4; // r10d
  unsigned int v5; // ebx
  int v6; // r11d
  unsigned int v7; // ebp
  unsigned int v8; // r9d
  int v9; // r14d
  unsigned int v10; // r11d
  int i; // esi
  char v12; // dl
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  int v17; // r10d
  char v18; // dl

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v2 = 0;
  Buffer = BitMapHeader->Buffer;
  v4 = BitMapHeader->SizeOfBitMap >> 3;
  v5 = BitMapHeader->SizeOfBitMap & 7;
  v6 = (unsigned __int8)Buffer & 7;
  v7 = v4 + (v5 != 0);
  if ( 8 - (unsigned __int64)((__int64)BitMapHeader->Buffer & 7) <= (unsigned __int64)BitMapHeader->SizeOfBitMap >> 3 )
  {
    v8 = 8 - v6;
    v17 = ((_BYTE)v4 - (8 - (_BYTE)v6)) & 7;
    v9 = v17 + 1;
    if ( !v5 )
    {
      v9 = v17;
    }
    v10 = v7 - v9 - v8;
  }
  else
  {
    v8 = v4 + ((BitMapHeader->SizeOfBitMap & 7) != 0);
    v9 = 0;
    v10 = 0;
  }
  for ( i = 0; v8; --v8 )
  {
    v12 = *(_BYTE *)Buffer;
    Buffer = (unsigned int *)((char *)Buffer + 1);
    if ( i == v7 - 1 && v5 )
    {
      v12 &= byte_14002CA00[SizeOfBitMap & 7];
    }
    ++i;
    v2 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v12);
  }
  if ( v10 )
  {
    v13 = ((v10 - 1) >> 3) + 1;
    v14 = v13;
    i += 8 * v13;
    do
    {
      v15 = *(_QWORD *)Buffer;
      Buffer += 2;
      v2 += __popcnt(v15);
      --v14;
    }
    while ( v14 );
  }
  for ( ; v9; --v9 )
  {
    v18 = *(_BYTE *)Buffer;
    Buffer = (unsigned int *)((char *)Buffer + 1);
    if ( i == v7 - 1 && (SizeOfBitMap & 7) != 0 )
    {
      v18 &= byte_14002CA00[SizeOfBitMap & 7];
    }
    ++i;
    v2 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v18);
  }
  return v2;
}
