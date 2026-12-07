/*
 * XREFs of ?AbortStartup@@YAHXZ
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_180748CE8 )
  {
    return 1LL;
  }
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
  {
    v0 = 1;
  }
  dword_180748CE8 = v0;
  return v0;
}
