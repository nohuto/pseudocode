/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1_::operator() @ 0x180256E2C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x18025A580 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--LoadSettingsFrom_ea_18025A580.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077A14 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18025A738 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1_::operator()(
        const WCHAR **a1,
        __int64 *a2)
{
  void *FullFilePath; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char IsEnabled; // al
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  void **v10; // rdi
  __int64 v11; // rax
  HANDLE FileW; // rax
  _OWORD v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR lpExistingFileName[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp-88h]
  _BYTE v17[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v19[32]; // [rsp+C8h] [rbp-40h] BYREF

  FullFilePath = (void *)AutoFindFile::getFullFilePath(a2, (__int64)v19);
  v4 = std::operator+<wchar_t>((__int64)v18, FullFilePath, L"\\");
  v5 = Microsoft::Diagnostics::operator+((__int64)v17, v4);
  v14[0] = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
  Microsoft::Diagnostics::operator+((__int64)lpExistingFileName, v5);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
  v7 = *a1;
  if ( IsEnabled )
  {
    if ( *((_QWORD *)v7 + 3) > 7uLL )
      v7 = *(const WCHAR **)v7;
    v8 = (const WCHAR *)lpExistingFileName;
    if ( v16 > 7 )
      v8 = lpExistingFileName[0];
    if ( CopyFileW(v8, v7, 0) )
    {
LABEL_13:
      v10 = (void **)a1[2];
      v11 = std::wstring::wstring((__int64)v14, *a1);
      if ( *(_QWORD *)(v11 + 24) > 7uLL )
        v11 = *(_QWORD *)v11;
      FileW = CreateFileW((LPCWSTR)v11, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v10,
        FileW);
      std::wstring::_Tidy_deallocate((__int64)v14);
    }
  }
  else
  {
    if ( *((_QWORD *)v7 + 3) > 7uLL )
      v7 = *(const WCHAR **)v7;
    v9 = (const WCHAR *)lpExistingFileName;
    if ( v16 > 7 )
      v9 = lpExistingFileName[0];
    if ( CopyFileW(v9, v7, 0) >= 0 )
      goto LABEL_13;
  }
  std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
  return 0;
}
