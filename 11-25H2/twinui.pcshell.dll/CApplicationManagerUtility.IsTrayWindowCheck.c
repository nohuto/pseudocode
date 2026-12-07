/*
 * XREFs of ?IsTrayWindowCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 * Callees:
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 */

char __fastcall CApplicationManagerUtility::IsTrayWindowCheck(CApplicationManagerUtility *hWnd, HWND a2)
{
  HWND v3; // rdx
  char v4; // bl
  HWND v5; // rdx

  v4 = 0;
  if ( CApplicationManagerUtility::IsForcedAppWindow(hWnd, a2)
    || CApplicationManagerUtility::IsTrayWindowStyleCheck((HWND)hWnd, v3)
    && !CApplicationManagerUtility::IsOwnedWindow(hWnd, v5) )
  {
    return 1;
  }
  return v4;
}
