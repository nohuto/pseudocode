/*
 * XREFs of ?Release@CFolderMenu@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CFolderMenu@@WBA@EAAKXZ
 *     ?Release@CFolderMenu@@WBI@EAAKXZ
 *     ?Release@CFolderMenu@@WCA@EAAKXZ
 *     ?Release@CFolderMenu@@WCI@EAAKXZ
 *     ?Release@CFolderMenu@@WDA@EAAKXZ
 *     CEnumExplorerCommandOnMenu_CreateInstance
 * Callees:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolderMenu::Release(CFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    CFolderMenu::`vector deleting destructor'(this, 1);
  }
  return v1;
}
