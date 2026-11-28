/*
 * XREFs of ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180258D38
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x180257D68 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z @ 0x18025801C (--R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180258A68 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x180259600 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023C6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002457C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x180024A40 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x180258F14 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(unsigned int a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  const void *v5; // rcx
  int v7; // eax
  unsigned __int64 v8; // rax
  const void *v9; // rcx
  __int64 v10[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = std::_WChar_traits<wchar_t>::length((__int64)&LocaleName);
  std::wstring::assign(a2, v5, v4);
  if ( !(_WORD)a1 || (a1 & 0xF00000) == 0 || (a1 & 0xF0000) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1593LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned __int16)a1);
  memset(v10, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
         v10,
         L"proc_%d\\loc_%04x\\im_%d",
         HIWORD(a1) & 0xF);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1599LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v7,
      (a1 >> 20) & 0xF);
  v8 = std::_WChar_traits<wchar_t>::length((__int64)L"Software\\Microsoft\\Input\\Settings\\");
  std::wstring::assign(a2, v9, v8);
  std::wstring::append(a2, v10[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
}
