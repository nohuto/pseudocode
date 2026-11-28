/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1801390DC
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x18013EA04 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18013F44C (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??$equal@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NQEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180138FF8 (--$equal@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NQEBG000U-$_Cmp_icase@V-$_.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        char *a2,
        char *a3,
        char a4)
{
  const wchar_t *v6; // r8
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int16 v11; // cx

  v6 = L"alnum";
  LODWORD(v9) = 0;
  if ( L"alnum" )
  {
    v10 = 0LL;
    do
    {
      if ( std::equal<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
             a2,
             a3,
             (__int64)v6,
             (__int64)&v6[LODWORD((&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[v10 + 2])],
             a1) )
      {
        break;
      }
      v9 = (unsigned int)(v9 + 1);
      v10 = 3 * v9;
      v6 = (const wchar_t *)(&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * v9 + 1];
    }
    while ( v6 );
  }
  v11 = 0;
  if ( (&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names)[3 * (unsigned int)v9 + 1] )
    v11 = *((_WORD *)&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names
          + 12 * (unsigned int)v9
          + 10);
  if ( a4 && (v11 & 3) != 0 )
    v11 |= 3u;
  return v11;
}
