/*
 * XREFs of ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x1801B30E0
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB2B0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800EDB68 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??$LockScreenUserClickedRemoveWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x1801A1750 (--$LockScreenUserClickedRemoveWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801ACD38 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@U.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD5AC (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801AE408 (--4-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@U.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE708 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@t.c)
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x1801AFB9C (-AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x1801B39A4 (-DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUfire_and_forge.c)
 *     ?SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x1801C6118 (-SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C9104 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801C9E90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801CAB48 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801CB258 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@detail.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::Delete(void **this)
{
  int v2; // eax
  int v3; // eax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  _WORD *v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  void *v11; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-38h] BYREF
  _OWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability();
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2862LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v2);
  v3 = SystemSettings::Personalization::LockScreenHelper::SetUserCustomizedFlagIfNeeded();
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2863LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v3);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    v4 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v13);
    if ( v4[3] > 7uLL )
      v4 = (_QWORD *)*v4;
    v11 = v4;
    PersonalizeSettingsTelemetry::LockScreenUserClickedRemoveWidget<unsigned short const *>((const WCHAR **)&v11);
    std::wstring::_Tidy_deallocate((void **)v13);
  }
  v11 = 0LL;
  v5 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::ensure_data(&v11);
  tip2::details::shared_data<0,0,0>::start(*v5 + 8LL, v13);
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>::operator=(
    this + 49,
    &v11);
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>(&v11);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
                 (__int64)(this + 49),
                 (__int64 *)&v11)
            + 272) = 2;
  tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>(&v11);
  v6 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v13);
  v7 = (_WORD *)v6;
  if ( *(_QWORD *)(v6 + 24) > 7uLL )
    v7 = *(_WORD **)v6;
  v8 = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
         (__int64)(this + 49),
         (__int64 *)&v11);
  std::wstring::assign((_QWORD *)(*v8 + 280), v7, v9);
  tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>(&v11);
  std::wstring::_Tidy_deallocate((void **)v13);
  v10 = (char *)(this + 49);
  if ( this[48] )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
                  (__int64)v10,
                  (__int64 *)&v11)
             + 312) = 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>(&v11);
    SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync(this, v12);
  }
  else
  {
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(v10);
  }
}
