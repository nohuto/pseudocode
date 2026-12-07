/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAumidForTelemetry
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        HSTRING string)
{
  HSTRING v4; // rbx
  const WCHAR *StringRawBuffer; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rbx
  BYTE *v9; // rsi
  const WCHAR *v10; // rax
  bool v11; // bl
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  HSTRING v15; // rbx
  volatile signed __int32 *v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 *Instance; // rax
  HSTRING v22; // rbx
  const WCHAR *AumidForTelemetry; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING stringa; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  void **v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[48]; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v30; // [rsp+98h] [rbp-68h]
  void **v31; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[48]; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+D8h] [rbp-28h]
  _OWORD v34[2]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v35[2]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  stringa = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    (volatile signed __int32 **)&stringa,
    v34);
  v28 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v29,
    (struct wil::details::IFailureCallback *)&v28,
    0LL,
    1);
  v30 = stringa;
  if ( stringa )
  {
    _InterlockedIncrement((volatile signed __int32 *)stringa + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>((volatile signed __int32 **)&stringa);
  v4 = v30;
  v25 = (volatile signed __int32 *)v30;
  if ( v30 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v25);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v25,
    (__int64)L"Custom");
  v8 = (__int64 *)off_1802C4FB0;
  do
  {
    v9 = (BYTE *)*v8;
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v7,
      (HSTRING)&stringa,
      *v8);
    v10 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
    {
      if ( !wcscmp_0((const wchar_t *)v9, L"Custom") )
      {
        AumidForTelemetry = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          (__int64 *)&AumidForTelemetry,
          v34);
        v31 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v32,
          (struct wil::details::IFailureCallback *)&v31,
          0LL,
          1);
        v33 = AumidForTelemetry;
        if ( AumidForTelemetry )
        {
          _InterlockedIncrement((volatile signed __int32 *)AumidForTelemetry + 70);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((volatile signed __int32 **)&AumidForTelemetry);
        v16 = (volatile signed __int32 *)*((_QWORD *)this + 37);
        v17 = v33;
        *((_QWORD *)this + 37) = v33;
        if ( v17 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v17 + 70);
        }
        if ( v16 )
        {
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v16);
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v31);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
          (__int64)this,
          (__int64)v34);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)v34);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180318C70);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180318C40);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180318CA8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180318BB0);
      }
      else if ( !wcscmp_0((const wchar_t *)v9, L"Search") )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const (&)[7]>(v18);
        v19 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                v9);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1950LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::String::~String(&stringa);
          goto LABEL_28;
        }
        v26[0] = 0;
        v26[1] = -1;
        winrt::hstring::hstring((winrt::hstring *)v27, &LocaleName);
        v26[0] = 4;
        Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance((RTL_SRWLOCK *)v34);
        AumidForTelemetry = (const WCHAR *)v26;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          *Instance,
          &AumidForTelemetry);
        if ( *((_QWORD *)&v34[0] + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34[0] + 1));
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v27);
      }
      v22 = v30;
      AumidForTelemetry = (const WCHAR *)v30;
      if ( v30 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
      *((_BYTE *)v22 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((volatile signed __int32 **)&AumidForTelemetry);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v30 + 2));
      Windows::Internal::String::~String(&stringa);
      goto LABEL_35;
    }
    Windows::Internal::String::~String(&stringa);
    ++v8;
  }
  while ( v8 != (__int64 *)`Feature_62597497::GetPath'::`2'::parts );
  v11 = *(_QWORD *)(CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy((__int64)v34) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( !v11 )
  {
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
            L"BrandedKeyChoiceType",
            (BYTE *)L"App");
    v13 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_14;
    }
    v14 = 2003LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v12);
LABEL_28:
    Windows::Internal::String::~String((HSTRING *)&v25);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v28);
    return v13;
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          L"BrandedKeyChoiceType",
          (BYTE *)L"AppEnforcedByPolicy");
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1997LL;
    goto LABEL_11;
  }
LABEL_14:
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v35,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry((__int64)v35);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>(&AumidForTelemetry);
  v15 = v30;
  AumidForTelemetry = (const WCHAR *)v30;
  if ( v30 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_BYTE *)v15 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((volatile signed __int32 **)&AumidForTelemetry);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v30 + 2));
  std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_35:
  Windows::Internal::String::~String((HSTRING *)&v25);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v28);
  return 0LL;
}
