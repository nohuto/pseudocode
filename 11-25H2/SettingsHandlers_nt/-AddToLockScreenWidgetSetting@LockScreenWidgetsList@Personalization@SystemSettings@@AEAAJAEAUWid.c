/*
 * XREFs of ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z @ 0x1801AFC84
 * Callers:
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801B0ED4 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x1801B4140 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002A5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$as@UISettingItem@DataModel@SystemSettings@@@?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEBA?A_PXZ @ 0x1801A37C8 (--$as@UISettingItem@DataModel@SystemSettings@@@-$com_ptr@VLockScreenWidgetSetting@Personalizatio.c)
 *     ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N3@Z @ 0x1801B2944 (-CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Wi.c)
 *     ?IsSettingListCreated@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801BF69C (-IsSettingListCreated@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ @ 0x1801CA2C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801CE36C (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a2,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension *a3,
        bool a4)
{
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11; // eax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v12; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64517893>::GetImpl'::`2'::impl)
    && !SystemSettings::Personalization::LockScreenWidgetsList::IsSettingListCreated(this) )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x699,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8000FFFFLL);
    return v8;
  }
  v12 = 0LL;
  v8 = SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(a2, a3, &v12, a4, 0);
  if ( (v8 & 0x80000000) != 0 )
  {
    v10 = 1693LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)v8);
    goto LABEL_8;
  }
  winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<SystemSettings::DataModel::ISettingItem>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v12,
    &v13);
  if ( !v13 )
  {
    v8 = -2147467262;
    v10 = 1695LL;
    goto LABEL_7;
  }
  v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *((_QWORD *)this + 26),
          0,
          v13,
          1);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v11);
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v13);
LABEL_8:
    if ( v12 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v12);
    return v8;
  }
  winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v13);
  if ( v12 )
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v12);
  return 0LL;
}
