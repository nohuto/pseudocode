/*
 * XREFs of flush_pending @ 0x18030C7B4
 * Callers:
 *     deflate @ 0x18030A028 (deflate.c)
 *     deflate_fast @ 0x18030AF30 (deflate_fast.c)
 *     deflate_huff @ 0x18030B480 (deflate_huff.c)
 *     deflate_rle @ 0x18030B660 (deflate_rle.c)
 *     deflate_slow @ 0x18030B9A0 (deflate_slow.c)
 *     deflate_stored @ 0x18030BFF0 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     bi_flush @ 0x18030E1C4 (bi_flush.c)
 */

void *__fastcall flush_pending(__int64 a1)
{
  __int64 v1; // rdi
  void *result; // rax
  unsigned int v4; // ebp
  bool v5; // zf

  v1 = *(_QWORD *)(a1 + 40);
  result = (void *)bi_flush(v1);
  v4 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 40) <= v4 )
    v4 = *(_DWORD *)(v1 + 40);
  if ( v4 )
  {
    result = memcpy_0(*(void **)(a1 + 16), *(const void **)(v1 + 32), v4);
    *(_QWORD *)(a1 + 16) += v4;
    *(_QWORD *)(v1 + 32) += v4;
    *(_DWORD *)(a1 + 28) += v4;
    *(_DWORD *)(a1 + 24) -= v4;
    v5 = *(_DWORD *)(v1 + 40) == v4;
    *(_DWORD *)(v1 + 40) -= v4;
    if ( v5 )
    {
      result = *(void **)(v1 + 16);
      *(_QWORD *)(v1 + 32) = result;
    }
  }
  return result;
}
