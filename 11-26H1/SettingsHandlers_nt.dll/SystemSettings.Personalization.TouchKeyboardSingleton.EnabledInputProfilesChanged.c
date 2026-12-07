/*
 * XREFs of ?EnabledInputProfilesChanged@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::EnabledInputProfilesChanged(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]
  unsigned int *v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = HIDWORD(this);
  v1 = 4;
  v3 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v3);
}
