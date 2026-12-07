/*
 * XREFs of ?HandleViewCoordinatorShowRequest@TextUIController@KeyboardHosting@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@4@@Z
 * Callers:
 *     _lambda_8dd9c5e4ae107b17da7529b188978e40_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+188h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+190h] [rbp+18h]

  v9 = a3;
  v6 = operator new(304LL);
  v8 = 0;
  KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a2;
}
