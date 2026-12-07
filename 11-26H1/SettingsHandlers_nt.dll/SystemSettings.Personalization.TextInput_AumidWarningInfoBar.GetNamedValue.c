/*
 * XREFs of ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::GetNamedValue(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  char v7; // r14
  const unsigned __int16 *v8; // r8
  int Boolean; // edi
  __int64 v10; // rdx
  const wchar_t *v12; // rdi
  char v13; // di
  int v14; // eax
  int v15; // edi
  HSTRING v16; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v17[2]; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v18[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = 0;
  v7 = 0;
  LODWORD(v16) = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319DE0, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2289LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    *((_BYTE *)this + 240) = 0;
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v18,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v12 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    if ( wcscmp_0(v12, L"App") && wcscmp_0(v12, L"AppEnforcedByPolicy") )
    {
      goto LABEL_15;
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v17,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( std::wstring::_Equal((__int64)v17, (__int64)&LocaleName)
      || (v7 = 8, v13 = 0, !*SystemSettings::Personalization::GetAppNameFromAumid(&v16, (__int64)v17)) )
    {
      v13 = 1;
    }
    if ( (v7 & 8) != 0 )
    {
      Windows::Internal::String::~String(&v16);
    }
    if ( v13 )
    {
      v14 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2361LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v14);
        std::wstring::_Tidy_deallocate((__int64)v17);
        v6 = v15;
LABEL_15:
        std::wstring::_Tidy_deallocate((__int64)v18);
        return v6;
      }
      *((_BYTE *)this + 240) = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319DC8, v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2369LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
