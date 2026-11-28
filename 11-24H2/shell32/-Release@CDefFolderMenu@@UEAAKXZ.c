/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ @ 0x180045010
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180044910 (SHCreateDefaultContextMenu.c)
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ @ 0x18026F560 (-Release@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ @ 0x18026F570 (-Release@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ @ 0x18026F580 (-Release@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ @ 0x18026F590 (-Release@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ @ 0x18026F5A0 (-Release@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ @ 0x18026F5B0 (-Release@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ @ 0x18026F5C0 (-Release@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ @ 0x18026F5D0 (-Release@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ @ 0x18026F5E0 (-Release@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ @ 0x18026F5F0 (-Release@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ @ 0x18026F600 (-Release@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     CDefFolderMenu_CreateInstance @ 0x180274C00 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18008E110 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CDefFolderMenu::`vector deleting destructor'(this, 1u);
  return v1;
}
