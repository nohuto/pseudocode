/*
 * XREFs of PopFxResetSocSubsystemAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 */

__int64 __fastcall PopFxResetSocSubsystemAccounting(int a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( PopFxLookupSocSubsystemsByPlatformIdleState(a1) )
  {
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(38LL) )
    {
      PopFxBugCheck(0x605uLL, 0x26uLL, PopFxProcessorPlugin, 0LL);
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v1;
}
