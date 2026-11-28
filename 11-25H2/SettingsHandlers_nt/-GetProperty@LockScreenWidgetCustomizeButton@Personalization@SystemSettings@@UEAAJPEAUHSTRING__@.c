/*
 * XREFs of ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B79E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C630 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@@12@XZ @ 0x1801A1FB4 (--$Make@VLockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@$$V@Detail.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD574 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@detai.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801AE604 (--B-$tip_test@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE6CC (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ @ 0x1801BF7E0 (-LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801CAB48 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801CE36C (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, struct IInspectable **); // rcx
  int v8; // eax
  const char *v9; // r9
  struct IInspectable *v10; // rbx
  __int64 *v11; // rbx
  struct IInspectable *v12; // rdi
  struct IInspectable *v13; // rbx
  struct IInspectable *v14; // r14
  int v15; // eax
  int Value; // eax
  unsigned int v17; // ebx
  __int64 result; // rax
  struct IInspectable *v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h] BYREF
  __int128 v21; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IInspectable *v23; // [rsp+70h] [rbp+18h] BYREF
  struct IInspectable *v24; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180394C88,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, __int64 *, struct IInspectable **))*((_QWORD *)this + 31);
      if ( v7 )
      {
        v24 = 0LL;
        v20 = 0;
        v21 = 0LL;
        v8 = (**v7)(v7, &winrt::impl::guid_v<IInspectable>, &v24);
        winrt::check_hresult((int *)&v23, v8, (__int64)&v20);
        v10 = v24;
        v23 = v24;
        if ( *a3 != v24 )
        {
          if ( *a3 )
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a3);
          *a3 = v10;
          if ( v10 )
            ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->AddRef)(v10);
        }
        if ( v10 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v23);
      }
      else
      {
        if ( *((_BYTE *)this + 256) )
        {
          PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationProtocolWidgetNotFound();
          v11 = (__int64 *)((char *)this + 264);
          if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator bool(v11) )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                          (__int64)v11,
                          (__int64 *)&v23)
                     + 317) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v23);
            tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(v11);
          }
        }
        Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback,>(&v23);
        v12 = v23;
        v19 = v23;
        if ( v23 )
        {
          v24 = 0LL;
          v20 = 0;
          v21 = 0LL;
          v15 = ((__int64 (__fastcall *)(struct IInspectable *, __int64 *, struct IInspectable **))v23->lpVtbl->QueryInterface)(
                  v23,
                  &winrt::impl::guid_v<IInspectable>,
                  &v24);
          winrt::check_hresult((int *)&v23, v15, (__int64)&v20);
          v13 = v24;
          v14 = v24;
        }
        else
        {
          v13 = 0LL;
          v14 = 0LL;
        }
        v23 = v13;
        if ( *a3 != v14 )
        {
          if ( *a3 )
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a3);
          *a3 = v14;
          if ( v14 )
            ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->AddRef)(v14);
        }
        if ( v13 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v23);
        if ( v12 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v19);
      }
    }
    else
    {
      Value = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      v17 = Value;
      if ( Value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)Value);
        return v17;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDAC,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                     v9);
    return (unsigned int)v23;
  }
  return result;
}
