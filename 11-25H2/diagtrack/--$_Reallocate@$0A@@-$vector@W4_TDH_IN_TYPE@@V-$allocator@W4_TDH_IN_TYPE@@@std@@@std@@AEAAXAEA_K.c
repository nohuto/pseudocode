/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXAEA_K@Z @ 0x18028CAC0
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF080 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_3_::_lambda_1_::operator() @ 0x18018567C (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_3_--_lambda_1_--operator().c)
 *     ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x18028FD98 (-reserve@-$vector@JV-$allocator@J@std@@@std@@QEAAX_K@Z.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1803282A0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x180105778 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::vector<enum _TDH_IN_TYPE>::_Reallocate<0>(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  size_t size_of; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v13; // [rsp+40h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  size_of = std::_Get_size_of_n<4>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = v6;
  v13 = v6;
  try
  {
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v8 = *a2;
    v9 = v4;
    v10 = (__int64)v7;
    v11 = a1;
  }
  catch ( ... )
  {
    std::allocator<long>::deallocate(v11, v13, *a2);
    throw;
  }
  return std::vector<enum _TDH_IN_TYPE>::_Change_array(v11, v10, v9, v8);
}
