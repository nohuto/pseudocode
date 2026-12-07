/*
 * XREFs of RtlDecompressBufferEx
 * Callers:
 *     PopDecompressHiberBlocks
 *     SmDecompressBuffer
 *     SmStoreDecompressBuffer
 *     sub_140BF6610
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlDecompressBufferLz4
 */

NTSTATUS RtlDecompressBufferEx(
        USHORT CompressionFormat,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PULONG FinalUncompressedSize,
        PVOID WorkSpace)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  if ( (__int64 (__fastcall *)(__m128i *, int, _BYTE *, int, int, int *))RtlDecompressBufferProcs[(unsigned __int8)CompressionFormat] == RtlDecompressBufferLz4 )
  {
    return RtlDecompressBufferLz4(
             (__m128i *)UncompressedBuffer,
             UncompressedBufferSize,
             CompressedBuffer,
             CompressedBufferSize,
             0,
             (int *)FinalUncompressedSize);
  }
  return guard_dispatch_icall_no_overrides(
           (__int64)UncompressedBuffer,
           UncompressedBufferSize,
           CompressedBuffer,
           CompressedBufferSize,
           0,
           FinalUncompressedSize,
           WorkSpace);
}
