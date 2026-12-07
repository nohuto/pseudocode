/*
 * XREFs of RtlDecompressBufferProgress
 * Callers:
 *     PopDecompressHiberBlocks
 * Callees:
 *     RtlDecompressBufferXpressHuffProgress
 *     RtlDecompressBufferXpressLzProgress
 */

__int64 __fastcall RtlDecompressBufferProgress(
        char a1,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( a1 == 3 )
  {
    LODWORD(v10) = 4096;
    return RtlDecompressBufferXpressLzProgress(a2, a3, a4, a5, a6, a8, a9, v10);
  }
  else if ( a1 == 4 )
  {
    LODWORD(v11) = 4096;
    return RtlDecompressBufferXpressHuffProgress(a2, a3, a4, a5, a6, a7, a8, a9, v11);
  }
  else
  {
    return 3221226079LL;
  }
}
