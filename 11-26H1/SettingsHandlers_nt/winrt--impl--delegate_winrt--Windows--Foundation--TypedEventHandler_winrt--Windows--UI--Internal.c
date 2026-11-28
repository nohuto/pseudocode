/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke @ 0x1801AD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnabledInputProfilesChanged@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A869C (-EnabledInputProfilesChanged@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?EnabledInputProfilesChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AA41C (-EnabledInputProfilesChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@Q.c)
 *     ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1801AD120 (-IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AE.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke(
        __int64 a1)
{
  SystemSettings::Personalization::InputProfileAvailabilityManager *v1; // rbx
  __int64 v2; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v3; // rcx
  __int64 v4; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v5; // rcx
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SystemSettings::Personalization::InputProfileAvailabilityManager **)(a1 + 16);
  try
  {
    *((_BYTE *)v1 + 40) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411F-A5AC-CA038EC515D7}");
    *((_BYTE *)v1 + 41) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}");
    SystemSettings::Personalization::TouchKeyboardSingleton::EnabledInputProfilesChanged(v3, v2, v4);
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::EnabledInputProfilesChanged(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
