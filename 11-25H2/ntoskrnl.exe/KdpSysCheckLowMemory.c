/*
 * XREFs of KdpSysCheckLowMemory
 * Callers:
 *     KdpCheckLowMemory
 *     KdSystemDebugControl
 * Callees:
 *     KdpSearchPhysicalPageRange
 */

__int64 __fastcall KdpSysCheckLowMemory(int a1)
{
  if ( KdpSearchInProgress )
  {
    KdpSearchPhysicalPageRange(a1);
  }
  return 0LL;
}
