/*
 * XREFs of ??$?0W4ShellView@Shell@UI@WindowsUdk@winrt@@@?$_Ref_count_obj2@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@QEAA@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$make_shared@VShellViewCoordinatorHandler@KeyboardHosting@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall std::_Ref_count_obj2<KeyboardHosting::ShellViewCoordinatorHandler>::_Ref_count_obj2<KeyboardHosting::ShellViewCoordinatorHandler>(
        __int64 a1,
        int *a2)
{
  RTL_SRWLOCK *v3; // rbx
  struct IUnknown *v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<KeyboardHosting::ShellViewCoordinatorHandler>::`vftable';
  v3 = (RTL_SRWLOCK *)(a1 + 16);
  v8 = a1 + 16;
  v6 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v4 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                            (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v7,
                            (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v6);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3, v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  return a1;
}
