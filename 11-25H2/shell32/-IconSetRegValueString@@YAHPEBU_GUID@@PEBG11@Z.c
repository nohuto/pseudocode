/*
 * XREFs of ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x1805168A0
 * Callers:
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x180519870 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall IconSetRegValueString(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  LSTATUS v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey(a1, L"DefaultIcon", 1LL, 1LL, 131078, &hKey) < 0 )
    return 0LL;
  v7 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  LOBYTE(v4) = v7 == 0;
  return v4;
}
