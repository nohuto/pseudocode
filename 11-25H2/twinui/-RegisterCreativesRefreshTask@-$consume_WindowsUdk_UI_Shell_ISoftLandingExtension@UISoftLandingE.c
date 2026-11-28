/*
 * XREFs of ?RegisterCreativesRefreshTask@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803288EC
 * Callers:
 *     _lambda_0e3c563c95f316ec0ae857c035943d52_::operator() @ 0x180203A64 (_lambda_0e3c563c95f316ec0ae857c035943d52_--operator().c)
 *     _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator() @ 0x1803203DC (_lambda_cc2eabd5bd158a9cd8c89d45ef64b057_--operator().c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::RegisterCreativesRefreshTask(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 56LL))(v2, v3);
  return winrt::check_hresult(&v8, v4, (__int64)&v6);
}
