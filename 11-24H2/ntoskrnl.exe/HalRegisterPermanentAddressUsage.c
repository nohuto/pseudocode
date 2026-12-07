/*
 * XREFs of HalRegisterPermanentAddressUsage
 * Callers:
 *     HalpApicDiscover
 *     HalpApicRegisterIoUnit
 *     HalpHpetDiscover
 *     HalpIommuProcessIvhdEntry
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 * Callees:
 *     HalpMmAllocateMemoryInternal
 */

NTSTATUS __stdcall HalRegisterPermanentAddressUsage(LARGE_INTEGER PhysicalAddress, ULONG SizeInBytes)
{
  __int64 v3; // rdi
  NTSTATUS result; // eax
  __int64 MemoryInternal; // rax
  ULONG_PTR v6; // rcx

  v3 = SizeInBytes;
  if ( !HalpTimerRegistrationAllowed )
  {
    return STATUS_TOO_LATE;
  }
  MemoryInternal = HalpMmAllocateMemoryInternal(45, 1u);
  v6 = MemoryInternal;
  if ( !MemoryInternal )
  {
    return STATUS_NO_MEMORY;
  }
  *(_QWORD *)(MemoryInternal + 29) = 0LL;
  *(_QWORD *)(MemoryInternal + 37) = 0LL;
  *(_DWORD *)(MemoryInternal + 8) = 3;
  *(_BYTE *)(MemoryInternal + 12) = 33;
  *(LARGE_INTEGER *)(MemoryInternal + 13) = PhysicalAddress;
  *(_QWORD *)(MemoryInternal + 21) = v3;
  *(_QWORD *)MemoryInternal = HalpAddressUsageList;
  result = 0;
  HalpAddressUsageList = v6;
  return result;
}
