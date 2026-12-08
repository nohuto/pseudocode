/*
 * XREFs of _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  int v3; // ebx
  HKEY v4; // rbx
  PVOID Reserved1; // rbx
  LSTATUS v6; // eax
  unsigned int v7; // edi
  LPCWSTR *v8; // rax
  LSTATUS v9; // eax
  HKEY v11; // rcx
  HSTRING_HEADER lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+28h] BYREF
  char v15; // [rsp+80h] [rbp+30h] BYREF

  v1 = *a1;
  hKey = 0LL;
  memset(&lpSubKey, 0, sizeof(lpSubKey));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &lpSubKey,
         L"%s\\%s",
         *(_QWORD *)(v1 + 8),
         L"Configs");
  if ( v3 < 0 )
  {
    if ( lpSubKey.Reserved.Reserved1 )
    {
      CoTaskMemFree(lpSubKey.Reserved.Reserved1);
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return (unsigned int)v3;
  }
  else
  {
    v4 = hKey;
    if ( hKey )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v15);
      RegCloseKey(v4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
    }
    Reserved1 = lpSubKey.Reserved.Reserved1;
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)lpSubKey.Reserved.Reserved1, 0, 0x20019u, &hKey);
    v7 = v6;
    if ( v6 )
    {
      if ( v6 > 0 )
      {
        v7 = (unsigned __int16)v6 | 0x80070000;
      }
      goto LABEL_10;
    }
    v8 = (LPCWSTR *)a1[1];
    phkResult = 0LL;
    v9 = RegOpenKeyExW(hKey, *v8, 0, 0x20019u, &phkResult);
    v7 = v9;
    if ( v9 )
    {
      if ( v9 > 0 )
      {
        v7 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
LABEL_10:
      if ( Reserved1 )
      {
        CoTaskMemFree(Reserved1);
      }
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return v7;
    }
    v11 = phkResult;
    *(_BYTE *)a1[2] = 1;
    if ( v11 )
    {
      RegCloseKey(v11);
    }
    if ( Reserved1 )
    {
      CoTaskMemFree(Reserved1);
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return 0LL;
  }
}
