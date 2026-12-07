/*
 * XREFs of RtlCompressBufferXpressHuff
 * Callers:
 *     RtlCompressBuffer
 * Callees:
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 */

__int64 __fastcall RtlCompressBufferXpressHuff(
        __int16 a1,
        unsigned __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  if ( !a1 )
  {
    return RtlCompressBufferXpressHuffStandard(a2, a3, a4, a5, a7, (a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL, 0LL, 0LL, a3);
  }
  if ( a1 == 256 )
  {
    return RtlCompressBufferXpressHuffMax(
             a2,
             a3,
             a4,
             a5,
             a7,
             (unsigned __int8 *)((a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
             0LL,
             0LL,
             a3);
  }
  return 3221225659LL;
}
