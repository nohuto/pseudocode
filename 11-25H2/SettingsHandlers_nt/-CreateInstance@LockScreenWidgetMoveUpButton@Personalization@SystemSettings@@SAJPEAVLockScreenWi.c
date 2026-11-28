/*
 * XREFs of ?CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x1801B2598
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@@12@XZ @ 0x1801A1D0C (--$Make@VLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ?Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x1801BC034 (-Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidg.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct SystemSettings::Personalization::LockScreenWidgetMoveUpButton **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // eax
  struct SystemSettings::Personalization::LockScreenWidgetMoveUpButton *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton *v11; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetMoveUpButton,>((__int64 *)&v11);
  if ( !v11 )
  {
    v4 = -2147024882;
    v5 = 3807LL;
LABEL_5:
    v6 = v4;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 3808LL;
    goto LABEL_5;
  }
  v7 = SystemSettings::Personalization::LockScreenWidgetMoveUpButton::Initialize(v11, a1);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v8 = v11;
    v11 = 0LL;
    *a2 = v8;
    v4 = 0;
    goto LABEL_10;
  }
  v6 = (unsigned int)v7;
  v5 = 3809LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v6);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v4;
}
