/*
 * XREFs of ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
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
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  wchar_t **v7; // rbx
  __int64 v8; // rcx
  const wchar_t *v9; // rcx
  int v10; // eax
  const wchar_t *v11; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  int v13; // eax
  HSTRING v14; // rcx
  const unsigned __int16 *v15; // rax
  int v16; // eax
  volatile signed __int32 *v17; // rbx
  const unsigned __int16 *v18; // rax
  int v19; // eax
  volatile signed __int32 *v21; // rbx
  HSTRING v22; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-81h] BYREF
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  HSTRING v25; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-59h] BYREF
  void **v29; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v30[48]; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v31; // [rsp+98h] [rbp-11h]
  __int128 v32; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t *String1[3]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp+1Fh]
  void *v35[4]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v23 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::start(
    &v23,
    &v32);
  v29 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v30,
    (struct wil::details::IFailureCallback *)&v29,
    0LL,
    1);
  v31 = v23;
  if ( v23 )
  {
    _InterlockedIncrement(v23 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>(&v23);
  v3 = v31;
  v26 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v26);
  *a2 = 0LL;
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    String1,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"BrandedKeyChoiceType");
  if ( std::wstring::_Equal(String1, &LocaleName) )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1919LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)0x80004005LL);
LABEL_35:
    std::wstring::_Tidy_deallocate((void **)String1);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v29);
    return v4;
  }
  v5 = (const wchar_t *)String1;
  if ( v34 > 7 )
  {
    v5 = String1[0];
  }
  if ( wcscmp_0(v5, L"App") )
  {
    v6 = (const wchar_t *)String1;
    if ( v34 > 7 )
    {
      v6 = String1[0];
    }
    if ( wcscmp_0(v6, L"AppEnforcedByPolicy") )
    {
      v7 = String1;
      if ( v34 > 7 )
      {
        v7 = (wchar_t **)String1[0];
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl) )
      {
        v9 = (const wchar_t *)String1;
        if ( v34 > 7 )
        {
          v9 = String1[0];
        }
        v10 = wcscmp_0(v9, L"DoNothing");
        v11 = L"NoneSelected";
        if ( v10 )
        {
          v11 = (const wchar_t *)v7;
        }
        v7 = (wchar_t **)v11;
      }
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v8,
        (HSTRING)&string,
        (__int64)v7);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v13 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
      v4 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1953LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_35;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_29;
    }
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v35,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  SystemSettings::Personalization::GetAppNameFromAumid(&v22, (unsigned __int16 *)v35);
  if ( std::wstring::_Equal(v35, &LocaleName) || (v14 = v22) == 0LL )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      (__int64)v14,
      (HSTRING)&v25,
      (__int64)L"NoneSelected");
    v18 = WindowsGetStringRawBuffer(v25, 0LL);
    v19 = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a2);
    v4 = v19;
    if ( v19 >= 0 )
    {
      v21 = v31;
      v28 = v31;
      if ( v31 )
      {
        _InterlockedIncrement(v31 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v21 + 2));
      *((_BYTE *)v21 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v28);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v31 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v25);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v22);
      std::wstring::_Tidy_deallocate(v35);
      goto LABEL_39;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1932LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v25);
LABEL_34:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v22);
    std::wstring::_Tidy_deallocate(v35);
    goto LABEL_35;
  }
  v15 = WindowsGetStringRawBuffer(v22, 0LL);
  v16 = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a2);
  v4 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1940LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_34;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v22);
  std::wstring::_Tidy_deallocate(v35);
LABEL_29:
  v17 = v31;
  v27 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
  *((_BYTE *)v17 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v27);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v31 + 2));
LABEL_39:
  std::wstring::_Tidy_deallocate((void **)String1);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v29);
  return 0LL;
}
