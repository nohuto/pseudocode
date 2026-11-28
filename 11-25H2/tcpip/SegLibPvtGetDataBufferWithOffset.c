/*
 * XREFs of SegLibPvtGetDataBufferWithOffset @ 0x1400C67F8
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1400C61E0 (SegLibDeferredChecksumPacket.c)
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
