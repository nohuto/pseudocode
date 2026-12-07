/*
 * XREFs of RtlGetCompressionWorkSpaceSize
 * Callers:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     EtwpInitializeCompressedWriter
 *     EtwpInitializeCompression
 *     PopHiberInitializeResources
 *     sub_140BF6610
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlCompressWorkSpaceSizeLZNT1
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall RtlGetCompressionWorkSpaceSize(
        USHORT CompressionFormatAndEngine,
        PULONG CompressBufferWorkSpaceSize,
        PULONG CompressFragmentWorkSpaceSize)
{
  unsigned __int16 v3; // ax

  v3 = (unsigned __int8)CompressionFormatAndEngine;
  if ( (unsigned __int8)CompressionFormatAndEngine < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormatAndEngine > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  CompressionFormatAndEngine &= 0xFF00u;
  if ( (__int64 (__fastcall *)(__int16, _DWORD *, _DWORD *))RtlWorkSpaceProcs[v3] == RtlCompressWorkSpaceSizeLZNT1 )
  {
    return RtlCompressWorkSpaceSizeLZNT1(
             CompressionFormatAndEngine,
             CompressBufferWorkSpaceSize,
             CompressFragmentWorkSpaceSize);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(
             CompressionFormatAndEngine,
             CompressBufferWorkSpaceSize,
             CompressFragmentWorkSpaceSize);
  }
}
