/*
 * XREFs of PathStripToRootA @ 0x1800184C0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180018610 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 */

BOOL __stdcall PathStripToRootA(LPSTR pszPath)
{
  return pszPath && (int)PathCchStripToRootA(pszPath, 0x8000uLL) >= 0;
}
