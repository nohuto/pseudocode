/*
 * XREFs of ?IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z @ 0x180533C4C
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180533DD0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidCommandItem(const struct tagMENUITEMINFOW *a1, UINT a2)
{
  return (a1->fType & 0x800) == 0 && (a1->wID & 0xFFFF0000) == 0 && a1->wID >= a2;
}
