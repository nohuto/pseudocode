/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     __security_check_cookie
 *     McTemplateU0zq_EtwEventWriteTransfer
 */

__int64 __fastcall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  unsigned int v7; // ebx
  char v8; // di
  int v9; // r8d
  unsigned int InstallationError; // esi
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
  {
    McTemplateU0zq_EtwEventWriteTransfer((__int64)a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  }
  v7 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    v8 = 1;
    if ( a2 == 1 )
    {
      v19 = 2;
      v9 = 0;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError(a1, a5);
      if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || InstallationError + 2147009292 > 1 )
      {
        v8 = 0;
      }
      if ( InstallationError != -1069600752 && !v8 )
      {
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(v14, a3, -1, InstallationError, 0, 0, 0);
      }
      v20 = 0;
      MaybeShowActivationErrorPopupIfCritical(InstallationError, v13, v15, v16, &v20);
      v9 = 7;
      v19 = 0;
    }
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState((__int64)a1, a3, v9, 0, 0, 0, v19);
  }
  return v7;
}
