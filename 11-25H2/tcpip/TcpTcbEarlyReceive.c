/*
 * XREFs of TcpTcbEarlyReceive @ 0x140154750
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpTcbExtractDatagram @ 0x1400F8D7C (TcpTcbExtractDatagram.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall TcpTcbEarlyReceive(volatile signed __int64 *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rdx
  _QWORD *v8; // r8
  int v9; // [rsp+28h] [rbp-60h]
  unsigned int v10; // [rsp+30h] [rbp-58h]
  _QWORD v11[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v11, a3);
  v6 = (unsigned int)(HIDWORD(v11[5]) - 1);
  if ( HIDWORD(v11[5]) != 1 && (v11[6] & 0x20) == 0 )
  {
    v7 = (KSPIN_LOCK *)(SpinLock + 69);
    v8 = *(_QWORD **)(v11[0] + 8LL);
    *(_QWORD *)(v11[0] + 8LL) = 0LL;
    *((_QWORD *)SpinLock + 64) += v6;
    v10 = a3[1];
    v9 = *a3;
    if ( (SpinLock[101] & 0x100) != 0 )
      TcpInspectReceive(SpinLock, v7, (__int64)v8, (__int64)v8, v6, v9, v10, 1);
    else
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v7, v8, v8, v6, v9, v10, 1);
  }
}
