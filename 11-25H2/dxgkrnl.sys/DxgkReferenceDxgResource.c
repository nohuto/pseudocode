/*
 * XREFs of ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DisablePinnedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?IterateDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAPEAVDXGALLOCATION@@IPEAIPEAE@Z
 *     ?TryRepinAllDirectFlipAllocations@DXGDEVICE@@QEAAXXZ
 *     ?UnpinDeviceAllocations@DXGDEVICE@@QEAAXXZ
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgkReferenceDxgResource(_EX_RUNDOWN_REF *a1)
{
  if ( !ExAcquireRundownProtection(a1 + 9) )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 14373;
  }
}
