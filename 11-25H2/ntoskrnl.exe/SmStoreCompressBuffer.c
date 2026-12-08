/*
 * XREFs of SmStoreCompressBuffer
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 * Callees:
 *     ?SmStoreCompressCompleteCompressedChunks@@YAJPEAU_SM_COMPRESSED_PAGE_HEADER@@PEAKK1@Z
 *     LZ4_compress_fast_extState_fastReset
 *     RtlCompressBuffer
 *     RtlLz4CompressDictPrefix
 *     RtlLz4HCCompress
 *     RtlLz4HCCompressDictPrefix
 *     SmHwAcceleratorIssueRequest
 *     SmHwAcceleratorWaitForRequest
 */

__int64 __fastcall SmStoreCompressBuffer(
        unsigned int a1,
        __m128i *a2,
        struct _SM_COMPRESSED_PAGE_HEADER *a3,
        __int64 a4,
        PVOID WorkSpace,
        __int64 a6,
        int a7,
        __int64 a8,
        unsigned int *a9)
{
  unsigned int v9; // ebx
  __m128i *v11; // rsi
  unsigned int v12; // r14d
  USHORT v13; // r10
  signed int v15; // ecx
  int v16; // edi
  unsigned int v17; // r15d
  unsigned int v18; // eax
  ULONG v19; // edx
  ULONG v20; // r9d
  ULONG CompressedBufferSize; // r13d
  UCHAR *v22; // r12
  unsigned int *v23; // rsi
  ULONG v25; // [rsp+40h] [rbp-38h]
  unsigned int v26; // [rsp+44h] [rbp-34h]
  unsigned int v27[2]; // [rsp+48h] [rbp-30h] BYREF
  USHORT v28; // [rsp+80h] [rbp+8h]

  v9 = 0;
  v11 = a2;
  v12 = 0;
  v13 = *((_WORD *)&dword_1400383A4 + a1);
  v28 = v13;
  if ( a1 )
  {
    v17 = 0;
    v26 = (a1 == 2) + 1;
    v18 = 2 * v26 - 2;
    v19 = 2048;
    v20 = a4 - v18;
    CompressedBufferSize = v20 >> 1;
    if ( a1 != 2 )
    {
      v19 = 4096;
      CompressedBufferSize = v20;
    }
    v25 = v19;
    v22 = (UCHAR *)a3 + v18;
    while ( 1 )
    {
      if ( a8 )
      {
        v16 = SmHwAcceleratorIssueRequest(a8, v17, 0, (__int64)v11, v19, (__int64)v22, CompressedBufferSize);
        if ( v16 != 259 )
        {
          goto LABEL_23;
        }
        ++v12;
      }
      else
      {
        v16 = RtlCompressBuffer(v13, (PUCHAR)v11, v19, v22, CompressedBufferSize, 0, &v27[v17], WorkSpace);
        if ( v16 < 0 )
        {
          goto LABEL_23;
        }
      }
      ++v17;
      v11 = (__m128i *)((char *)v11 + v25);
      v13 = v28;
      v22 += CompressedBufferSize;
      if ( v17 >= v26 )
      {
        break;
      }
      v19 = v25;
    }
    v12 = 0;
    if ( v16 != 259 )
    {
      return (unsigned int)SmStoreCompressCompleteCompressedChunks(a3, v27, v26, a9);
    }
LABEL_23:
    if ( v12 )
    {
      v23 = v27;
      do
      {
        SmHwAcceleratorWaitForRequest(a8, v9++, 0LL, v23, v23);
        ++v23;
      }
      while ( v9 < v12 );
    }
  }
  else
  {
    if ( a7 )
    {
      if ( a6 )
      {
        return (unsigned int)RtlLz4HCCompressDictPrefix(
                               (__int64)WorkSpace,
                               a6,
                               (__int64)a2,
                               a4,
                               (__int64)a3,
                               a4,
                               (int *)a9,
                               a7);
      }
      else
      {
        return (unsigned int)RtlLz4HCCompress(
                               (__int64)WorkSpace,
                               (__int64)a2,
                               (__int64)a3,
                               (__int64)a3,
                               a4,
                               (int *)a9,
                               a7);
      }
    }
    if ( a6 )
    {
      return (unsigned int)RtlLz4CompressDictPrefix(WorkSpace, a6, a2, a4, (__int8 *)a3, a4, (int *)a9);
    }
    v15 = LZ4_compress_fast_extState_fastReset((unsigned int *)WorkSpace, a2->m128i_i8, a3, a4, a4);
    if ( v15 > 0 )
    {
      v16 = 0;
      *a9 = v15;
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return (unsigned int)v16;
}
