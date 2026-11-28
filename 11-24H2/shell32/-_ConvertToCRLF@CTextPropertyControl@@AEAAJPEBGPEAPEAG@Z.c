/*
 * XREFs of ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z @ 0x18040DCBC
 * Callers:
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1801E1934 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CTextPropertyControl::_ConvertToCRLF(
        CTextPropertyControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // r8
  const unsigned __int16 *v5; // rbx
  int v6; // r9d
  unsigned __int16 v7; // dx
  unsigned __int16 *v8; // r8
  unsigned __int16 *i; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  v4 = -1LL;
  v5 = a2;
  do
    ++v4;
  while ( a2[v4] );
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>((__int64)this, 1, 2 * v4 + 2, (void **)&v11);
  if ( v6 >= 0 )
  {
    v7 = *v5;
    v8 = v11;
    for ( i = v11; *v5; v7 = *v5 )
    {
      if ( v7 == 13 || v7 == 10 )
      {
        *i++ = 13;
        *i = 10;
        if ( *v5 == 13 && v5[1] == 10 )
          ++v5;
      }
      else
      {
        *i = v7;
      }
      ++v5;
      ++i;
    }
    *i = 0;
    *a3 = v8;
  }
  return (unsigned int)v6;
}
