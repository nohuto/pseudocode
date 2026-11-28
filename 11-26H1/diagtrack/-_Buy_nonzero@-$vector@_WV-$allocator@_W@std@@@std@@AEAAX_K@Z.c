/*
 * XREFs of ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x18026F584
 * Callers:
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x1801E8E88 (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18026B870 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<wchar_t>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 size_of; // rax
  char *v5; // rax
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  size_of = std::_Get_size_of_n<2>(a2);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[2 * a2];
  a1[2] = result;
  return result;
}
