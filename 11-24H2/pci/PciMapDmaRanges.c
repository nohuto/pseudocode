/*
 * XREFs of PciMapDmaRanges @ 0x140057E74
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x14001CB54 (HviIsAnyHypervisorPresent.c)
 *     HviGetHypervisorFeatures @ 0x14003407C (HviGetHypervisorFeatures.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciUpdatePagesAndRefCountList @ 0x1400585A0 (PciUpdatePagesAndRefCountList.c)
 */

__int64 __fastcall PciMapDmaRanges(ULONG_PTR BugCheckParameter1)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciHvlMapUnmapLock, Executive, 0, 0, 0LL);
  if ( !*(_BYTE *)(BugCheckParameter1 + 52)
    && !_bittest64((const signed __int64 *)(BugCheckParameter1 + 1688), 0x36u)
    && (PciSystemWideHackFlags & 0x10000000) == 0
    && HviIsAnyHypervisorPresent() )
  {
    HviGetHypervisorFeatures();
  }
  KeSetEvent(&PciHvlMapUnmapLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
