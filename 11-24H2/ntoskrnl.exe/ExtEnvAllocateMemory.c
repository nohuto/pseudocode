/*
 * XREFs of ExtEnvAllocateMemory
 * Callers:
 *     DmrConvertDeviceScope
 *     DmrEnumerateSatcDevices
 *     DmrpRmrrTreeAddNewScope
 *     DmrpRmrrTreeAddRegionToDevice
 *     HalpDmaAlwaysReserveLogicalAddressRangeInternal
 *     HalpHsaCreateReservedDevice
 *     HalpIommuProcessDeviceEntries
 *     HalpIommuProcessIvhdEntry
 *     HalpIvtAllocateReservedDomainList
 *     HalpIvtCreateReservedDevice
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HsaAllocatePasidTables
 *     HsaAllocateRemappingTableEntry
 *     HsaCreateDevice
 *     HsaInitializeInterruptRemapping
 *     HsaProcessIvmd
 *     IvmdFindDeviceEntry
 *     IvmdProcessRange
 *     IvtAllocateDevice
 *     IvtAllocateScalableModePasidTables
 *     IvtLegacyAllocateScalableModePasidTables
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 __fastcall ExtEnvAllocateMemory(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  size_t v4; // rsi
  void *MemoryInternal; // rax

  v3 = 0;
  v4 = a2;
  if ( HalpExtEnvAllocationPhase )
  {
    if ( HalpExtEnvAllocationPhase != 1 )
    {
      *a3 = 0LL;
      return (unsigned int)-1073741670;
    }
    MemoryInternal = (void *)HalpMmAllocCtxAlloc(a1, a2);
  }
  else
  {
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(a2, 1u);
  }
  *a3 = MemoryInternal;
  if ( !MemoryInternal )
  {
    return (unsigned int)-1073741670;
  }
  memset_0(MemoryInternal, 0, v4);
  return v3;
}
