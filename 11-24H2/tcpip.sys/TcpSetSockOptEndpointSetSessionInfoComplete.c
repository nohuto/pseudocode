/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete
 * Callers:
 *     TcpSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     RhAppendHistory
 *     TcpCleanupEndpoint
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  P[2](P[3]);
  v2 = (__int64)P[1];
  v3 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 8));
  if ( v3 < 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((__int64)EndpointReferenceHistory, v3, v2);
  }
  if ( !v3 )
  {
    TcpCleanupEndpoint(v2);
  }
  ExFreePoolWithTag(P, 'WEcT');
}
