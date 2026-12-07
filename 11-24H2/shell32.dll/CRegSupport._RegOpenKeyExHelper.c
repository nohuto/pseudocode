/*
 * XREFs of ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 * Callers:
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 * Callees:
 *     __security_check_cookie
 */

HKEY __fastcall CRegSupport::_RegOpenKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3)
{
  __int64 v3; // rbx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyExW(a1, a2, 0, a3, &phkResult) )
  {
    return phkResult;
  }
  return (HKEY)v3;
}
