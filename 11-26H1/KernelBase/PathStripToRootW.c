/*
 * XREFs of PathStripToRootW @ 0x18002C0B0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 */

BOOL __stdcall PathStripToRootW(LPWSTR pszPath)
{
  return pszPath && PathCchStripToRoot(pszPath, 0x8000uLL) >= 0;
}
