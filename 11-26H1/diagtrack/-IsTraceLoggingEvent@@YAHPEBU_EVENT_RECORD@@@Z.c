/*
 * XREFs of ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180151E5C
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18002E8C0 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTraceLoggingEvent(const struct _EVENT_RECORD *a1)
{
  unsigned int i; // edx

  if ( *((_BYTE *)a1 + 43) == 11 )
    return 1LL;
  for ( i = 0; i < *((unsigned __int16 *)a1 + 42); ++i )
  {
    if ( *(_WORD *)(*((_QWORD *)a1 + 11) + 16LL * i + 2) == 11 )
      return 1LL;
  }
  return 0LL;
}
