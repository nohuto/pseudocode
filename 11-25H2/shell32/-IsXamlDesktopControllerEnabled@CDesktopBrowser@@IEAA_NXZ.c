/*
 * XREFs of ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180231034
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x180230FA8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804CB760 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x180216270 (-MoveNext@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI.c)
 */

char __fastcall CDesktopBrowser::IsXamlDesktopControllerEnabled(CDesktopBrowser *this)
{
  __int64 *v1; // rcx
  char v2; // bl

  v1 = (__int64 *)((char *)this + 880);
  v2 = 0;
  if ( *v1
    && winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::MoveNext(v1) )
  {
    return SHRestricted(REST_NODESKTOP) == 0;
  }
  return v2;
}
