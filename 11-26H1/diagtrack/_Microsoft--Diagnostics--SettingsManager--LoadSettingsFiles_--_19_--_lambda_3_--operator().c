/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3_::operator() @ 0x1802571E8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x18025A5A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--LoadSettingsFile_ea_18025A5A0.c)
 * Callees:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3_::operator()(
        __int64 *a1,
        __int64 *a2)
{
  int SettingsFromFile; // eax
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  AutoFindFile::getFullFilePath(a2, (__int64)v5);
  SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(*a1, a1[1], v5, 0, 1, 0);
  if ( SettingsFromFile < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)SettingsFromFile);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return 1;
}
