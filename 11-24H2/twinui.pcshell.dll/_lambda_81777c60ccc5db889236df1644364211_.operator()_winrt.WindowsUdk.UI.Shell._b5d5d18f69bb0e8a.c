/*
 * XREFs of _lambda_81777c60ccc5db889236df1644364211_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const__winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs_const__
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs___lambda_81777c60ccc5db889236df1644364211___::Invoke
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?ReportViewDragGesture@TouchEdgeGestureProcessor@@QEAAXAEBW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUShellViewGestureReportedArgs@3456@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_81777c60ccc5db889236df1644364211_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const__winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs_const__(
        __int64 *a1,
        struct IUnknown *a2,
        const struct winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64, __int64 *, void **); // rbx
  void **v10; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v5 = *a1;
  if ( *a1 )
  {
    v12 = 0LL;
    v9 = *(void (__fastcall **)(__int64, __int64 *, void **))(*(_QWORD *)v5 + 24LL);
    v10 = winrt::put_abi((winrt *)&v12, a2);
    v9(v5, &winrt::impl::guid_v<IInspectable>, v10);
    v6 = 0LL;
    if ( v12 )
    {
      v6 = (__int64)&v12[-2];
      v12 = 0LL;
    }
    result = v6;
    v11 = v6;
    v8 = v6;
  }
  else
  {
    v11 = 0LL;
    v6 = 0LL;
    result = 0LL;
    v8 = 0LL;
  }
  if ( v6 )
  {
    TouchEdgeGestureProcessor::ReportViewDragGesture(
      (TouchEdgeGestureProcessor *)(v6 + 96),
      (const enum winrt::WindowsUdk::UI::Shell::ShellView *)(a1 + 1),
      a3);
    result = v8;
  }
  if ( result )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
  }
  return result;
}
