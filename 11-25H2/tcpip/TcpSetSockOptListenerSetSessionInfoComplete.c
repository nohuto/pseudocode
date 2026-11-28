/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x140037CC0
 * Callers:
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSockOptListenerSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  P[2](P[3]);
  TcpDereferenceListener(P[1]);
  ExFreePoolWithTag(P, 0x574C6354u);
}
