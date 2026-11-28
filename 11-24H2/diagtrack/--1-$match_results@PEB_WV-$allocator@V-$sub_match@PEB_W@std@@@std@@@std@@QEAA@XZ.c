/*
 * XREFs of ??1?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@std@@QEAA@XZ @ 0x180197D64
 * Callers:
 *     _std::_Regex_replace1_std::back_insert_iterator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______wchar_t_const___std::regex_traits_wchar_t__wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0 @ 0x180361DD0 (_std--_Regex_replace1_std--back_insert_iterator_std--basic_string_wchar_t_std--char_traits_wchar.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$2 @ 0x18037E78A (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::match_results<wchar_t const *>::~match_results<wchar_t const *>(_QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[2];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(8 * ((__int64)(a1[4] - (_QWORD)v2) >> 3)));
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
