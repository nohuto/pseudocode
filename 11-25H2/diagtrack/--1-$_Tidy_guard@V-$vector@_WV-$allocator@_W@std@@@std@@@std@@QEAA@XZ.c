/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x180199F50
 * Callers:
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801866AC (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x180199E10 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180151100 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<wchar_t>::_Tidy(v1);
}
