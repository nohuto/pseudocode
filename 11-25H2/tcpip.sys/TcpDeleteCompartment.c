/*
 * XREFs of TcpDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool
 */

void __fastcall TcpDeleteCompartment(_ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 'oCcT');
}
