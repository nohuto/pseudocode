/*
 * XREFs of wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl_void__::operator()(
        __int64 a1,
        struct IUnknown *a2)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, const GUID *, void **); // rbx
  void **v4; // rax
  __int64 v5; // rax
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v6; // rbx
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v7 = 0LL;
    v3 = *(void (__fastcall **)(__int64, const GUID *, void **))(*(_QWORD *)v2 + 24LL);
    v4 = winrt::put_abi((winrt *)&v7, a2);
    v3(v2, &winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>, v4);
    v5 = (__int64)v7;
    v6 = 0LL;
    if ( v7 )
    {
      v7 = 0LL;
      v6 = (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)(v5 - 32);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
    v7 = v6;
    if ( v6 )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllStateRepositoryTileChanges(v6);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
    }
  }
}
