/*
 * XREFs of ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18044B2F8
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18044AC38 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x18044A4D0 (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x18044ABA8 (-_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z.c)
 */

_BOOL8 __fastcall CRegTreeOptions::_RegIsRestricted(CRegTreeOptions *this, HUSKEY hRelativeUSKey)
{
  BOOL v3; // ebx
  DWORD i; // edi
  HUSKEY hUSKey; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _GUID v12; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwzName[64]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 pvData[256]; // [rsp+F0h] [rbp-10h] BYREF

  phNewUSKey = 0LL;
  v3 = 0;
  if ( !SHRegOpenUSKeyW(L"Policy", 8u, hRelativeUSKey, &phNewUSKey, 0) )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 64;
      if ( SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKLM) )
        break;
      pdwType = 0;
      pcbData = 512;
      hUSKey = 0LL;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, phNewUSKey, &hUSKey, 0) )
      {
        if ( !SHRegQueryUSValueW(hUSKey, L"RegKey", &pdwType, pvData, &pcbData, 0, 0LL, 0)
          && ((unsigned int)_IsValidKey(HKEY_LOCAL_MACHINE, pvData, pwzName)
           || (unsigned int)_IsValidKey(HKEY_CURRENT_USER, pvData, pwzName)) )
        {
          v3 = 1;
        }
        else
        {
          v12 = 0LL;
          pcbData = 0;
          if ( !SHRegQueryUSValueW(hUSKey, L"QueryService", 0LL, 0LL, &pcbData, 0, 0LL, 0)
            && (unsigned int)GUIDFromStringW(pwzName, &v12) )
          {
            v9 = 0;
            CRegTreeOptions::_GetSetByCLSID(this, &v12, (unsigned int *)&v9, 1);
            v3 = v9 == 0;
          }
        }
        SHRegCloseUSKey(hUSKey);
        if ( v3 )
          break;
      }
      if ( (unsigned int)_IsValidKey(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName)
        || (unsigned int)_IsValidKey(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName) )
      {
        v3 = 1;
        break;
      }
    }
    SHRegCloseUSKey(phNewUSKey);
  }
  return v3;
}
