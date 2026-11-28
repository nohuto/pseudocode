/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x180345340
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180196334 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180346168 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ecx

  v3 = 0;
  if ( a2 == 1 )
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(0LL, a3, 0, 0, 0, 0, 1u);
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(0LL, a3, 1);
  return v3;
}
