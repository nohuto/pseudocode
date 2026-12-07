/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_move_std::pair_int_ATL::CComBSTR____std::allocator_std::pair_int_ATL::CComBSTR______::_1_::dtor$0
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::dtor$1
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>::~_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(*a1, a1[1]);
}
