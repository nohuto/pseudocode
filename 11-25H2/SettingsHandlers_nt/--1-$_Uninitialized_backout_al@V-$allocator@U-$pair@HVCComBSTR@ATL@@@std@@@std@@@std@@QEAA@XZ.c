/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@QEAA@XZ @ 0x1800CF904
 * Callers:
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::dtor$1 @ 0x1802D3DC2 (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBSTR_____--_Empl.c)
 *     _std::_Uninitialized_move_std::pair_int_ATL::CComBSTR____std::allocator_std::pair_int_ATL::CComBSTR______::_1_::dtor$0 @ 0x1802D3F43 (_std--_Uninitialized_move_std--pair_int_ATL--CComBSTR____std--allocator_std--pair_int_ATL--CComB.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>::~_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(*a1, a1[1]);
}
