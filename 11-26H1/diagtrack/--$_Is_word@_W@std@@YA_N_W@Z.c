/*
 * XREFs of ??$_Is_word@_W@std@@YA_N_W@Z @ 0x180173188
 * Callers:
 *     ?_Is_wbound@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEBA_NXZ @ 0x18035CD48 (-_Is_wbound@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Is_word<wchar_t>(unsigned __int16 a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 <= 0x7Au )
    return `std::_Is_word'::`2'::_Is_word_table[(unsigned __int8)a1] != 0;
  return v1;
}
