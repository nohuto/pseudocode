/*
 * XREFs of PathStripToRootW @ 0x180007450
 * Callers:
 *     <none>
 * Callees:
 *     PathCchStripToRoot @ 0x180007660 (PathCchStripToRoot.c)
 */

BOOL __stdcall PathStripToRootW(LPWSTR pszPath)
{
  return pszPath && PathCchStripToRoot(pszPath, 0x8000uLL) >= 0;
}
