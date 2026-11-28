/*
 * XREFs of ??$lookup_classname@PEB_W@?$_Regex_traits@_W@std@@QEBAFPEB_W0_N@Z @ 0x18016FC18
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x1801B35A8 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18026FCAC (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??R?$_Cmp_icase@V?$regex_traits@_W@std@@@std@@QEBA_N_W0@Z @ 0x18026BF68 (--R-$_Cmp_icase@V-$regex_traits@_W@std@@@std@@QEBA_N_W0@Z.c)
 */

__int64 __fastcall std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>(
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
    while ( v10 != LODWORD((&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[v9 + 2]) )
    {
LABEL_8:
      v8 = (unsigned int)(v8 + 1);
      v9 = 3 * v8;
      if ( !(&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * v8 + 1] )
        goto LABEL_9;
    }
    v11 = (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[v9 + 1];
    v12 = a2;
    v15[0] = a1;
    while ( v12 != a3 )
    {
      if ( !(unsigned __int8)std::_Cmp_icase<std::regex_traits<wchar_t>>::operator()(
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
  if ( (&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names)[3 * (unsigned int)v8 + 1] )
    v13 = *((_WORD *)&`std::_Regex_traits<wchar_t>::lookup_classname<wchar_t const *>'::`2'::_Names
          + 12 * (unsigned int)v8
          + 10);
  if ( a4 && (v13 & 3) != 0 )
    v13 |= 3u;
  return v13;
}
