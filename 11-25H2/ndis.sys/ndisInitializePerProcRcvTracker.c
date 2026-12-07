/*
 * XREFs of ?ndisInitializePerProcRcvTracker@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     WPP_RECORDER_SF_
 */

void ndisInitializePerProcRcvTracker(void)
{
  ndisPerProcRcvTrackers = (struct _NDIS_RCV_TRACKER_ARRAY *)ExAllocatePool2(
                                                               POOL_FLAG_NON_PAGED,
                                                               2096 * ndisMaxNumberOfProcessors,
                                                               '  DN');
  if ( !ndisPerProcRcvTrackers && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
  }
}
