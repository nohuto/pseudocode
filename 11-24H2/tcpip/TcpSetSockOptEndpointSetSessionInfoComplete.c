/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x140080070
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x14008E3B0 (TcpCleanupEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  volatile signed __int64 *v2; // rdi
  __int64 v3; // rbx

  P[2](P[3]);
  v2 = (volatile signed __int64 *)P[1];
  v3 = _InterlockedDecrement64(v2 + 1);
  if ( v3 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory(EndpointReferenceHistory, (unsigned int)v3, v2);
  if ( !v3 )
    TcpCleanupEndpoint(v2);
  ExFreePoolWithTag(P, 0x57456354u);
}
