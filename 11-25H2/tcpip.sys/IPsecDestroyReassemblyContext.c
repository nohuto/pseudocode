/*
 * XREFs of IPsecDestroyReassemblyContext
 * Callers:
 *     IppDeleteFragmentGroup
 *     IppDeleteReassembly
 * Callees:
 *     IPSecDestroyInboundPacketContext
 */

void __fastcall IPsecDestroyReassemblyContext(_QWORD **a1)
{
  _QWORD *v2; // rcx

  v2 = *a1;
  if ( v2 != (_QWORD *)&gIPsecDummyReassemblyCtxtInitializer && v2 )
  {
    IPSecDestroyInboundPacketContext(v2);
  }
  *a1 = 0LL;
}
