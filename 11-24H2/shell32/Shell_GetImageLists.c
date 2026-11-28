/*
 * XREFs of Shell_GetImageLists @ 0x180244190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  return __imp_Shell_GetImageLists(phiml, phimlSmall);
}
