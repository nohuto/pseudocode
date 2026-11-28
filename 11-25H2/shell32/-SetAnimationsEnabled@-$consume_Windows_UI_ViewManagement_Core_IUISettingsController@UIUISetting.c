/*
 * XREFs of ?SetAnimationsEnabled@?$consume_Windows_UI_ViewManagement_Core_IUISettingsController@UIUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x180294890
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180295660 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsController<winrt::Windows::UI::ViewManagement::Core::IUISettingsController>::SetAnimationsEnabled(
        __int64 *a1,
        char a2)
{
  __int64 v2; // rcx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  v2 = *a1;
  v5 = 0;
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, 0LL);
  return winrt::check_hresult(&v7, v3, (__int64)&v5);
}
