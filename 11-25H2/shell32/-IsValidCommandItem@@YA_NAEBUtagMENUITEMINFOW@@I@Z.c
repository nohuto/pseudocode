/*
 * XREFs of ?IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z @ 0x18054420C
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180544390 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidCommandItem(const struct tagMENUITEMINFOW *a1, UINT a2)
{
  return (a1->fType & 0x800) == 0 && (a1->wID & 0xFFFF0000) == 0 && a1->wID >= a2;
}
