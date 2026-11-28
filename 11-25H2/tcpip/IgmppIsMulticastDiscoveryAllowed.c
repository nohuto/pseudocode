/*
 * XREFs of IgmppIsMulticastDiscoveryAllowed @ 0x140049050
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x140048C44 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall IgmppIsMulticastDiscoveryAllowed(_DWORD *a1)
{
  return *a1 != in4addr_allnodesonlink;
}
