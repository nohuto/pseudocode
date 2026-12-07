/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z
 */

__int64 __fastcall CConnectedSearchShellService::ShouldBlockWeb(RTL_SRWLOCK *this, int *a2)
{
  int v2; // ebx
  int v5; // esi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  LODWORD(v7) = 0;
  v5 = CConnectedSearchShellService::WebBlockedByPolicy((CConnectedSearchShellService *)this, (int *)&v7);
  if ( v5 >= 0 && (_DWORD)v7 )
  {
    *a2 = 1;
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, this + 63);
    LOBYTE(v2) = LOBYTE(this[64].Ptr) != 0;
    *a2 = v2;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  }
  return (unsigned int)v5;
}
