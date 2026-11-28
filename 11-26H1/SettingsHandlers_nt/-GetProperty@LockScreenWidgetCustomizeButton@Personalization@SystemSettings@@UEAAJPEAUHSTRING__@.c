/*
 * XREFs of ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021BF0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$as@UIInspectable@@@?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEBA?A_PXZ @ 0x18014CC68 (--$as@UIInspectable@@@-$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18015590C (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@detai.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801569E8 (--B-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x180156AE4 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ?CreateInstance@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@SAJPEAPEAV123@@Z @ 0x18015A874 (-CreateInstance@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@SAJ.c)
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180165F84 (-LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC54 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const char *v7; // r9
  struct IInspectable *v8; // rbx
  __int64 *v9; // rbx
  struct IInspectable **v10; // rax
  struct IInspectable *v11; // rbx
  int Value; // eax
  unsigned int v13; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *v16; // [rsp+40h] [rbp+18h] BYREF
  __int64 v17; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180316970,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( !IsHstringEqual )
    {
      Value = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      v13 = Value;
      if ( Value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB91,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)Value);
        return v13;
      }
      goto LABEL_25;
    }
    if ( *((_QWORD *)this + 31) )
    {
      winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<IInspectable>(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 31,
        &v16);
      v8 = (struct IInspectable *)v16;
      if ( *a3 != (struct IInspectable *)v16 )
      {
        if ( *a3 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a3);
        *a3 = v8;
        if ( v8 )
          ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
      }
      if ( !v8 )
        goto LABEL_25;
    }
    else
    {
      if ( *((_BYTE *)this + 256) )
      {
        PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationProtocolWidgetNotFound();
        v9 = (__int64 *)((char *)this + 264);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator bool(v9) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                        (__int64)v9,
                        (__int64 *)&v16)
                   + 317) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v16);
          tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(v9);
        }
      }
      v16 = 0LL;
      SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::CreateInstance(&v16);
      v10 = (struct IInspectable **)winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<IInspectable>(
                                      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v16,
                                      &v17);
      v11 = *v10;
      if ( *a3 != *v10 )
      {
        if ( *a3 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a3);
        *a3 = v11;
        if ( v11 )
          ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->AddRef)(v11);
      }
      if ( v17 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v17);
      if ( !v16 )
        goto LABEL_25;
    }
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v16);
LABEL_25:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB96,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v7);
  }
  return result;
}
