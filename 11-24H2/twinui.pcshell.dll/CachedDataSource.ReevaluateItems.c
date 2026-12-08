/*
 * XREFs of ?ReevaluateItems@CachedDataSource@@QEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ?ReevaluateTabItems@AppViewDataSourceAdapter@@UEAAXW4ReevaluateTabOption@@@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CachedDataSource::ReevaluateItems(CachedDataSource *this, __int64 a2)
{
  struct IUnknown *v3; // rcx
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, int); // rax

  v3 = (struct IUnknown *)((char *)this + 32);
  if ( v3->lpVtbl )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
      v3,
      a2);
  }
  v4 = *(_QWORD *)this;
  v5 = *(void (__fastcall **)(__int64, int))(**(_QWORD **)this + 64LL);
  if ( v5 == AppViewDataSourceAdapter::ReevaluateTabItems )
  {
    AppViewDataSourceAdapter::ReevaluateTabItems(v4, 0);
  }
  else
  {
    v5(v4, 0);
  }
}
