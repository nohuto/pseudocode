/*
 * XREFs of TcpFlushTcbDelivery
 * Callers:
 *     TcpDeliverFinToClient
 *     TcpFlushRequestReceive
 *     TcpIoControlTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideListProcessor
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpSetTcbDelivery
 *     TcpStopTimerTcbInternal
 */

char __fastcall TcpFlushTcbDelivery(LARGE_INTEGER *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  KSPIN_LOCK v3; // rax
  PKSPIN_LOCK p_QuadPart; // r12
  bool v8; // zf
  _QWORD *v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+40h] [rbp-98h]
  __int64 v17; // [rsp+48h] [rbp-90h]
  __int64 v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-80h]
  __int64 v20; // [rsp+60h] [rbp-78h]
  unsigned __int128 v21; // [rsp+70h] [rbp-68h] BYREF
  char v22; // [rsp+80h] [rbp-58h] BYREF
  __int128 v23; // [rsp+81h] [rbp-57h]

  LODWORD(v3) = SpinLock[15].LowPart;
  p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
  v23 = 0LL;
  if ( a2 == (KSPIN_LOCK *)&SpinLock[69] )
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
      TcpSetTcbDelivery((__int64)SpinLock, (__int64)a2, 1u);
      v22 = 0;
      *v9 = &v22;
      do
      {
        v10 = a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == p_QuadPart )
        {
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
        do
        {
          v11 = v10;
          v12 = a3;
          v10 = *(_QWORD *)(v10 + 64);
          v13 = *(_QWORD *)(v11 + 48);
          if ( v13 )
          {
            v12 = 0;
          }
          if ( dword_140229424 && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
          {
            v21 = 0LL;
            if ( (unk_1402339C3 & 8) != 0 )
            {
              LODWORD(v20) = 0;
              LODWORD(v19) = 0;
              LODWORD(v18) = 0;
              LODWORD(v17) = v12;
              v16 = *(_QWORD *)(v11 + 40);
              LODWORD(v15) = 0;
              v21 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_FLUSH,
                (const GUID *)&v21,
                SpinLock,
                a2,
                v11,
                v13,
                v15,
                v16,
                v17,
                v18,
                v19,
                v20);
            }
          }
          TcpCompleteClientReceiveRequest(v11, v12, (__int64)SpinLock);
          PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v11, *(unsigned __int16 *)(v11 + 32));
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      }
      while ( a2[1] );
      LOBYTE(v3) = TcpLeaveTcbDelivery(SpinLock, a2, 1);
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
