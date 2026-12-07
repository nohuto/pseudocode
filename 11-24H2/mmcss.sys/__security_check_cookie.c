/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     CiConfigInitializeFromRegistry
 *     CiConfigQueryValue
 *     CiConfigReadDWORD
 *     CiCreateTaskIndexClientFromThread
 *     CiLogSchedulerEvent
 *     CiLogSchedulerSleep
 *     CiLogSchedulerWakeup
 *     CiLogSetBufferingMode
 *     CiLogTaskIndexCancelYield
 *     CiLogTaskIndexDeadlineExpired
 *     CiLogTaskIndexPreDeadlineExpired
 *     CiLogThreadBuffering
 *     CiLogThreadJoin
 *     CiLogThreadLeave
 *     CiLogTurboEngaged
 *     CiNdisThrottle
 *     CiSchedulerSleep
 *     CiSchedulerTaskIndexYield
 *     CiSchedulerWait
 *     CiSystemDetectPotentiallyStarvedProcessors
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_UpdateFeatureConfiguredStates
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
ReportFailure:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
