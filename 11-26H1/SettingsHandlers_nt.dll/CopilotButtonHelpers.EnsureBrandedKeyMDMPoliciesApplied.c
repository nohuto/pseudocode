/*
 * XREFs of ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(CopilotButtonHelpers *this, __int64 a2)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  int v4; // eax
  int v5; // eax
  BYTE *v6; // rax
  int v7; // eax
  const wchar_t *v8; // rax
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v11; // [rsp+30h] [rbp-68h]
  _OWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v13[2]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  CopilotButtonHelpers::GetRegistryKeyStringValue(v12, a2, L"BrandedKeyChoiceType");
  CopilotButtonHelpers::GetRegistryKeyStringValue(v13, v2, L"AppAumid");
  CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy((__int64)v10);
  if ( v11 )
  {
    v6 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
    v7 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey", L"AppAumid", v6);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        98LL,
        (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
        (const char *)(unsigned int)v7,
        v10[0]);
    }
    v8 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    if ( !wcscmp_0(v8, L"App") )
    {
      v9 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             L"BrandedKeyChoiceType",
             (BYTE *)L"AppEnforcedByPolicy");
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          104LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v9,
          v10[0]);
      }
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
             (BYTE *)&LocaleName);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          91LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v4,
          v10[0]);
      }
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             L"BrandedKeyChoiceType",
             (BYTE *)L"App");
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          93LL,
          (__int64)"Internal\\Shell\\Inc\\CopilotHardwareButtonHelpers.h",
          (const char *)(unsigned int)v5,
          v10[0]);
      }
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v12);
}
