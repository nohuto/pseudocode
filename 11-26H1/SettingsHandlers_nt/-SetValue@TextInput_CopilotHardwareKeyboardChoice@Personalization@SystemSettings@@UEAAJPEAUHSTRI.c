/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180184CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006AC88 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800C1080 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C122C (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z @ 0x1801795C4 (--$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z.c)
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180179630 (--$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017C010 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017C090 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C3A0 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C400 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18017C4A0 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x18017E3BC (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18017E910 (-GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_tra.c)
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18017EC80 (-GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@S.c)
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ @ 0x180184128 (-Release@-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x180184448 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x180185F2C (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180186F98 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180187220 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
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
  const unsigned __int16 *v9; // rsi
  const WCHAR *v10; // rax
  bool v11; // bl
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  HSTRING v15; // rbx
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 *Instance; // rax
  HSTRING v22; // rbx
  volatile signed __int32 *AumidForTelemetry; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING stringa; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v25; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  void **v28; // [rsp+60h] [rbp-A0h] BYREF
  char v29[48]; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v30; // [rsp+98h] [rbp-68h]
  void **v31; // [rsp+A0h] [rbp-60h] BYREF
  char v32[48]; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v33; // [rsp+D8h] [rbp-28h]
  char v34[8]; // [rsp+E0h] [rbp-20h] BYREF
  std::_Ref_count_base *v35; // [rsp+E8h] [rbp-18h]
  _BYTE v36[32]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  stringa = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    &stringa,
    v34);
  v28 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v29,
    (struct wil::details::IFailureCallback *)&v28,
    0LL,
    1);
  v30 = stringa;
  if ( stringa )
    _InterlockedIncrement((volatile signed __int32 *)stringa + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>((void **)&stringa);
  v4 = v30;
  v25 = v30;
  if ( v30 )
    _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v25);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v25,
    (__int64)L"Custom");
  v8 = (__int64 *)off_1802C4FB0;
  do
  {
    v9 = (const unsigned __int16 *)*v8;
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v7,
      (HSTRING)&stringa,
      *v8);
    v10 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
    {
      if ( !wcscmp_0(v9, (const wchar_t *)L"Custom") )
      {
        AumidForTelemetry = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          &AumidForTelemetry,
          v34);
        v31 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v32,
          (struct wil::details::IFailureCallback *)&v31,
          0LL,
          1);
        v33 = AumidForTelemetry;
        if ( AumidForTelemetry )
          _InterlockedIncrement(AumidForTelemetry + 70);
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((void **)&AumidForTelemetry);
        v16 = (volatile signed __int32 *)*((_QWORD *)this + 37);
        v17 = v33;
        *((_QWORD *)this + 37) = v33;
        if ( v17 )
          _InterlockedIncrement(v17 + 70);
        if ( v16 )
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v16);
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v31);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
          (__int64)this,
          (__int64)v34);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy(v34);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180318C70);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180318C40);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180318CA8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180318BB0);
      }
      else if ( !wcscmp_0(v9, L"Search") )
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
            (void *)0x79E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::String::~String(&stringa);
          goto LABEL_28;
        }
        v26[0] = 0;
        v26[1] = -1;
        winrt::hstring::hstring((winrt::hstring *)v27, (const unsigned __int16 *)&LocaleName);
        v26[0] = 4;
        Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v34);
        AumidForTelemetry = v26;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          *Instance,
          &AumidForTelemetry);
        if ( v35 )
          std::_Ref_count_base::_Decref(v35);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v27);
      }
      v22 = v30;
      AumidForTelemetry = (volatile signed __int32 *)v30;
      if ( v30 )
        _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
      *((_BYTE *)v22 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&AumidForTelemetry);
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
            L"App");
    v13 = v12;
    if ( v12 >= 0 )
      goto LABEL_14;
    v14 = 2003LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v12);
LABEL_28:
    Windows::Internal::String::~String(&v25);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v28);
    return v13;
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          L"BrandedKeyChoiceType",
          L"AppEnforcedByPolicy");
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1997LL;
    goto LABEL_11;
  }
LABEL_14:
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v36,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = (volatile signed __int32 *)SystemSettings::Personalization::GetAumidForTelemetry((__int64)v36);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((const WCHAR **)&AumidForTelemetry);
  v15 = v30;
  AumidForTelemetry = (volatile signed __int32 *)v30;
  if ( v30 )
    _InterlockedIncrement((volatile signed __int32 *)v30 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_BYTE *)v15 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&AumidForTelemetry);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v30 + 2));
  std::wstring::_Tidy_deallocate((__int64)v36);
LABEL_35:
  Windows::Internal::String::~String(&v25);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v28);
  return 0LL;
}
