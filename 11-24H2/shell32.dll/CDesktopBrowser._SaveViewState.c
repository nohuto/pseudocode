/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
  {
    CDesktopBrowser::_LogDesktopSQM(this);
  }
  return 0LL;
}
