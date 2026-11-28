/*
 * XREFs of _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator() @ 0x140009030
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x140008FA0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x140009640 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140009870 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  int v3; // ebx
  HKEY v4; // rbx
  DWORD LastError; // edi
  WCHAR *v6; // rbx
  LSTATUS v7; // eax
  unsigned int v8; // edi
  LPCWSTR *v10; // rax
  LSTATUS v11; // eax
  HKEY v12; // rcx
  LPCWSTR lpSubKey[7]; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+10h] BYREF

  v1 = *a1;
  hKey = 0LL;
  memset(lpSubKey, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         lpSubKey,
         L"%s\\%s",
         *(_QWORD *)(v1 + 8),
         L"Configs");
  if ( v3 < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpSubKey);
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v3;
  }
  else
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
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
LABEL_7:
      if ( v6 )
        CoTaskMemFree(v6);
      if ( hKey )
        RegCloseKey(hKey);
      return v8;
    }
    v10 = (LPCWSTR *)a1[1];
    phkResult = 0LL;
    v11 = RegOpenKeyExW(hKey, *v10, 0, 0x20019u, &phkResult);
    v8 = v11;
    if ( v11 )
    {
      if ( v11 > 0 )
        v8 = (unsigned __int16)v11 | 0x80070000;
      if ( phkResult )
        RegCloseKey(phkResult);
      goto LABEL_7;
    }
    v12 = phkResult;
    *(_BYTE *)a1[2] = 1;
    if ( v12 )
      RegCloseKey(v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpSubKey);
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
}
