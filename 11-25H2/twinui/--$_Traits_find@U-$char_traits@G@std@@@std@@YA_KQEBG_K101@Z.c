/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180318E10
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18031C150 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800FA0E0 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>>(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v5; // r11
  unsigned __int64 v8; // rdx
  unsigned __int16 v10; // si
  _WORD *v11; // rbp
  _WORD *i; // r9
  _WORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // r9

  v5 = a5;
  if ( a5 <= a2 )
  {
    v8 = a2 - a5;
    if ( !a5 )
      return 0LL;
    v10 = *a4;
    v11 = &a1[v8];
    for ( i = a1; ; i = (_WORD *)(v17 + 2) )
    {
      v13 = i;
      v14 = (char *)(v11 + 1) - (char *)i;
      v15 = 0LL;
      v16 = v14 >> 1;
      if ( v16 )
      {
        while ( *v13 != v10 )
        {
          if ( v16 == 1 )
            goto LABEL_10;
          --v16;
          ++v13;
        }
        v15 = (__int64)v13;
      }
LABEL_10:
      if ( !v15 )
        break;
      if ( !(unsigned int)std::_WChar_traits<unsigned short>::compare(v15, a4, v5) )
        return (v17 - (__int64)a1) >> 1;
    }
  }
  return -1LL;
}
