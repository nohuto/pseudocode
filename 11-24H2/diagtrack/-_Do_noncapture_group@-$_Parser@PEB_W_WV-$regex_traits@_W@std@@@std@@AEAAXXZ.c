/*
 * XREFs of ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180198394
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A5078 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3458 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800A5248 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_noncapture_group(__int64 a1)
{
  _QWORD *v2; // rbx

  v2 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, (__int64)v2);
}
