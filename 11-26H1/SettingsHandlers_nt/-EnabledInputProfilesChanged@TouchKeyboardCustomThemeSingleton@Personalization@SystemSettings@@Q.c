/*
 * XREFs of ?EnabledInputProfilesChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AA41C
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke @ 0x1801AD0D0 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Internal.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801AB22C (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::EnabledInputProfilesChanged(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]

  v2 = HIDWORD(this);
  v1 = 23;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    this,
    &v1);
}
