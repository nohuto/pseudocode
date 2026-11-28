/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800F8550
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800F7ECC (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1800F809C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18034C5F0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18034D8F4 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800F8588 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800F862C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize(this, a2, a3);
  if ( result >= 0 )
    return CBaseMutex::Lock((CPerUserGlobalMutex *)((char *)this + 8), a4);
  return result;
}
