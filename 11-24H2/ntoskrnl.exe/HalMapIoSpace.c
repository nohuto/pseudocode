/*
 * XREFs of HalMapIoSpace
 * Callers:
 *     ExtEnvAllocatePhysicalMemory
 *     HalpAcpiSetupPmRegister
 *     HalpApicInitializeIoUnit
 *     HalpApicInitializeLocalUnit
 *     HalpHpetDiscover
 *     HalpHpetInitialize
 *     HalpHvTimerInitialize
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HalpPmTimerInitialize
 *     HsaInitializeInterruptRemapping
 *     HsaInitializeIommu
 *     IvtInitializeIdentityMappings
 *     IvtInitializeIommu
 *     WdHwCreateHardwareRegister
 * Callees:
 *     HalpMap
 */

PVOID __stdcall HalMapIoSpace(LARGE_INTEGER PhysicalAddress, SIZE_T NumberOfBytes, MEMORY_CACHING_TYPE CacheType)
{
  SIZE_T v4; // rdx

  if ( (unsigned int)CacheType > MmCached )
  {
    return 0LL;
  }
  v4 = (NumberOfBytes + 4095) >> 12;
  if ( CacheType != MmCached )
  {
    CacheType = MmNonCached;
  }
  return (PVOID)HalpMap(PhysicalAddress.QuadPart, v4, CacheType, 0, 4u, 0LL);
}
