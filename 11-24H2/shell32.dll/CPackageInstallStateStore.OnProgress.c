/*
 * XREFs of ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z
 */

__int64 __fastcall CPackageInstallStateStore::OnProgress(
        CPackageInstallStateStore *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  int v7; // ebp
  unsigned int v8; // ebx
  __int64 v10; // rcx

  v7 = (int)a2;
  v8 = 1;
  if ( a6 && (((unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(a1, a2, a3) - 1) & 0xFFFFFFFD) == 0 )
  {
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(v10, v7, a3, 3, a6, 1);
  }
  return v8;
}
