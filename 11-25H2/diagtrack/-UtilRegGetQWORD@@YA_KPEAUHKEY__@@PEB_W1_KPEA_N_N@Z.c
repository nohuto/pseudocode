/*
 * XREFs of ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z @ 0x1800EF5B8
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800EF6A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetQWORD(HKEY a1, const wchar_t *a2, const wchar_t *a3, __int64 a4, bool *a5, DWORD pcbData)
{
  bool *v7; // rdi
  LSTATUS ValueW; // eax
  __int64 v9; // rbx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  __int64 pvData; // [rsp+68h] [rbp+20h] BYREF

  hKey = a1;
  pvData = 0LL;
  v7 = a5;
  pcbData = 8;
  if ( a5 )
    *a5 = 0;
  hKey = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)a2, 0, 0x101u, &hKey);
  if ( (ValueW || (ValueW = RegGetValueW(hKey, 0LL, (LPCWSTR)a3, 0x40u, 0LL, &pvData, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
  {
    v9 = 0LL;
    pvData = 0LL;
    if ( v7 )
      *v7 = 1;
  }
  else
  {
    v9 = pvData;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
