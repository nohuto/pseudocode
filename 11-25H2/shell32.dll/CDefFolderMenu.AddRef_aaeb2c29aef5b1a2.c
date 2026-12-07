/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ
 *     ?AddRef@CShellFolderView@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
