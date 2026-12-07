/*
 * XREFs of ??1?$_Bt_state_t@PEBG@std@@QEAA@XZ
 * Callers:
 *     _std::_Matcher_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const___::_Match_pat_::_1_::dtor$0
 *     _std::_Tgt_state_t_unsigned_short_const___::_Tgt_state_t_unsigned_short_const____::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Bt_state_t<unsigned short const *>::~_Bt_state_t<unsigned short const *>(__int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
