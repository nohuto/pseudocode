/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?EnabledInputProfilesChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?EnabledInputProfilesChanged@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke(
        __int64 a1)
{
  SystemSettings::Personalization::InputProfileAvailabilityManager *v1; // rbx
  SystemSettings::Personalization::TouchKeyboardSingleton *v2; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SystemSettings::Personalization::InputProfileAvailabilityManager **)(a1 + 16);
  try
  {
    *((_BYTE *)v1 + 40) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411F-A5AC-CA038EC515D7}");
    *((_BYTE *)v1 + 41) = SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
                            v1,
                            L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}");
    SystemSettings::Personalization::TouchKeyboardSingleton::EnabledInputProfilesChanged(v2);
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::EnabledInputProfilesChanged(v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
