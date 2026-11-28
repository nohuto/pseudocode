/*
 * XREFs of ?_AddMenuSeparator@@YAXPEAUHMENU__@@HI@Z @ 0x1802261D4
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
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
