/*
 * XREFs of RtlReserveChunk
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall RtlReserveChunk(
        USHORT CompressionFormat,
        PUCHAR *CompressedBuffer,
        PUCHAR EndOfCompressedBufferPlus1,
        PUCHAR *ChunkBuffer,
        ULONG ChunkSize)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat <= 8u )
  {
    return guard_dispatch_icall_no_overrides(CompressedBuffer);
  }
  return STATUS_UNSUPPORTED_COMPRESSION;
}
