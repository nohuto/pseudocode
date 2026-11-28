/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_2__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&_::_Do_call @ 0x1800F0F70
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1800F24E8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_2__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const____________::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v4; // [rsp+20h] [rbp-18h]

  v4 = *(_BYTE *)(a1 + 24);
  return Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback(
           *(_QWORD *)(a1 + 8),
           a2,
           a3,
           *(_QWORD *)(a1 + 16),
           v4);
}
