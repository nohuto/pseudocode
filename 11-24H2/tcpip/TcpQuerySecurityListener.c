/*
 * XREFs of TcpQuerySecurityListener @ 0x1401507F8
 * Callers:
 *     TcpIoControlListener @ 0x14003791C (TcpIoControlListener.c)
 * Callees:
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1401508D0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  Pool2[1] = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
    __fastfail(0xEu);
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityListenerWorkQueue, v9);
  }
  else
  {
    *v9 = 0LL;
    TcpQuerySecurityListenerWorkQueueRoutine(v9);
  }
  return 259LL;
}
