/*
 * XREFs of ValidateStringArray @ 0x18008E4EC
 * Callers:
 *     ValidateLocaleFile @ 0x18008DD98 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateStringArray(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 *v5; // rcx
  _WORD *v6; // rbx
  unsigned int i; // edx
  __int64 v8; // r8
  int v9; // r11d

  if ( a2 )
  {
    if ( a2 + 2 > a3 )
      return 0LL;
    if ( a2 + 2 < a2 )
      return 0LL;
    v5 = (unsigned __int16 *)(a1 + 2LL * a2);
    if ( ((unsigned __int8)v5 & 2) == 0 || ((unsigned __int8)v5 & 1) != 0 || a2 + 2 * (*v5 + 1) > a3 )
      return 0LL;
  }
  v6 = (_WORD *)(a1 + 2LL * a2);
  if ( *v6 )
  {
    for ( i = 0; i < (unsigned __int16)*v6; ++i )
    {
      v8 = *(unsigned int *)&v6[2 * i + 1];
      if ( (int)v8 + 2 > a3 )
        return 0LL;
      if ( (int)v8 + 2 < (unsigned int)v8 )
        return 0LL;
      _mm_lfence();
      v9 = *(unsigned __int16 *)(a1 + 2 * v8);
      if ( (int)v8 + v9 + 2 > a3 || *(_WORD *)(a1 + 2LL * (unsigned int)(v9 + v8 + 1)) )
        return 0LL;
    }
  }
  return 1LL;
}
