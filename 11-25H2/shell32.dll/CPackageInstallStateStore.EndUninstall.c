/*
 * XREFs of ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 */

__int64 __fastcall CPackageInstallStateStore::EndUninstall(CPackageInstallStateStore *this, const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int v4; // ebx
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v4 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, &v6);
  if ( v4 < 0 || v6 )
  {
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, v4, 1u);
  }
  return (unsigned int)v4;
}
