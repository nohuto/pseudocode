/*
 * XREFs of IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x140043098
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x140042A50 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppLinkLocalAddressConfigurationGetNextExpirationTick(__int64 a1)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  result = *(unsigned int *)(a1 + 536);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  return result;
}
