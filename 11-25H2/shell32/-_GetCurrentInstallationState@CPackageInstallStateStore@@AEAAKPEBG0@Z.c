/*
 * XREFs of ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800F7ECC
 * Callers:
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x1800F6090 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18034C2F0 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z @ 0x18034C4D0 (-GetInstallState@CPackageInstallStateStore@@UEAAKPEBG@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x18034C930 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18034CA70 (-OnPendingQueuedInstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18034CE10 (-ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x18034D030 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800F8550 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_GetCurrentInstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY v8; // rcx
  HKEY v9; // rcx
  unsigned int v10; // ebx
  HANDLE v11; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  void **v17; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v18; // [rsp+68h] [rbp-98h]
  HANDLE hMutex; // [rsp+270h] [rbp+170h]
  char v20; // [rsp+278h] [rbp+178h]

  pvData = 0;
  hMutex = 0LL;
  v20 = 0;
  v18 = 0;
  v17 = &CPerUserGlobalMutex::`vftable';
  if ( CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v17,
         L"PkgInstallationStateStore",
         0LL,
         0xFFFFFFFF) >= 0 )
  {
    phkResult = 0LL;
    v4 = RegOpenCurrentUser(0x20019u, &phkResult);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      hKey = 0LL;
      v6 = RegOpenKeyExW(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &hKey);
      v7 = v6 < 0;
      if ( v6 > 0 )
        v7 = 1;
      if ( !v7 )
      {
        pcbData = 4;
        RegGetValueW(hKey, a3, L"InstallState", 0x10u, 0LL, &pvData, &pcbData);
      }
      v8 = hKey;
      hKey = 0LL;
      if ( v8 )
        RegCloseKey(v8);
    }
    v9 = phkResult;
    phkResult = 0LL;
    if ( v9 )
      RegCloseKey(v9);
  }
  v10 = pvData;
  v11 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v20 = 0;
      v11 = hMutex;
    }
    CloseHandle(v11);
  }
  return v10;
}
