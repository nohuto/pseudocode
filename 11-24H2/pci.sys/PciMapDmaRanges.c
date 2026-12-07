/*
 * XREFs of PciMapDmaRanges
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     PciUpdatePagesAndRefCountList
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
