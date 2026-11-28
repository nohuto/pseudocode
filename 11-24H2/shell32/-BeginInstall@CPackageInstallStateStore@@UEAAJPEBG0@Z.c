/*
 * XREFs of ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180344A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18001B9DC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 */

__int64 __fastcall CPackageInstallStateStore::BeginInstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CPackageInstallStateStore::_WriteInstallationState((__int64)this, a2, a3, 4u, 0, 0, 0, 0);
}
