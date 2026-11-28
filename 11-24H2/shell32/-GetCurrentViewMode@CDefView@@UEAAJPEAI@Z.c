/*
 * XREFs of ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1802E0AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentViewMode(struct IViewSettings **this, unsigned int *a2)
{
  *a2 = IViewSettings_GetViewMode(this[172]);
  return 0LL;
}
