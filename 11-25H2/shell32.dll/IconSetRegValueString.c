/*
 * XREFs of ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z
 * Callers:
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IconSetRegValueString(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  LSTATUS v7; // ebx
  __int64 dwFlags; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  hKey = 0LL;
  LODWORD(dwFlags) = 131078;
  if ( (int)SHRegGetCLSIDKey((__int64)a1, (__int64)L"DefaultIcon", 1LL, 1LL, dwFlags, (__int64)&hKey) < 0 )
  {
    return 0LL;
  }
  v7 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  LOBYTE(v4) = v7 == 0;
  return v4;
}
