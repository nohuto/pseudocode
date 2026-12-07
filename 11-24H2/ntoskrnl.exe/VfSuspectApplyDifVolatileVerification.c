/*
 * XREFs of VfSuspectApplyDifVolatileVerification
 * Callers:
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 * Callees:
 *     KeReleaseMutex
 *     VfDifCallbackReplacementRequested
 *     VfDriverLock
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetReplaceIoCallbacks
 *     VfThunkApplyPristineToAllSession
 *     ViThunkApplyWdmThunksCurrentSession
 */

__int64 __fastcall VfSuspectApplyDifVolatileVerification(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  int v5; // ebx
  __int64 v6; // rdx

  v2 = *(_QWORD *)(a1 + 48);
  VfDriverLock();
  if ( (unsigned int)VfTargetDriversEnableVerifier(v2, a2) )
  {
    _InterlockedExchange(&ViLookasideAlreadyLoadedDrivers, 1);
    v5 = ViThunkApplyWdmThunksCurrentSession(
           a1,
           (unsigned int)_InterlockedExchange(&ViResourcesAlreadyLoadedDrivers, 1));
    if ( v5 >= 0 )
    {
      if ( VfDifCallbackReplacementRequested() && (v5 = VfTargetReplaceIoCallbacks(v2, v6), v5 < 0) )
      {
        VfThunkApplyPristineToAllSession(a1);
        VfTargetDriversDisableVerifier(a1);
      }
      else
      {
        ++dword_140F04C14;
        ++*(_DWORD *)(a2 + 16);
      }
    }
  }
  else
  {
    v5 = -1073741801;
  }
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 104) |= 0x2000000u;
  }
  return (unsigned int)v5;
}
