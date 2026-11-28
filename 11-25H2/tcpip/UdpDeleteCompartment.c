/*
 * XREFs of UdpDeleteCompartment @ 0x1401573B0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x140146960 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 0x6F436455u);
}
