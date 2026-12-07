/*
 * XREFs of ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@12@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct MenuItem *a2,
        struct SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // eax
  struct SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v13; // [rsp+48h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem,>(&v13);
  if ( !v13 )
  {
    v6 = -2147024882;
    v7 = 4272LL;
LABEL_5:
    v8 = v6;
    goto LABEL_6;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v7 = 4273LL;
    goto LABEL_5;
  }
  v9 = SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Initialize(v13, a1, a2);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v10 = v13;
    v13 = 0LL;
    *a3 = v10;
    v6 = 0;
    goto LABEL_10;
  }
  v8 = (unsigned int)v9;
  v7 = 4274LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v6;
}
