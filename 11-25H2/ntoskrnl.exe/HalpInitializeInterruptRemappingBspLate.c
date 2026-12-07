/*
 * XREFs of HalpInitializeInterruptRemappingBspLate
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     ExFreePoolWithTag
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtExtendRemappingRange
 *     KeInitializeEvent
 *     RtlSetBits
 */

__int64 HalpInitializeInterruptRemappingBspLate()
{
  struct _KPRCB *CurrentPrcb; // rax
  char v1; // r9
  unsigned int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  HalpIrtLock.Owner = 0LL;
  HalpIrtLock.Contention = 0;
  HalpIrtLock.Count = 1;
  KeInitializeEvent(&HalpIrtLock.Event, SynchronizationEvent, 0);
  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  HalpIrtAllocationFlags = 0;
  v2 = 1;
  HalpIrtTotalRanges = 1;
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    v1 = 15;
    v2 = 32;
    HalpIrtAllocationFlags = 15;
    HalpIrtTotalRanges = 32;
  }
  v3 = HalpIrtTotalEntries / v2;
  HalpIrtEntriesPerRange = HalpIrtTotalEntries / v2;
  if ( (v1 & 4) != 0 )
  {
    v4 = 512;
    HalpIrtEntriesPerDeviceAperture = 512;
    v5 = 512;
  }
  else
  {
    HalpIrtEntriesPerDeviceAperture = HalpIrtTotalEntries;
    v4 = HalpIrtTotalEntries;
    v5 = HalpIrtTotalEntries;
  }
  HalpIrtAperturesPerRange = v3 / v4;
  HalpIrtTotalApertures = HalpIrtTotalEntries / v5;
  v6 = HalpIrtExtendRemappingRange(0);
  if ( v6 >= 0 )
  {
    RtlSetBits(&HalpIrtRanges, 0, 8u);
    if ( (HalpIrtAllocationFlags & 4) == 0 )
    {
      return (unsigned int)v6;
    }
    v8 = 0;
    qword_140F90A98 = (__int64)&HalpIrtAllocatedDeviceAperturesHead;
    HalpIrtAllocatedDeviceAperturesHead = (__int64)&HalpIrtAllocatedDeviceAperturesHead;
    qword_140F90CB8 = (__int64)&HalpIrtFreeDeviceAperturesHead;
    HalpIrtFreeDeviceAperturesHead = (__int64)&HalpIrtFreeDeviceAperturesHead;
    v6 = HalpIrtAllocateDeviceAperture(-1, -1, 1, 0, &v8);
    if ( v6 >= 0 )
    {
      HalpIrtDefaultDeviceAperture = HalpIrtAllocatedDeviceAperturesHead;
      return (unsigned int)v6;
    }
  }
  if ( HalpIrtRanges.Buffer )
  {
    ExFreePoolWithTag(HalpIrtRanges.Buffer, 0);
    HalpIrtRanges.Buffer = 0LL;
  }
  return (unsigned int)v6;
}
