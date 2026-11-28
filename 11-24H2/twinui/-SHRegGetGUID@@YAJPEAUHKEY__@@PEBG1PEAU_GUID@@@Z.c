/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800FE874
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1802C1028 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1802FB960 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

HRESULT __fastcall SHRegGetGUID(HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue, LPCLSID pclsid)
{
  HRESULT result; // eax
  bool v9; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-88h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  pcbData[0] = 78;
  result = RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, sz, pcbData);
  v9 = result < 0;
  if ( result )
  {
    sz[0] = 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v9 = result < 0;
    }
  }
  if ( !v9 )
    return CLSIDFromString(sz, pclsid);
  return result;
}
