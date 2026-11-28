/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2_::__lambda_2_ @ 0x18023A9C4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$4 @ 0x18036DBB4 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2_::__lambda_2_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
