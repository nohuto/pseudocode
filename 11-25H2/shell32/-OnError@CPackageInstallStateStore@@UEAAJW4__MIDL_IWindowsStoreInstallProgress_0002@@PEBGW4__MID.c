/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x18034C930
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800F7ECC (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18018FA64 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x18034D5A0 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x18034DAA4 (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805962D8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v7; // ebx
  char v8; // di
  unsigned int v9; // r8d
  unsigned int InstallationError; // esi
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // rcx
  unsigned int v16; // [rsp+30h] [rbp-38h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  v7 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    v8 = 1;
    if ( a2 == 1 )
    {
      v16 = 2;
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
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(
                               v13,
                               a3,
                               0xFFFFFFFF,
                               InstallationError,
                               0,
                               0,
                               0);
      MaybeShowActivationErrorPopupIfCritical(InstallationError);
      v9 = 7;
      v16 = 0;
    }
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState((__int64)a1, a3, v9, 0, 0, 0, v16);
  }
  return v7;
}
