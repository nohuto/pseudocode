/*
 * XREFs of ?_IsRestart@@YA_NXZ @ 0x1804CD72C
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804C8E8C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     <none>
 */

char _IsRestart(void)
{
  char v0; // bl
  const WCHAR *CommandLineW; // rax
  const WCHAR *ArgsW; // rax

  v0 = 0;
  CommandLineW = GetCommandLineW();
  ArgsW = PathGetArgsW(CommandLineW);
  if ( ArgsW )
    return CompareStringOrdinal(ArgsW, -1, L"/LOADSAVEDWINDOWS", -1, 1) == 2;
  return v0;
}
