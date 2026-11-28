/*
 * XREFs of PathStripToRootA @ 0x180036A20
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180036BB0 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 */

BOOL __stdcall PathStripToRootA(LPSTR pszPath)
{
  return pszPath && (int)PathCchStripToRootA(pszPath, 0x8000uLL) >= 0;
}
