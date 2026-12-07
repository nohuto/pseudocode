/*
 * XREFs of UdpDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool
 */

void __fastcall UdpDeleteCompartment(_ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 'oCdU');
}
