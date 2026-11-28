/*
 * XREFs of RssInitializeIndirectionTable @ 0x1402864E0
 * Callers:
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 *     RssStartStaticAdapter @ 0x140286440 (RssStartStaticAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // r15d
  unsigned int v4; // esi
  ULONG v5; // ebp
  int v6; // ebp
  int v7; // r14d
  unsigned int i; // esi
  ULONG v9; // r15d
  ULONG v10; // r13d
  unsigned int j; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+8h]
  int v14; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v3 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v14 = 0;
  v13 = 0;
  if ( *(_DWORD *)(a1 + 56) )
  {
    RtlInitializeBitMap(&BitMapHeader, &BitMapBuffer, (unsigned __int16)word_14022D69C);
    RtlClearAllBits(&BitMapHeader);
    v4 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      do
      {
        v5 = *((unsigned __int16 *)RssProcessorBlocks
             + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL * v4)
             + 2);
        if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v4))
          && !RtlTestBit(&BitMapHeader, v5) )
        {
          RtlSetBit(&BitMapHeader, v5);
          ++v3;
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 32) );
      v14 = v3;
    }
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 40), &::BitMapHeader, 0);
    v6 = *(_DWORD *)(a1 + 56);
    while ( v6 )
    {
      v7 = 0;
      RtlClearAllBits(&BitMapHeader);
      for ( i = 0; i < *(_DWORD *)(a1 + 32); ++i )
      {
        v9 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * i);
        v10 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v9 + 2);
        if ( RtlTestBit(&::BitMapHeader, v9) )
        {
          if ( !RtlTestBit(&BitMapHeader, v10) )
          {
            for ( j = v13; j < *(unsigned __int16 *)(a1 + 72); j += *(_DWORD *)(a1 + 56) )
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * j) = v9;
            RtlClearBit(&::BitMapHeader, v9);
            --v6;
            RtlSetBit(&BitMapHeader, v10);
            ++v13;
            if ( ++v7 == v14 )
              break;
          }
        }
      }
    }
  }
  else if ( *(_WORD *)(a1 + 72) )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v1) = **(_DWORD **)(a1 + 24);
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < *(unsigned __int16 *)(a1 + 72) );
  }
}
