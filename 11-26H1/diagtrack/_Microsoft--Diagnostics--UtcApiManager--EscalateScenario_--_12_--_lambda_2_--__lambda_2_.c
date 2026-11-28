/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2_::__lambda_2_ @ 0x18027E78C
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_1_::dtor$5 @ 0x180381A91 (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$4 @ 0x180381BF1 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_12_::_lambda_2_::__lambda_2_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
