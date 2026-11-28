/*
 * XREFs of ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1800B5F20
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x1800B5D10 (-_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z.c)
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1800B5E30 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180193480 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HKEY __fastcall CRegSupport::_RegOpenKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3)
{
  __int64 v3; // rbx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyExW(a1, a2, 0, a3, &phkResult) )
    return phkResult;
  return (HKEY)v3;
}
