/*
 * XREFs of ?Release@CDesktopIconPropSheetPage@@UEAAKXZ
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z
 */

__int64 __fastcall CDesktopIconPropSheetPage::Release(CDesktopIconPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1344);
  if ( !v1 && this )
  {
    CDesktopIconPropSheetPage::`vector deleting destructor'(this, 1);
  }
  return v1;
}
