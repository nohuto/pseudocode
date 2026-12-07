/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ
 *     CDefFolderMenu_CreateInstance
 *     SHCreateDefaultContextMenu
 * Callees:
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
  {
    CDefFolderMenu::`vector deleting destructor'(this, 1);
  }
  return v1;
}
