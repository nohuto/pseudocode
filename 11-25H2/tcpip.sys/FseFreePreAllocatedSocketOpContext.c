/*
 * XREFs of FseFreePreAllocatedSocketOpContext
 * Callers:
 *     CleanupListeningSocketContext
 *     CreateListeningSocketContext
 * Callees:
 *     FseCleanupSocketOpContext
 *     WPP_SF_q
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, P);
    }
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 'tSsF');
  }
}
