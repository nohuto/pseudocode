/*
 * XREFs of SmDecompressBuffer
 * Callers:
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     crc32
 *     memmove
 *     RtlCompressWorkSpaceSizeLZNT1
 *     RtlDecompressBufferEx
 */

__int64 __fastcall SmDecompressBuffer(const __m128i *a1, unsigned int a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  NTSTATUS v5; // ebx
  void *WorkSpace; // r15
  int v9; // ecx
  unsigned int CompressedBufferSize; // esi
  __m128i *v11; // r14
  size_t v12; // rdi
  void *v13; // r13
  __int64 v14; // r12
  int v15; // eax
  __int32 *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // [rsp+40h] [rbp-18h] BYREF
  __m128i v21; // [rsp+44h] [rbp-14h] BYREF
  ULONG FinalUncompressedSize; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+50h] BYREF
  _QWORD *v24; // [rsp+B0h] [rbp+58h]
  _DWORD *v25; // [rsp+B8h] [rbp+60h]

  v25 = a4;
  v24 = a3;
  v5 = 0;
  FinalUncompressedSize = 0;
  v23 = 0;
  WorkSpace = 0LL;
  v20 = 0;
  if ( a2 < 8 )
  {
    return (unsigned int)-1073741246;
  }
  v9 = a1->m128i_i32[0];
  CompressedBufferSize = a2 - 8;
  if ( (v9 & 0xFFFFFF) != 0x4D414D )
  {
    return (unsigned int)-1073741672;
  }
  if ( v9 < 0 )
  {
    if ( CompressedBufferSize >= 4 )
    {
      v17 = &a1->m128i_i32[2];
      v21.m128i_i32[0] = 0;
      v11 = (__m128i *)((char *)&a1->m128i_u64[1] + 4);
      CompressedBufferSize = a2 - 12;
      v18 = crc32(0, a1, 8u);
      v19 = crc32(v18, &v21, 4u);
      if ( (unsigned int)crc32(v19, v11, CompressedBufferSize) == *v17 )
      {
        v5 = 0;
        goto LABEL_5;
      }
    }
    return (unsigned int)-1073741246;
  }
  v11 = (__m128i *)&a1->m128i_u64[1];
LABEL_5:
  v12 = a1->m128i_u32[1];
  if ( a5 && (unsigned int)v12 > *a5 )
  {
    return (unsigned int)-1073739516;
  }
  v13 = (void *)guard_dispatch_icall_no_overrides((unsigned int)v12);
  if ( !v13 )
  {
    return (unsigned int)-1073741670;
  }
  v14 = a1->m128i_i8[3] & 0x7F;
  if ( !(_BYTE)v14 )
  {
    if ( CompressedBufferSize == (_DWORD)v12 )
    {
      memmove(v13, v11, v12);
      FinalUncompressedSize = v12;
      goto LABEL_24;
    }
LABEL_34:
    v5 = STATUS_BAD_COMPRESSION_BUFFER;
    goto LABEL_16;
  }
  if ( (_DWORD)v14 == 1 )
  {
    v5 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  if ( (unsigned __int16)v14 > 8u )
  {
    v5 = STATUS_UNSUPPORTED_COMPRESSION;
    goto LABEL_16;
  }
  if ( (__int64 (__fastcall *)(__int16, _DWORD *, _DWORD *))RtlWorkSpaceProcs[v14] == RtlCompressWorkSpaceSizeLZNT1 )
  {
    v15 = RtlCompressWorkSpaceSizeLZNT1(0, &v20, &v23);
  }
  else
  {
    v15 = guard_dispatch_icall_no_overrides(0LL, &v20, &v23);
  }
  v5 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_16;
  }
  if ( v23 )
  {
    WorkSpace = (void *)guard_dispatch_icall_no_overrides(v23);
    if ( !WorkSpace )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_16;
    }
  }
  v5 = RtlDecompressBufferEx(
         v14,
         (PUCHAR)v13,
         v12,
         (PUCHAR)v11,
         CompressedBufferSize,
         &FinalUncompressedSize,
         WorkSpace);
  if ( v5 < 0 )
  {
LABEL_16:
    guard_dispatch_icall_no_overrides((__int64)v13);
    goto LABEL_17;
  }
  if ( (_DWORD)v12 != FinalUncompressedSize )
  {
    goto LABEL_34;
  }
  v5 = 0;
LABEL_24:
  *v24 = v13;
  *v25 = v12;
LABEL_17:
  if ( WorkSpace )
  {
    guard_dispatch_icall_no_overrides((__int64)WorkSpace);
  }
  return (unsigned int)v5;
}
