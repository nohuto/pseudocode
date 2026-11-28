/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x1800C5CF0
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x1800C51B0 (CSendToMenu_CreateInstance.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1800C52B4 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1800C5554 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x1804C9D20 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x1804C9D30 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x1804C9D40 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x1804C9D50 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x1804C9D60 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1800C55A0 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CSendToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
