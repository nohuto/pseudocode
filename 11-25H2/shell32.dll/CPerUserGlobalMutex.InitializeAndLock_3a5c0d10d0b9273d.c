/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 * Callees:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z
 *     ?Lock@CBaseMutex@@QEAAJK@Z
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( result >= 0 )
  {
    return CBaseMutex::Lock(this + 4, a4);
  }
  return result;
}
