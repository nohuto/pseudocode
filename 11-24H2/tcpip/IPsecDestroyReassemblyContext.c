/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x140064F30
 * Callers:
 *     IppDeleteReassembly @ 0x140064E78 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1400F8F14 (IppDeleteFragmentGroup.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(void **a1)
{
  void *result; // rax
  void *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != &gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
