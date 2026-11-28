/*
 * XREFs of ?SetMenuRestrictions@CDefFolderMenu@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1801DCC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::SetMenuRestrictions(CDefFolderMenu *this, enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2)
{
  *((_DWORD *)this + 323) = a2;
  return 0LL;
}
