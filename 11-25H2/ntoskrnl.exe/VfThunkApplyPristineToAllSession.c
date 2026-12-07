/*
 * XREFs of VfThunkApplyPristineToAllSession
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     ViThunkApplyPristineCurrentSession
 */

__int64 __fastcall VfThunkApplyPristineToAllSession(__int64 a1)
{
  _InterlockedExchange(&ViLookasideAlreadyLoadedDrivers, 0);
  return ViThunkApplyPristineCurrentSession(a1, (unsigned int)_InterlockedExchange(&ViResourcesAlreadyLoadedDrivers, 0));
}
