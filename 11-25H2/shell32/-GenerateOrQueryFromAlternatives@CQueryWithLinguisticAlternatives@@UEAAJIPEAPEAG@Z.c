/*
 * XREFs of ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180348560
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x180349668 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18034A29C (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GenerateOrQueryFromAlternatives(
        CQueryWithLinguisticAlternatives *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  const WCHAR *v7; // r8

  v4 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 12) )
  {
    CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
    return CLinguisticAlternativeGenerator::s_BuildOrQuery(
             *((const unsigned __int16 **)this + 4),
             v4,
             *((_DWORD *)this + 14),
             *((const unsigned __int16 ***)this + 8),
             a3);
  }
  else
  {
    v7 = &pszStart;
    if ( *((_QWORD *)this + 4) )
      v7 = (const WCHAR *)*((_QWORD *)this + 4);
    return _AllocString<CTCoAllocPolicy>((__int64)this, a2, v7, (char **)a3);
  }
}
