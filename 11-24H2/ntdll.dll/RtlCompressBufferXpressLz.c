/*
 * XREFs of RtlCompressBufferXpressLz
 * Callers:
 *     EtwpWriteBufferCompressed
 * Callees:
 *     RtlCompressBufferXpressLzMax
 *     RtlCompressBufferXpressLzStandard
 */

__int64 __fastcall RtlCompressBufferXpressLz(
        __int16 a1,
        _BYTE *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7,
        __int64 a8)
{
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( a1 )
  {
    if ( a1 == 256 )
    {
      return RtlCompressBufferXpressLzMax(
               (unsigned __int64)a2,
               a3,
               a4,
               a5,
               a7,
               (void *)((a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    LODWORD(v9) = a3;
    return RtlCompressBufferXpressLzStandard(a2, a3, a4, a5, a7, (a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL, 0LL, 0LL, v9);
  }
}
