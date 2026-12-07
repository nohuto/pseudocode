/*
 * XREFs of ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z
 *     ?GetCommandString@CFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

const struct FOLDERMENUITEMDATA *__fastcall CFolderMenu::FindItemByCommandId(CFolderMenu *this, HMENU a2, UINT a3)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 32;
  MenuItemInfoW = GetMenuItemInfoW(a2, a3, 0, &mii);
  return (const struct FOLDERMENUITEMDATA *)(mii.dwItemData & -(__int64)MenuItemInfoW);
}
