/*
 * XREFs of ?IsElementDebugVisualPanel@@YA_NAEBUFrameworkElement@Xaml@UI@Microsoft@winrt@@@Z @ 0x1804BF53C
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1800E5290 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?Name@?$consume_Microsoft_UI_Xaml_IFrameworkElement@UIFrameworkElement@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804BF920 (-Name@-$consume_Microsoft_UI_Xaml_IFrameworkElement@UIFrameworkElement@Xaml@UI@Microsoft@winrt@@.c)
 */

char __fastcall IsElementDebugVisualPanel(const struct winrt::Microsoft::UI::Xaml::FrameworkElement *a1)
{
  __int64 *v1; // rax
  char v2; // bl
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 *)winrt::impl::consume_Microsoft_UI_Xaml_IFrameworkElement<winrt::Microsoft::UI::Xaml::IFrameworkElement>::Name(
                    a1,
                    &v4);
  v2 = winrt::operator==(v1, (__int64)L"DesktopDebugVisualPanel");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
  return v2;
}
