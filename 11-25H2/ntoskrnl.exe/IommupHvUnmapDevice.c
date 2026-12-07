/*
 * XREFs of IommupHvUnmapDevice
 * Callers:
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

__int64 __fastcall IommupHvUnmapDevice(ULONG_PTR BugCheckParameter2)
{
  if ( (unsigned int)guard_dispatch_icall_no_overrides(BugCheckParameter2) == 3473497 )
  {
    KeBugCheckEx(0x159u, 0x3000uLL, BugCheckParameter2, 0LL, 0LL);
  }
  guard_dispatch_icall_no_overrides(BugCheckParameter2);
  return guard_dispatch_icall_no_overrides(BugCheckParameter2, 5LL);
}
