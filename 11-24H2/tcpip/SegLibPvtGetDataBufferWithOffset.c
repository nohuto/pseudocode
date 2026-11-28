/*
 * XREFs of SegLibPvtGetDataBufferWithOffset @ 0x1400C6438
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1400C5E20 (SegLibDeferredChecksumPacket.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall SegLibPvtGetDataBufferWithOffset(PNET_BUFFER NetBuffer, ULONG DataOffsetDelta, ULONG BytesNeeded)
{
  PVOID DataBuffer; // rbx

  NdisAdvanceNetBufferDataStart(NetBuffer, DataOffsetDelta, 0, 0LL);
  DataBuffer = NdisGetDataBuffer(NetBuffer, BytesNeeded, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(NetBuffer, DataOffsetDelta, 0, 0LL);
  return DataBuffer;
}
