/*
 * XREFs of TcpSetSecurityEndpoint
 * Callers:
 *     TcpIoControlEndpoint
 * Callees:
 *     RhAppendHistory
 *     TcpSetSecurityEndpointWorkQueueRoutine
 */

__int64 __fastcall TcpSetSecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *Pool2; // rax
  __int64 v9; // rbx
  __int64 v11; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
  v9 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = a1;
  v11 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8));
  if ( v11 <= 1 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((__int64)EndpointReferenceHistory, v11, a1);
  }
  *(_QWORD *)(v9 + 16) = a2;
  *(_QWORD *)(v9 + 24) = a3;
  *(_QWORD *)(v9 + 32) = *a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpSetSecurityEndpointWorkQueue, v9);
  }
  else
  {
    *(_QWORD *)v9 = 0LL;
    TcpSetSecurityEndpointWorkQueueRoutine((PVOID *)v9);
  }
  return 259LL;
}
