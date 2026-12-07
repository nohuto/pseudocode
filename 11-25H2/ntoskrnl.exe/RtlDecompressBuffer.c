/*
 * XREFs of RtlDecompressBuffer
 * Callers:
 *     RtlDecompressChunks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlDecompressBufferLZNT1
 */

NTSTATUS __stdcall RtlDecompressBuffer(
        USHORT CompressionFormat,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PULONG FinalUncompressedSize)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  if ( (__int64 (__fastcall *)(struct _LIST_ENTRY *, unsigned int, __int16 *, unsigned int, int, unsigned int *))RtlDecompressBufferProcs[(unsigned __int8)CompressionFormat] == RtlDecompressBufferLZNT1 )
  {
    return RtlDecompressBufferLZNT1(
             (struct _LIST_ENTRY *)UncompressedBuffer,
             UncompressedBufferSize,
             (__int16 *)CompressedBuffer,
             CompressedBufferSize,
             0,
             FinalUncompressedSize);
  }
  return guard_dispatch_icall_no_overrides(
           (__int64)UncompressedBuffer,
           UncompressedBufferSize,
           CompressedBuffer,
           CompressedBufferSize,
           0,
           FinalUncompressedSize,
           0LL);
}
