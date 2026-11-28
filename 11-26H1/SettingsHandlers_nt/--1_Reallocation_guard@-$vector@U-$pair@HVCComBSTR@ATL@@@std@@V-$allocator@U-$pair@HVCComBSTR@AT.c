/*
 * XREFs of ??1_Reallocation_guard@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x180079714
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800774A4 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::dtor$0 @ 0x18027ABF3 (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBSTR_____--_Empl.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180076FF8 (--$_Destroy_range@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU-$pair@HVCComBST.c)
 */

void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 16LL * *(_QWORD *)(a1 + 16));
  }
}
