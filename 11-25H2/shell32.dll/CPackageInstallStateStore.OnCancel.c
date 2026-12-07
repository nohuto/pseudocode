/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ecx

  v3 = 0;
  if ( a2 == 1 )
  {
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(0LL, a3, 0, 0, 0, 0, 1);
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
  {
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(0LL, a3, 1u);
  }
  return v3;
}
