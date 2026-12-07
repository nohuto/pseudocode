/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 *     ?Release@CSendToMenu@@WBA@EAAKXZ
 *     ?Release@CSendToMenu@@WBI@EAAKXZ
 *     ?Release@CSendToMenu@@WCA@EAAKXZ
 *     ?Release@CSendToMenu@@WCI@EAAKXZ
 *     ?Release@CSendToMenu@@WDA@EAAKXZ
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ
 *     CSendToMenu_CreateInstance
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    CSendToMenu::`vector deleting destructor'(this, 1);
  }
  return v1;
}
