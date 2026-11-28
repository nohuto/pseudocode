/*
 * XREFs of ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DBB80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003FDCC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011A6DC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18011A884 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801D4C50 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801D4F18 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801D5038 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x1801D6CC0 (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1801D81EC (-GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@S.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ @ 0x1801E0CA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801E2168 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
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
  const WCHAR *StringRawBuffer; // rax
  unsigned int v13; // r8d
  int v14; // eax
  HSTRING v15; // rcx
  const WCHAR *v16; // rax
  unsigned int v17; // r8d
  int v18; // eax
  volatile signed __int32 *v19; // rbx
  const WCHAR *v20; // rax
  unsigned int v21; // r8d
  int v22; // eax
  volatile signed __int32 *v24; // rbx
  HSTRING v25; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v26; // [rsp+28h] [rbp-81h] BYREF
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  HSTRING v28; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v30; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v31; // [rsp+50h] [rbp-59h] BYREF
  void **v32; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v33[48]; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v34; // [rsp+98h] [rbp-11h]
  _BYTE v35[16]; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t *String1[3]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v37; // [rsp+C8h] [rbp+1Fh]
  void *v38[4]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v26 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::start(
    &v26,
    v35);
  v32 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v33,
    (struct wil::details::IFailureCallback *)&v32,
    0LL,
    1);
  v34 = v26;
  if ( v26 )
    _InterlockedIncrement(v26 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>((void **)&v26);
  v3 = v34;
  v29 = v34;
  if ( v34 )
    _InterlockedIncrement(v34 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v29);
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
      (void *)0x77F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)0x80004005LL);
LABEL_35:
    std::wstring::_Tidy_deallocate((void **)String1);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v32);
    return v4;
  }
  v5 = (const wchar_t *)String1;
  if ( v37 > 7 )
    v5 = String1[0];
  if ( wcscmp_0(v5, L"App") )
  {
    v6 = (const wchar_t *)String1;
    if ( v37 > 7 )
      v6 = String1[0];
    if ( wcscmp_0(v6, L"AppEnforcedByPolicy") )
    {
      v7 = String1;
      if ( v37 > 7 )
        v7 = (wchar_t **)String1[0];
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl) )
      {
        v9 = (const wchar_t *)String1;
        if ( v37 > 7 )
          v9 = String1[0];
        v10 = wcscmp_0(v9, L"DoNothing");
        v11 = L"NoneSelected";
        if ( v10 )
          v11 = (const wchar_t *)v7;
        v7 = (wchar_t **)v11;
      }
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v8,
        (HSTRING)&string,
        (__int64)v7);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v14 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v13);
      v4 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v14);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_35;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_29;
    }
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v38,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  SystemSettings::Personalization::GetAppNameFromAumid(&v25, (unsigned __int16 *)v38);
  if ( std::wstring::_Equal(v38, &LocaleName) || (v15 = v25) == 0LL )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      (__int64)v15,
      (HSTRING)&v28,
      (__int64)L"NoneSelected");
    v20 = WindowsGetStringRawBuffer(v28, 0LL);
    v22 = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a2, v21);
    v4 = v22;
    if ( v22 >= 0 )
    {
      v24 = v34;
      v31 = v34;
      if ( v34 )
        _InterlockedIncrement(v34 + 70);
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v24 + 2));
      *((_BYTE *)v24 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v31);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v34 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v25);
      std::wstring::_Tidy_deallocate(v38);
      goto LABEL_39;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
LABEL_34:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v25);
    std::wstring::_Tidy_deallocate(v38);
    goto LABEL_35;
  }
  v16 = WindowsGetStringRawBuffer(v25, 0LL);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a2, v17);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x794,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_34;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v25);
  std::wstring::_Tidy_deallocate(v38);
LABEL_29:
  v19 = v34;
  v30 = v34;
  if ( v34 )
    _InterlockedIncrement(v34 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v19 + 2));
  *((_BYTE *)v19 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v30);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v34 + 2));
LABEL_39:
  std::wstring::_Tidy_deallocate((void **)String1);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v32);
  return 0LL;
}
