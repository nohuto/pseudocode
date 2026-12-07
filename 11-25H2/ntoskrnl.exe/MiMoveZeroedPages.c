/*
 * XREFs of MiMoveZeroedPages
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     MiHugeRangeFreeToZero
 *     MiPageFreeToZero
 */

void __fastcall MiMoveZeroedPages(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rsi
  __int64 i; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // rax

  if ( *(_DWORD *)(a1 + 8) )
  {
    v4 = *(unsigned __int8 *)(a1 + 4);
    v5 = *(_QWORD *)(a1 + 64);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 280); i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD *)(v5 + 8 * i + 24);
      if ( (v7 & 0x40) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 56);
        if ( v8 && *(_BYTE *)(v8 + 324) )
        {
          MiHugeRangeFreeToZero(
            (v7 >> 12) & 0x3FFFFF,
            qword_140E30240 + 8 * ((v7 >> 12) & 0x3FFFFF),
            a3,
            (v7 >> 12) & 0x3FFFFF,
            qword_140E30240 + 8 * ((v7 >> 12) & 0x3FFFFF));
        }
        else if ( (MiPageFreeToZero((v7 >> 12) & 0x3FFFFFFFFFLL, v7, v4) & 0x400) != 0 )
        {
          *(_QWORD *)(v5 + 8 * i + 24) |= 0x80uLL;
        }
      }
    }
  }
}
