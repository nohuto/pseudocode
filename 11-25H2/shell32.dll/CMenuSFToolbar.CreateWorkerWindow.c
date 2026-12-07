/*
 * XREFs of ?CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 */

// attributes: thunk
HWND __fastcall CMenuSFToolbar::CreateWorkerWindow(CMenuSFToolbar *this)
{
  return CMenuSFToolbar::GetHWNDForUIObject(this);
}
