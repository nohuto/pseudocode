/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x1804BD1EC
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804BD84C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_180748CE8 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_180748CE8 = v0;
  return v0;
}
