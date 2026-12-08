/*
 * XREFs of KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetForScenario@AnimationLastFrameTelemetry@Composition@UI@WindowsUdk@winrt@@SA@AEBUguid@5@@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment(
        __int64 *a1,
        int a2)
{
  struct IUnknown *v4; // rax
  _BYTE v6[8]; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-20h]
  __int128 v8; // [rsp+38h] [rbp-18h] BYREF

  v7 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  *a1 = 0LL;
  if ( a2 )
  {
    if ( a2 != 4 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)&v8 = 0x4BB8BF7A7C9AEFEDLL;
    *((_QWORD *)&v8 + 1) = 0x22F4A41830CE68ELL;
  }
  else
  {
    *(_QWORD *)&v8 = 0x440E31E26F72162CLL;
    *((_QWORD *)&v8 + 1) = 0x104929669644E890LL;
  }
  v4 = (struct IUnknown *)winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry::GetForScenario(
                            (const struct winrt::guid *)v6,
                            &v8);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1, v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v6);
LABEL_6:
  if ( *a1 )
  {
    winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show(a1);
  }
  return a1;
}
