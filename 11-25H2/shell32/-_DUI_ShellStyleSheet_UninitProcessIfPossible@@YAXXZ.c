/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1801A8DA8
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801A8D5C (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x180249280 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
    DUI_ShellStyleSheet_UninitProcess();
}
