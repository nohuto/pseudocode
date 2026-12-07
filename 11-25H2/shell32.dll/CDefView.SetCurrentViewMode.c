/*
 * XREFs of ?SetCurrentViewMode@CDefView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 */

__int64 __fastcall CDefView::SetCurrentViewMode(CDefView *this, unsigned int a2)
{
  return CDefView::SetViewModeAndIconSize(this, a2, -1);
}
