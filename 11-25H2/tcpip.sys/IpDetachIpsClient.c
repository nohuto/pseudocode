/*
 * XREFs of IpDetachIpsClient
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall IpDetachIpsClient(PVOID Context)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (const wchar_t *)Context + 14);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 15), IppDetachIpsClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  return 259LL;
}
