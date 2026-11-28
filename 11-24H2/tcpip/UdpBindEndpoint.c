/*
 * XREFs of UdpBindEndpoint @ 0x14007FDD0
 * Callers:
 *     UdpActivateEndpoint @ 0x1400839E0 (UdpActivateEndpoint.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083BF0 (UdpTlProviderMessageCalloutRoutine.c)
 * Callees:
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FED0 (UdpBindEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  bool v10; // zf

  Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(Pool2 + 16) = a2;
  *(_QWORD *)(Pool2 + 24) = a3;
  v10 = *(_WORD *)a4 == 2;
  *(_OWORD *)(Pool2 + 52) = *(_OWORD *)a4;
  if ( !v10 )
  {
    *(_QWORD *)(Pool2 + 68) = *(_QWORD *)(a4 + 16);
    *(_DWORD *)(Pool2 + 76) = *(_DWORD *)(a4 + 24);
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    UdpBindEndpointWorkQueueRoutine(v9);
  }
  return 259LL;
}
