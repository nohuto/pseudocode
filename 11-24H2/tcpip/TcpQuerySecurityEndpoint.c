/*
 * XREFs of TcpQuerySecurityEndpoint @ 0x14008B240
 * Callers:
 *     TcpIoControlEndpoint @ 0x14008BAF0 (TcpIoControlEndpoint.c)
 * Callees:
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B340 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx

  Pool2 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  v10 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8));
  if ( v10 <= 1 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory((unsigned int *)EndpointReferenceHistory, v10, a1);
  v9[2] = a2;
  v9[3] = a3;
  v9[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    TcpQuerySecurityEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
