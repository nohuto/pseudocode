/*
 * XREFs of _lambda_af26cd4e336a58c3fc15d2bb79fbb070_::__lambda_af26cd4e336a58c3fc15d2bb79fbb070_
 * Callers:
 *     _CActionCenterExperienceManager::Show_::_1_::dtor$11
 *     _CApplicationManager::_GetLastActiveModernApp_::_1_::dtor$1
 *     _CApplicationManager::GetAllApplicationsByHostIDSafe_::_1_::dtor$3
 *     _CApplicationManager::RefreshMonitorMappings_::_1_::dtor$3
 *     _CApplicationManager::TerminateApplication_::_1_::dtor$4
 *     _JointResize::OnArrangedWindowResizeStarted_::_1_::dtor$4
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_66a952acffac4749430ca95fe1c551e0____::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_af26cd4e336a58c3fc15d2bb79fbb070_::__lambda_af26cd4e336a58c3fc15d2bb79fbb070_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
