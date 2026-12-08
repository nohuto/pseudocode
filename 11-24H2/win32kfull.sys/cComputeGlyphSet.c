/*
 * XREFs of cComputeGlyphSet
 * Callers:
 *     EngComputeGlyphSet
 * Callees:
 *     <none>
 */

__int64 __fastcall cComputeGlyphSet(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, FD_GLYPHSET *a5)
{
  HGLYPH *p_wcLow; // r10
  HGLYPH *v6; // rdi
  unsigned int v11; // ebp
  unsigned int v12; // r9d
  __int64 v13; // r8
  unsigned __int16 *v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rbp
  USHORT v17; // dx
  HGLYPH *v18; // rdx
  unsigned __int8 *v19; // rcx
  HGLYPH v20; // eax
  FLONG v22; // eax
  __int64 v23; // rdi

  p_wcLow = 0LL;
  v6 = 0LL;
  if ( a5 )
  {
    a5->cRuns = a4;
    v22 = 2;
    v23 = 4 * (a3 + 4 + 4 * a4);
    a5->cjThis = v23;
    v6 = (ULONG *)((char *)&a5->cjThis + v23);
    if ( a3 == 256 )
    {
      v22 = 4;
    }
    a5->cGlyphsSupported = 0;
    a5->flAccel = v22;
    p_wcLow = (HGLYPH *)&a5->awcrun[a4].wcLow;
  }
  v11 = 0;
  v12 = 0;
  if ( a3 )
  {
    do
    {
      v13 = v11 + 1;
      if ( (unsigned int)v13 < a3 )
      {
        v14 = (unsigned __int16 *)(a1 + 2 * v13);
        do
        {
          if ( *v14 - *(unsigned __int16 *)(a1 + 2LL * (unsigned int)(v13 - 1)) > 1 )
          {
            break;
          }
          LODWORD(v13) = v13 + 1;
          ++v14;
        }
        while ( (unsigned int)v13 < a3 );
      }
      if ( a5 )
      {
        if ( v12 < a4 )
        {
          v15 = v11;
          v16 = v12;
          a5->awcrun[v16].wcLow = *(_WORD *)(a1 + 2 * v15);
          v17 = *(_WORD *)(a1 + 2LL * (unsigned int)(v13 - 1)) - *(_WORD *)(a1 + 2 * v15) + 1;
          a5->awcrun[v16].phg = p_wcLow;
          a5->awcrun[v16].cGlyphs = v17;
          v18 = &p_wcLow[v17];
          if ( v18 <= v6 )
          {
            v19 = (unsigned __int8 *)(v15 + a2);
            while ( p_wcLow < v18 )
            {
              v20 = *v19++;
              *p_wcLow++ = v20;
            }
            a5->cGlyphsSupported += a5->awcrun[v12].cGlyphs;
          }
        }
      }
      ++v12;
      v11 = v13;
    }
    while ( (unsigned int)v13 < a3 );
  }
  return v12;
}
