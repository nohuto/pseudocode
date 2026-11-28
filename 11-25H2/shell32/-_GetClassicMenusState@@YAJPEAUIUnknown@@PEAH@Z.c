/*
 * XREFs of ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x1802ACDBC
 * Callers:
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802ABE00 (-_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AF350 (-_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _GetClassicMenusState(struct IUnknown *a1, int *a2)
{
  int v3; // ebx
  bool v4; // zf
  int v5; // eax
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-18h] BYREF
  DWORD v8; // [rsp+34h] [rbp-14h] BYREF

  v8 = 4;
  v3 = 0;
  v7 = 0;
  v4 = SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         0LL,
         &v7,
         &v8) == 0;
  v5 = 0;
  if ( v4 )
    v5 = v7;
  LOBYTE(v3) = v5 != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
