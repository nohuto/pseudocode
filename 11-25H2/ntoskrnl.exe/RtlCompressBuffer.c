/*
 * XREFs of RtlCompressBuffer
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     EtwpCompressBuffer
 *     EtwpFileModeCompress
 *     EtwpWriteBufferCompressed
 *     PopAddPagesToCompressedPageSet
 *     RtlCompressChunks
 *     SmStoreCompressBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlCompressBufferLz4
 *     RtlCompressBufferLZNT1
 *     RtlCompressBufferXpressHuff
 */

NTSTATUS __stdcall RtlCompressBuffer(
        USHORT CompressionFormatAndEngine,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        ULONG UncompressedChunkSize,
        PULONG FinalCompressedSize,
        PVOID WorkSpace)
{
  unsigned __int16 v8; // r10
  __int64 (__fastcall *v9)(__int16, __m128i *, int, __int8 *, int, int, int *, __int64); // rax
  __int64 v11; // [rsp+28h] [rbp-30h]

  if ( (unsigned __int8)CompressionFormatAndEngine < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormatAndEngine > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  v8 = CompressionFormatAndEngine & 0xFF00;
  v9 = (__int64 (__fastcall *)(__int16, __m128i *, int, __int8 *, int, int, int *, __int64))RtlCompressBufferProcs[(unsigned __int8)CompressionFormatAndEngine];
  if ( v9 == RtlCompressBufferLz4 )
  {
    return RtlCompressBufferLz4(
             v8,
             (__m128i *)UncompressedBuffer,
             UncompressedBufferSize,
             (__int8 *)CompressedBuffer,
             CompressedBufferSize,
             UncompressedChunkSize,
             (int *)FinalCompressedSize,
             (__int64)WorkSpace);
  }
  if ( (char *)v9 == (char *)RtlCompressBufferLZNT1 )
  {
    return RtlCompressBufferLZNT1(
             v8,
             UncompressedBuffer,
             UncompressedBufferSize,
             (char *)CompressedBuffer,
             CompressedBufferSize,
             UncompressedChunkSize,
             FinalCompressedSize,
             (__int64)WorkSpace);
  }
  LODWORD(v11) = UncompressedChunkSize;
  if ( (char *)v9 == (char *)RtlCompressBufferXpressHuff )
  {
    return RtlCompressBufferXpressHuff(
             v8,
             (unsigned __int64)UncompressedBuffer,
             UncompressedBufferSize,
             (char *)CompressedBuffer,
             CompressedBufferSize,
             v11,
             FinalCompressedSize,
             (__int64)WorkSpace);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(
             v8,
             UncompressedBuffer,
             UncompressedBufferSize,
             CompressedBuffer,
             CompressedBufferSize,
             UncompressedChunkSize,
             FinalCompressedSize,
             WorkSpace);
  }
}
