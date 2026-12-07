/*
 * XREFs of ??0?$regex_traits@G@std@@QEAA@XZ
 * Callers:
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z
 *     ??$_Uninitialized_move@PEAV?$basic_regex@GV?$regex_traits@G@std@@@std@@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@2@@std@@YAPEAV?$basic_regex@GV?$regex_traits@G@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@0@@Z
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 * Callees:
 *     ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::regex_traits<unsigned short>::regex_traits<unsigned short>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1;
  LOBYTE(a1) = 1;
  *(_QWORD *)(v1 + 24) = std::locale::_Init(a1);
  std::_Regex_traits<unsigned short>::_Cache_locale((struct std::_Facet_base **)v1);
  return v1;
}
