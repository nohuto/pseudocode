/*
 * XREFs of ?SetWorkAreas@?$consume_WindowsUdk_UI_Shell_Desktop_IDesktopControllerExtension@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@3@@Z @ 0x1804CC680
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Desktop_IDesktopControllerExtension<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>::SetWorkAreas(
        __int64 *a1,
        __m128i *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0;
  v7 = 0LL;
  v3 = 8LL;
  if ( _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
    v3 = a2->m128i_i64[0];
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 48LL))(v2, a2->m128i_u32[2], v3);
  return winrt::check_hresult(&v8, v4, (__int64)&v6);
}
