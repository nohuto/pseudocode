/*
 * XREFs of ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@@12@XZ
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct SystemSettings::Personalization::LockScreenWidgetRemoveButton **a2)
{
  struct SystemSettings::Personalization::LockScreenWidgetRemoveButton *v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetRemoveButton *v11; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetRemoveButton,>(&v11);
  v4 = v11;
  if ( !v11 )
  {
    v5 = -2147024882;
    v6 = 3129LL;
LABEL_5:
    v7 = v5;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v5 = -2147024809;
    v6 = 3130LL;
    goto LABEL_5;
  }
  v8 = SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize((volatile signed __int32 **)v11, a1);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    *a2 = v4;
    v5 = 0;
    goto LABEL_10;
  }
  v7 = (unsigned int)v8;
  v6 = 3131LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v7);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v5;
}
