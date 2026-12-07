/*
 * XREFs of UdpQuerySecurityEndpoint
 * Callers:
 *     UdpIoControlEndpoint
 * Callees:
 *     UdpQuerySecurityEndpointWorkQueueRoutine
 */

__int64 __fastcall UdpQuerySecurityEndpoint(volatile signed __int64 *a1, void *a2, void *a3, void *a4)
{
  PVOID *Pool2; // rax
  PVOID *v9; // rbx

  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = (PVOID)a1;
  if ( _InterlockedIncrement64(a1 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpQuerySecurityEndpointWorkQueue, (__int64)v9);
  }
  else
  {
    *v9 = 0LL;
    UdpQuerySecurityEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
