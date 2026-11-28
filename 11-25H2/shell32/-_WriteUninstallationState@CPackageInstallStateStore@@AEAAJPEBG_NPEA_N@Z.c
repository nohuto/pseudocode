/*
 * XREFs of ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18034D8F4
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18018F590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18034C000 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x18034C460 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800F8550 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::_WriteUninstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        bool *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS DWORD; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-D8h] BYREF
  void **v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  HANDLE hMutex; // [rsp+240h] [rbp+140h]
  char v20; // [rsp+248h] [rbp+148h]

  *a4 = 0;
  hMutex = 0LL;
  v20 = 0;
  v18 = 0;
  v17 = &CPerUserGlobalMutex::`vftable';
  v7 = CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v17,
         L"PkgUninstallationStateStore",
         0LL,
         0xFFFFFFFF);
  if ( v7 < 0 )
    goto LABEL_16;
  phkResult = 0LL;
  v8 = RegOpenCurrentUser(0x20019u, &phkResult);
  v7 = v8;
  if ( v8 > 0 )
    v7 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    v16 = 0;
    DWORD = SHRegGetDWORD(
              phkResult,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
              a2,
              &v16);
    if ( a3 )
    {
      if ( DWORD >= 0 )
      {
        v11 = SHDeleteValueW(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
                a2);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        v10 = v7 < 0;
        goto LABEL_12;
      }
    }
    else if ( DWORD < 0 )
    {
      v7 = SHRegSetDWORD(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
             a2,
             1);
      v10 = v7 < 0;
LABEL_12:
      if ( !v10 )
        *a4 = 1;
    }
  }
  v12 = phkResult;
  phkResult = 0LL;
  if ( v12 )
    RegCloseKey(v12);
LABEL_16:
  v13 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v20 = 0;
      v13 = hMutex;
    }
    CloseHandle(v13);
  }
  return (unsigned int)v7;
}
