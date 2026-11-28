/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1800F809C
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18018FA64 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x18034BFD0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x18034C050 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x18034C360 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 * Callees:
 *     McTemplateU0zzq_EtwEventWriteTransfer @ 0x180080300 (McTemplateU0zzq_EtwEventWriteTransfer.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800F8550 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802033C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x18034D85C (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        const unsigned __int16 *a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  signed int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  HKEY v17; // rcx
  HANDLE v18; // rcx
  int ValueW; // eax
  DWORD v21; // edi
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  bool v24; // sf
  DWORD v25; // eax
  LSTATUS v26; // eax
  bool v27; // sf
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  const wchar_t *v31[3]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  int pvData; // [rsp+74h] [rbp-8Ch] BYREF
  DWORD v34; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  HKEY phkResult; // [rsp+88h] [rbp-78h] BYREF
  void **v37; // [rsp+90h] [rbp-70h] BYREF
  __int16 v38; // [rsp+98h] [rbp-68h]
  HANDLE hMutex; // [rsp+2A0h] [rbp+1A0h]
  char v40; // [rsp+2A8h] [rbp+1A8h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v40 = 0;
  v38 = 0;
  v37 = &CPerUserGlobalMutex::`vftable';
  v14 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v37,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_55:
    v28 = CPackageInstallStateStore::_ResourceIDForInstallState(v13, a4, a8);
    memset(v31, 0, sizeof(v31));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v31,
                &_ImageBase,
                v28) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      McTemplateU0zzq_EtwEventWriteTransfer(v30, v29, a3, v31[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
    goto LABEL_16;
  }
  phkResult = 0LL;
  if ( a2 )
    v15 = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, &phkResult);
  else
    v15 = RegOpenCurrentUser(0x20019u, &phkResult);
  v14 = v15;
  if ( v15 > 0 )
    v14 = (unsigned __int16)v15 | 0x80070000;
  if ( v14 >= 0 )
  {
    hKey = 0LL;
    v16 = RegCreateKeyExW(
            phkResult,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hKey,
            0LL);
    v14 = v16;
    if ( v16 > 0 )
      v14 = (unsigned __int16)v16 | 0x80070000;
    if ( v14 < 0 )
      goto LABEL_10;
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hKey, a3, L"InstallState", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v21 = 1;
    if ( a4 )
    {
      if ( ValueW < 0 || a4 != pvData && (!a7 || pvData == 1) )
      {
        v14 = SHRegSetDWORD(hKey, a3, L"InstallState", a4);
        v11 = 1;
        if ( v14 < 0 )
          goto LABEL_10;
      }
      pcbData = 0;
      v34 = 4;
      v23 = RegGetValueW(hKey, L"InstallProgress", a3, 0x10u, 0LL, &pcbData, &v34);
      v24 = v23 < 0;
      if ( v23 > 0 )
        v24 = 1;
      if ( v24 )
      {
        v25 = 0;
        pcbData = 0;
      }
      else
      {
        v25 = pcbData;
      }
      if ( a6 != v25 && a4 != 2 && pvData != 2 )
      {
        v12 = 1;
        v14 = SHRegSetDWORD(hKey, a3, L"InstallProgress", a6);
      }
    }
    else
    {
      if ( ValueW < 0 )
        goto LABEL_38;
      v11 = 1;
      v22 = SHDeleteKeyW(hKey, a3);
      v14 = v22;
      if ( v22 > 0 )
        v14 = (unsigned __int16)v22 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
LABEL_38:
      if ( a5 >= 0 || (v14 = SHRegSetDWORD(hKey, a3, L"ErrorDetail", a5), v14 >= 0) )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          pcbData = 0;
          v34 = 4;
          v26 = RegGetValueW(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  0x10u,
                  0LL,
                  &pcbData,
                  &v34);
          v27 = v26 < 0;
          if ( v26 > 0 )
            v27 = 1;
          if ( !v27 && pcbData != -1 )
            v21 = pcbData + 1;
          pcbData = v21;
          v14 = SHRegSetDWORD(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  v21);
        }
      }
    }
LABEL_10:
    v17 = hKey;
    hKey = 0LL;
    if ( v17 )
      RegCloseKey(v17);
  }
  v13 = phkResult;
  phkResult = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_55;
LABEL_16:
  v18 = hMutex;
  if ( hMutex )
  {
    if ( v40 )
    {
      ReleaseMutex(hMutex);
      v40 = 0;
      v18 = hMutex;
    }
    CloseHandle(v18);
  }
  return (unsigned int)v14;
}
