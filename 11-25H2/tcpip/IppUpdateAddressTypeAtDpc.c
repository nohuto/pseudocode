/*
 * XREFs of IppUpdateAddressTypeAtDpc @ 0x1400D7EFC
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400D7E84 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400D8024 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeAtDpc(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  if ( a3 != 1 || *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    return a3;
  RtlAcquireReadLockAtDpcLevel(a1 + 94);
  result = IppUpdateAddressTypeUnderLock(a1, a2, 1LL);
  _InterlockedDecrement(a1 + 96);
  return result;
}
