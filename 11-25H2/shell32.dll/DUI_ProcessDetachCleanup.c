/*
 * XREFs of ?DUI_ProcessDetachCleanup@@YAXXZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     <none>
 */

void DUI_ProcessDetachCleanup(void)
{
  LocalFree((HLOCAL)g_pszCurrentThemePath);
  g_pszCurrentThemePath = 0LL;
  LocalFree(g_pszStyles);
  g_pszStyles = 0LL;
}
