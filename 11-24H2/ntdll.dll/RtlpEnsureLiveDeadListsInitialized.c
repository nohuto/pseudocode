/*
 * XREFs of RtlpEnsureLiveDeadListsInitialized
 * Callers:
 *     RtlpMoveActCtxToFreeList
 *     RtlpPlaceActivationContextOnLiveList
 * Callees:
 *     RtlAcquirePebLock
 *     RtlReleasePebLock
 */

NTSTATUS RtlpEnsureLiveDeadListsInitialized()
{
  NTSTATUS result; // eax

  if ( !g_SxsLiveActivationContexts )
  {
    RtlAcquirePebLock();
    if ( !g_SxsLiveActivationContexts )
    {
      qword_1801D2EA0 = (__int64)&g_SxsLiveActivationContexts;
      g_SxsLiveActivationContexts = (__int64)&g_SxsLiveActivationContexts;
      qword_1801D2E90 = (__int64)&g_SxsFreeActivationContexts;
      g_SxsFreeActivationContexts = (__int64)&g_SxsFreeActivationContexts;
    }
    return RtlReleasePebLock();
  }
  return result;
}
