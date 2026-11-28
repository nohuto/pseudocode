/*
 * XREFs of _lambda_5a51ce284699f0acc741bd28450f0086_::operator() @ 0x18001EEE4
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18001E8C0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 * Callees:
 *     ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@Z @ 0x180107750 (-IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@.c)
 */

__int64 __fastcall lambda_5a51ce284699f0acc741bd28450f0086_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  LPCWSTR *v6; // rax
  LSTATUS v7; // eax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v8; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *(LPCWSTR *)(v1 + 8), 0, 0x20019u, &hKey);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
LABEL_4:
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  v6 = (LPCWSTR *)a1[1];
  phkResult = 0LL;
  v7 = RegOpenKeyExW(hKey, *v6, 0, 0x20019u, &phkResult);
  v4 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( phkResult )
      RegCloseKey(phkResult);
    goto LABEL_4;
  }
  *(_BYTE *)a1[2] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(v8, phkResult);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
