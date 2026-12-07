/*
 * XREFs of ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct IInspectable **a2)
{
  HSTRING v3; // rbx
  unsigned int v4; // ebx
  const wchar_t *v5; // rbx
  __int64 v6; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  int v8; // eax
  HSTRING v9; // rcx
  const unsigned __int16 *v10; // rax
  int v11; // eax
  HSTRING v12; // rbx
  const unsigned __int16 *v13; // rax
  int v14; // eax
  HSTRING v16; // rbx
  HSTRING string; // [rsp+20h] [rbp-59h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-51h] BYREF
  __int128 v19; // [rsp+30h] [rbp-49h] BYREF
  void **v20; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v21[48]; // [rsp+48h] [rbp-31h] BYREF
  HSTRING v22; // [rsp+78h] [rbp-1h]
  _OWORD v23[2]; // [rsp+80h] [rbp+7h] BYREF
  _OWORD v24[2]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::start(
    (volatile signed __int32 **)&string,
    &v19);
  v20 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)&v20,
    0LL,
    1);
  v22 = string;
  if ( string )
  {
    _InterlockedIncrement((volatile signed __int32 *)string + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>((volatile signed __int32 **)&string);
  v3 = v22;
  v18 = v22;
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v22 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((volatile signed __int32 **)&v18);
  *a2 = 0LL;
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v24,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"BrandedKeyChoiceType");
  if ( std::wstring::_Equal((__int64)v24, (__int64)&LocaleName) )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1697LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)0x80004005LL);
LABEL_23:
    std::wstring::_Tidy_deallocate((__int64)v24);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v20);
    return v4;
  }
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
  if ( wcscmp_0(v5, L"App") && wcscmp_0(v5, L"AppEnforcedByPolicy") )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v6,
      (HSTRING)&string,
      (__int64)v5);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1731LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::String::~String(&string);
      goto LABEL_23;
    }
    Windows::Internal::String::~String(&string);
    goto LABEL_17;
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v23,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  SystemSettings::Personalization::GetAppNameFromAumid(&string, (__int64)v23);
  if ( std::wstring::_Equal((__int64)v23, (__int64)&LocaleName) || (v9 = string) == 0LL )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      (__int64)v9,
      (HSTRING)&v18,
      (__int64)L"NoneSelected");
    v13 = WindowsGetStringRawBuffer(v18, 0LL);
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a2);
    v4 = v14;
    if ( v14 >= 0 )
    {
      v16 = v22;
      *(_QWORD *)&v19 = v22;
      if ( v22 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v22 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
      *((_BYTE *)v16 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((volatile signed __int32 **)&v19);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v22 + 2));
      Windows::Internal::String::~String(&v18);
      Windows::Internal::String::~String(&string);
      std::wstring::_Tidy_deallocate((__int64)v23);
      goto LABEL_27;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1710LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v14);
    Windows::Internal::String::~String(&v18);
LABEL_22:
    Windows::Internal::String::~String(&string);
    std::wstring::_Tidy_deallocate((__int64)v23);
    goto LABEL_23;
  }
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a2);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1718LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_22;
  }
  Windows::Internal::String::~String(&string);
  std::wstring::_Tidy_deallocate((__int64)v23);
LABEL_17:
  v12 = v22;
  v18 = v22;
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v22 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
  *((_BYTE *)v12 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((volatile signed __int32 **)&v18);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v22 + 2));
LABEL_27:
  std::wstring::_Tidy_deallocate((__int64)v24);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v20);
  return 0LL;
}
