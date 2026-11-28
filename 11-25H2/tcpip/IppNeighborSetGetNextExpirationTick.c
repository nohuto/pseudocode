/*
 * XREFs of IppNeighborSetGetNextExpirationTick @ 0x140042E1C
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x140042E60 (IppNeighborSetComputeNextExpirationTick.c)
 */

__int64 __fastcall IppNeighborSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  result = IppNeighborSetComputeNextExpirationTick(a1 + 312, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  return result;
}
