/*
 * XREFs of IppReceiveHeaders @ 0x14010FA08
 * Callers:
 *     IppReassembledReceive @ 0x140185150 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 */

void __fastcall IppReceiveHeaders(__int64 a1, _QWORD *a2)
{
  _QWORD *v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[0] = a2;
  v2[1] = a2;
  IppReceiveHeaderBatch(a1, v2);
}
