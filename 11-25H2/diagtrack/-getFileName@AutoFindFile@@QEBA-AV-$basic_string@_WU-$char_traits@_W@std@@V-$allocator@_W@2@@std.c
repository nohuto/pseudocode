/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014C668
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_6_::_lambda_1_::operator() @ 0x180072368 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_6_--_lambda_1_--operator().c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801FD400 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--GetUserNamesFromProf_ea_1801FD400.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020F268 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator() @ 0x18026DEB4 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_42_--_lambda_4_--operator().c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180318600 (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

__int64 __fastcall AutoFindFile::getFileName(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a2, a1 + 120);
  return a2;
}
