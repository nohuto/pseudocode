/*
 * XREFs of TcpDeleteCompartment @ 0x14014DD10
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x140146960 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P, int a2)
{
  InetDeletePortPool(*P, a2);
  ExFreePoolWithTag(P, 0x6F436354u);
}
