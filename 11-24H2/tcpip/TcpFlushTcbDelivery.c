/*
 * XREFs of TcpFlushTcbDelivery @ 0x140035F80
 * Callers:
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpFlushRequestReceive @ 0x140035F34 (TcpFlushRequestReceive.c)
 * Callees:
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbDelivery @ 0x1400A58C0 (TcpSetTcbDelivery.c)
 *     TcpStopTimerTcbInternal @ 0x1400A64D0 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x1400A6D20 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall TcpFlushTcbDelivery(KSPIN_LOCK *SpinLock, KSPIN_LOCK *a2, __int64 a3)
{
  KSPIN_LOCK v3; // rax
  PKSPIN_LOCK v4; // r12
  unsigned int v5; // r15d
  bool v8; // zf
  _QWORD *v9; // rdx
  KSPIN_LOCK v10; // rbp
  KSPIN_LOCK v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  char v15; // [rsp+40h] [rbp-98h]
  __int128 v16; // [rsp+70h] [rbp-68h] BYREF
  char v17; // [rsp+80h] [rbp-58h] BYREF
  __int128 v18; // [rsp+81h] [rbp-57h]

  LODWORD(v3) = *((_DWORD *)SpinLock + 30);
  v4 = SpinLock + 69;
  v5 = a3;
  v18 = 0LL;
  if ( a2 == SpinLock + 69 )
  {
    LODWORD(v3) = (unsigned int)v3 >> 20;
    v8 = (v3 & 1) == 0;
  }
  else
  {
    v8 = (v3 & 0x200000) == 0;
  }
  if ( v8 )
  {
    if ( a2[1] )
    {
      LOBYTE(a3) = 1;
      TcpSetTcbDelivery(SpinLock, a2, a3);
      v17 = 0;
      *v9 = &v17;
      do
      {
        v10 = a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
          TcpStopTimerTcbInternal(SpinLock, 3LL, 3LL);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        do
        {
          v11 = v10;
          v12 = v5;
          v10 = *(_QWORD *)(v10 + 64);
          v13 = *(_QWORD *)(v11 + 48);
          if ( v13 )
            v12 = 0;
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
          {
            v16 = 0LL;
            if ( (byte_1402339C3 & 8) != 0 )
            {
              v15 = *(_QWORD *)(v11 + 40);
              v16 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)&v16,
                (_DWORD)SpinLock,
                (char)a2,
                v11,
                v13,
                0,
                v15,
                v12,
                0,
                0,
                0);
            }
          }
          TcpCompleteClientReceiveRequest(v11, v12, SpinLock);
          PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v11, *(unsigned __int16 *)(v11 + 32));
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      while ( a2[1] );
      LOBYTE(v3) = TcpLeaveTcbDelivery((unsigned int *)SpinLock, a2);
    }
  }
  else
  {
    LOBYTE(v3) = *(_BYTE *)*a2;
    if ( (v3 & 4) == 0 )
    {
      *(_BYTE *)*a2 = v3 | 4;
      v3 = *a2;
      *(_DWORD *)(*a2 + 12) = a3;
    }
  }
  return v3;
}
