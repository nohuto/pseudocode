/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180141620
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180139FE4 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 * Callees:
 *     ??$?0V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x180135830 (--$-0V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@$0A@@-$basic_s.c)
 *     ??A?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBAAEBV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@1@_K@Z @ 0x18013AA34 (--A-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 */

_QWORD *__fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __int64 v4; // rax
  __int128 v5; // xmm0

  v4 = std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator[](
         a1,
         a3);
  if ( *(_BYTE *)(v4 + 16) )
    v5 = *(_OWORD *)v4;
  else
    v5 = 0LL;
  std::wstring::wstring(a2, (_BYTE *)v5, *((_BYTE **)&v5 + 1));
  return a2;
}
