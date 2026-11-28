/*
 * XREFs of ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x18018C550
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x180184F40 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x18018B570 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x18018B670 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x18018C990 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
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
