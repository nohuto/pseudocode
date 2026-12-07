/*
 * XREFs of IppNeighborSetGetNextExpirationTick
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppNeighborSetGetNextExpirationTick(__int64 a1, int a2)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  result = IppNeighborSetComputeNextExpirationTick((_QWORD *)(a1 + 312), a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  return result;
}
