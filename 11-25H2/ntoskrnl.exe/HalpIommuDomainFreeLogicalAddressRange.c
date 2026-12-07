/*
 * XREFs of HalpIommuDomainFreeLogicalAddressRange
 * Callers:
 *     IommuFreeReservedLogicalAddressRange
 *     IommuMapIdentityRangeEx
 *     IommuMapLogicalRangeEx
 *     IommuReserveLogicalAddressRange
 *     IommuUnmapIdentityRangeEx
 *     IommuUnmapLogicalRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorFreeLogicalAddress
 */

__int64 __fastcall HalpIommuDomainFreeLogicalAddressRange(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 )
  {
    return (a2 & 0xFFF) != 0 ? 0xC000000D : 0;
  }
  if ( *(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v2 + 8LL) == HalpBuddyAllocatorFreeLogicalAddress )
  {
    return HalpBuddyAllocatorFreeLogicalAddress(v2, a2);
  }
  return guard_dispatch_icall_no_overrides(v2);
}
