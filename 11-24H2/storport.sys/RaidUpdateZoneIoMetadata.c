/*
 * XREFs of RaidUpdateZoneIoMetadata
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidpAdapterContinueDataBufferScatterGather
 *     RaidpAdapterContinueScatterGather
 *     RaUnitStartIo
 * Callees:
 *     IsZonedWriteRequest
 *     RaidUpdateZoneIoSubmission
 */

void __fastcall RaidUpdateZoneIoMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && (*(_BYTE *)(a1 + 136) & 2) != 0 )
  {
    StartingIndex = 0;
    if ( IsZonedWriteRequest(a1, a2, a3, &StartingIndex) )
    {
      RtlInterlockedClearBitRun((PRTL_BITMAP)(a1 + 3448), StartingIndex, 1u);
      RaidUpdateZoneIoSubmission(a1 + 720, a2, a3);
    }
  }
}
