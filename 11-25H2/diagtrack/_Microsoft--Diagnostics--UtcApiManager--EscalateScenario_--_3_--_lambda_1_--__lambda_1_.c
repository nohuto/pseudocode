/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::__lambda_1_ @ 0x1802395A0
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x18023EF60 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_18023EF60.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1__void_long__GUID__GUID_::_Delete_this @ 0x180250D00 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--EscalateScenario_-_ea_180250D00.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::__lambda_1_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
