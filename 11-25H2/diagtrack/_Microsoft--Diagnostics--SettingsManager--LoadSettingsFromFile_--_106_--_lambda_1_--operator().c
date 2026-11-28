/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1_::operator() @ 0x18020642C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x18020D8A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--LoadSettingsFrom_ea_18020D8A0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017ABCC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180189484 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189484.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18020DA20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int128 v3; // xmm6
  _OWORD *FullFilePath; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  char IsEnabled; // al
  __int64 v8; // rcx
  const WCHAR *v9; // rax
  LPCWSTR v10; // rdx
  const WCHAR *v11; // rax
  LPCWSTR v12; // rdx
  __int64 v13; // rax
  const WCHAR *v14; // rax
  HANDLE FileW; // rax
  __int128 v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v21[2]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *(_OWORD *)*(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v21);
  v5 = std::operator+<wchar_t>((__int64)v20, (__int64)FullFilePath, L"\\");
  v17[0] = v3;
  v6 = Microsoft::Diagnostics::operator+(v19, v5, v17);
  v17[0] = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
  Microsoft::Diagnostics::operator+(v18, (__int64)v6, v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
  v8 = *(_QWORD *)a1;
  if ( IsEnabled )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    if ( CopyFileW(v9, v10, 0) )
      goto LABEL_5;
  }
  else
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    if ( CopyFileW(v11, v12, 0) >= 0 )
    {
LABEL_5:
      v13 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v17, *(_QWORD *)a1);
      v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v13);
      FileW = CreateFileW(v14, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        *(void ***)(a1 + 16),
        FileW);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  return 0;
}
