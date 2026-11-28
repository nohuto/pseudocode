/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800DAD3C
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800E1578 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800E2084 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@QEBA_NGG@Z @ 0x1800DD8EC (--R-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@QEBA_NGG@Z.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rbx
  char *v11; // rsi
  unsigned __int16 *v12; // rdi
  unsigned __int16 v13; // cx
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(v8) = 0;
  if ( L"alnum" )
  {
    v9 = 0LL;
    v10 = a3 - a2;
    while ( v10 != LODWORD((&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[v9 + 2]) )
    {
LABEL_8:
      v8 = (unsigned int)(v8 + 1);
      v9 = 3 * v8;
      if ( !(&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * v8 + 1] )
        goto LABEL_9;
    }
    v11 = (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[v9 + 1];
    v12 = a2;
    v15[0] = a1;
    while ( v12 != a3 )
    {
      if ( !(unsigned __int8)std::_Cmp_icase<std::_Regex_traits<unsigned short>>::operator()(
                               v15,
                               *v12,
                               *(unsigned __int16 *)v11) )
        goto LABEL_8;
      ++v12;
      v11 += 2;
    }
  }
LABEL_9:
  v13 = 0;
  if ( (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * (unsigned int)v8 + 1] )
    v13 = *((_WORD *)&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names
          + 12 * (unsigned int)v8
          + 10);
  if ( a4 && (v13 & 3) != 0 )
    v13 |= 3u;
  return v13;
}
