/*
 * XREFs of ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1800DA750
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x1800DA540 (-_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z.c)
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1800DA660 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180199F30 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
