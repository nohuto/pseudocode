/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x180292D28
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18E0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18014B0D8 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate<0>(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  size_t size_of; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rsi

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(*a2);
  v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(*a1, a1[1], v6);
  return std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array((__int64)a1, (__int64)v6, v4, *a2);
}
