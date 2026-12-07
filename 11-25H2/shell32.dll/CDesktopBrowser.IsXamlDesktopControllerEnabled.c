/*
 * XREFs of ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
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
