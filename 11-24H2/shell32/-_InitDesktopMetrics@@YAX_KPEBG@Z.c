/*
 * XREFs of ?_InitDesktopMetrics@@YAX_KPEBG@Z @ 0x180106CEC
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _InitDesktopMetrics(__int64 a1, const unsigned __int16 *a2)
{
  if ( a1 )
  {
    if ( a1 != 42 )
    {
      if ( !a2 )
        return;
LABEL_7:
      if ( StrCmpICW(a2, L"WindowMetrics") )
        return;
    }
  }
  else if ( a2 && *a2 )
  {
    goto LABEL_7;
  }
  FileIconInit(1LL);
}
