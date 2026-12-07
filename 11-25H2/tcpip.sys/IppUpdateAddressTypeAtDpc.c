/*
 * XREFs of IppUpdateAddressTypeAtDpc
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 * Callees:
 *     IppUpdateAddressTypeUnderLock
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppUpdateAddressTypeAtDpc(volatile signed __int32 *a1, UCHAR *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( a3 != 1 || *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
  {
    return a3;
  }
  RtlAcquireReadLockAtDpcLevel(a1 + 94);
  result = IppUpdateAddressTypeUnderLock(a1, a2, 1u);
  _InterlockedDecrement(a1 + 96);
  return result;
}
