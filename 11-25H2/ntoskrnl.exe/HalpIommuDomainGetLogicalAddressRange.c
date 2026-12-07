/*
 * XREFs of HalpIommuDomainGetLogicalAddressRange
 * Callers:
 *     IommuMapIdentityRangeEx
 *     IommuReserveLogicalAddressRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorAllocateLogicalAddress
 */

__int64 __fastcall HalpIommuDomainGetLogicalAddressRange(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  __int64 (__fastcall ***v6)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *); // r10

  v6 = *(__int64 (__fastcall ****)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))(a1 + 64);
  if ( v6 )
  {
    if ( **v6 == HalpBuddyAllocatorAllocateLogicalAddress )
    {
      return HalpBuddyAllocatorAllocateLogicalAddress((__int64)v6, a2, a3, a4, a5, a6);
    }
    else
    {
      return guard_dispatch_icall_no_overrides((__int64)v6);
    }
  }
  else if ( a2 )
  {
    if ( (*a2 & 0xFFF) != 0 )
    {
      return 3221225712LL;
    }
    else
    {
      *a6 = *a2;
      return 0LL;
    }
  }
  else
  {
    return 3221225659LL;
  }
}
