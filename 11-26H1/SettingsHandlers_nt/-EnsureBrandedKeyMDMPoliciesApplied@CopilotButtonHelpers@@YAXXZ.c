/*
 * XREFs of ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ @ 0x18017DA80
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x18017DC6C (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18017E910 (-GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_tra.c)
 *     ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801819E0 (-GetRegistryKeyStringValue@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(CopilotButtonHelpers *this, __int64 a2)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  int v4; // eax
  int v5; // eax
  const unsigned __int16 *v6; // rax
  int v7; // eax
  const wchar_t *v8; // rax
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v11; // [rsp+30h] [rbp-68h]
  _BYTE v12[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  CopilotButtonHelpers::GetRegistryKeyStringValue(v12, a2, L"BrandedKeyChoiceType");
  CopilotButtonHelpers::GetRegistryKeyStringValue(v13, v2, L"AppAumid");
  CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(v10);
  if ( v11 )
  {
    v6 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
    v7 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey", L"AppAumid", v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        98LL,
        (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
        (const char *)(unsigned int)v7,
        v10[0]);
    v8 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    if ( !wcscmp_0(v8, L"App") )
    {
      v9 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             L"BrandedKeyChoiceType",
             L"AppEnforcedByPolicy");
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          104LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v9,
          v10[0]);
    }
  }
  else
  {
    v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    if ( !wcscmp_0(v3, L"AppEnforcedByPolicy") )
    {
      v4 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             L"AppAumid",
             (const unsigned __int16 *)&LocaleName);
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          91LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v4,
          v10[0]);
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             L"BrandedKeyChoiceType",
             L"App");
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          93LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v5,
          v10[0]);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v12);
}
