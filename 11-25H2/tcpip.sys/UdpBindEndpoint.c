/*
 * XREFs of UdpBindEndpoint
 * Callers:
 *     UdpActivateEndpoint
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     UdpBindEndpointWorkQueueRoutine
 */

__int64 __fastcall UdpBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *Pool2; // rax
  _QWORD *v9; // rbx
  bool v10; // zf

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_QWORD *)Pool2 + 2) = a2;
  *((_QWORD *)Pool2 + 3) = a3;
  v10 = *(_WORD *)a4 == 2;
  *(_OWORD *)(Pool2 + 52) = *(_OWORD *)a4;
  if ( !v10 )
  {
    *(_QWORD *)(Pool2 + 68) = *(_QWORD *)(a4 + 16);
    *((_DWORD *)Pool2 + 19) = *(_DWORD *)(a4 + 24);
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpBindEndpointWorkQueue, (__int64)v9);
  }
  else
  {
    *v9 = 0LL;
    UdpBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
