/*
 * XREFs of ?_AddMenuSeparator@@YAXPEAUHMENU__@@HI@Z
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall _AddMenuSeparator(HMENU hmenu)
{
  MENUITEMINFOW mi; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&mi, 0, sizeof(mi));
  mi.cbSize = 80;
  mi.fMask = 18;
  mi.fType = 2048;
  mi.wID = 31490;
  InsertMenuItemW(hmenu, 0, 1, &mi);
}
