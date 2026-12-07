/*
 * XREFs of HalpDmaInitEarly
 * Callers:
 *     HalpDmaInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAlwaysReserveLogicalAddressRangeInternal
 *     HalpDmaInitializeObjectType
 */

__int64 HalpDmaInitEarly()
{
  __int64 result; // rax

  result = HalpDmaInitializeObjectType();
  if ( (int)result >= 0 )
  {
    HalpDmaHybridPassthroughSupport |= 0x80000000;
    result = HalpDmaAlwaysReserveLogicalAddressRangeInternal(0LL, 0x200000uLL);
    if ( (int)result >= 0 )
    {
      result = HalpDmaAlwaysReserveLogicalAddressRangeInternal(0xFEE00000uLL, 0x100000uLL);
      if ( (int)result >= 0 )
      {
        HalpDmaDomainListLock = 0LL;
        qword_140FC1BB8 = (__int64)&HalpDmaDomainList;
        HalpDmaDomainList = (__int64)&HalpDmaDomainList;
        result = guard_dispatch_icall_no_overrides(3LL);
        if ( (int)result >= 0 )
        {
          HalpDmaIommuInterfaceFcnTable = (__int64)&unk_140FC1AD0;
        }
      }
    }
  }
  return result;
}
