/*
 * XREFs of ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180344AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18001B9DC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 */

__int64 __fastcall CPackageInstallStateStore::ClearInstallState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CPackageInstallStateStore::_WriteInstallationState((__int64)this, a2, a3, 0, 0, 0, 0, 2u);
}
