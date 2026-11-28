/*
 * XREFs of _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator() @ 0x140009260
 * Callers:
 *     ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x140008FF0 (-DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_N.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x140009640 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140009870 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  int v3; // ebx
  HKEY v4; // rbx
  DWORD LastError; // edi
  WCHAR *v6; // rbx
  LSTATUS v7; // eax
  unsigned int v8; // edi
  LPCWSTR lpSubKey[7]; // [rsp+60h] [rbp-38h] BYREF
  DWORD cSubKeys; // [rsp+A0h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+10h] BYREF

  v1 = *a1;
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         lpSubKey,
         L"%s\\%s",
         *(_QWORD *)(v1 + 8),
         L"GroupConfigs");
  if ( v3 >= 0 )
  {
    v4 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v4);
      SetLastError(LastError);
    }
    v6 = (WCHAR *)lpSubKey[0];
    hKey = 0LL;
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, &hKey);
    v8 = v7;
    if ( v7 )
    {
      if ( v7 <= 0 )
      {
LABEL_14:
        if ( v6 )
          CoTaskMemFree(v6);
        if ( hKey )
          RegCloseKey(hKey);
        return v8;
      }
    }
    else
    {
      cSubKeys = 0;
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v8 = v7;
      if ( !v7 )
      {
        *(_BYTE *)a1[1] = cSubKeys != 0;
        if ( v6 )
          CoTaskMemFree(v6);
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      if ( v7 <= 0 )
        goto LABEL_14;
    }
    v8 = (unsigned __int16)v7 | 0x80070000;
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpSubKey);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
