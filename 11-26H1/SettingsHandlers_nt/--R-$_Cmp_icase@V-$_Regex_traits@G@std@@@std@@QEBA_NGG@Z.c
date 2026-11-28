/*
 * XREFs of ??R?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@QEBA_NGG@Z @ 0x1800DD8EC
 * Callers:
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800D767C (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x1800D7780 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800DAD3C (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Cmp_icase<std::_Regex_traits<unsigned short>>::operator()(
        __int64 *a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v3; // rdi
  unsigned __int16 v5; // bx

  v3 = *a1;
  v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*a1 + 8), a3);
  return (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(v3 + 8), a2) == v5;
}
