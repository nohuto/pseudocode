/*
 * XREFs of HalpDmaFlushContiguousTransferV3
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     HalpDmaFlushBuffer
 *     HalpDmaNextContiguousPiece
 *     HalpDmaSyncMapBuffers
 */

void __fastcall HalpDmaFlushContiguousTransferV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        char a7,
        __int64 *a8)
{
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  size_t v15; // [rsp+20h] [rbp-38h]

  if ( (unsigned int)HalpDmaNextContiguousPiece(a1, a2, 0LL, a4, a6, a5) != a5 || *(_BYTE *)(a3 + 64) )
  {
    if ( !a6 )
    {
      LODWORD(v15) = a5;
      HalpDmaSyncMapBuffers(a1, a2, a4, a3, v15, 0, 0, a7);
    }
    if ( a8 )
    {
      v13 = ((a4 & 0xFFF) + (unsigned __int64)a5 + 4095) >> 12;
      if ( (_DWORD)v13 )
      {
        v14 = (unsigned int)v13;
        do
        {
          a3 = *(_QWORD *)(a3 + 8);
          --v14;
        }
        while ( v14 );
      }
      *a8 = a3;
    }
  }
  else
  {
    if ( !a6 && !*(_BYTE *)(a1 + 445) )
    {
      HalpDmaFlushBuffer(v12, a2, a4, a5, 0, a7);
    }
    if ( a8 )
    {
      *a8 = a3;
    }
  }
}
