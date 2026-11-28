/*
 * XREFs of SHLimitInputCombo @ 0x18030D5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SHLimitInputCombo(HWND a1, LPARAM a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  lParam[1] = a2;
  lParam[0] = 2147500037LL;
  EnumChildWindows(a1, (WNDENUMPROC)FindTheEditBox, (LPARAM)lParam);
  return LODWORD(lParam[0]);
}
