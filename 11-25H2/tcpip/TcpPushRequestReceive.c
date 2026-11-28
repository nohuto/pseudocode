/*
 * XREFs of TcpPushRequestReceive @ 0x1401408F0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpSetTcbDelivery @ 0x1400A5C80 (TcpSetTcbDelivery.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x1400A70E0 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock)
{
  bool v1; // zf
  PKSPIN_LOCK v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h]
  int v9; // [rsp+48h] [rbp-60h]
  int v10; // [rsp+50h] [rbp-58h]
  int v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+60h] [rbp-48h]
  char v13; // [rsp+70h] [rbp-38h] BYREF
  __int128 v14; // [rsp+71h] [rbp-37h]
  GUID v15; // [rsp+88h] [rbp-20h] BYREF

  v1 = (SpinLock[15] & 0x100000) == 0;
  v14 = 0LL;
  if ( v1 )
  {
    v3 = SpinLock + 69;
    v4 = SpinLock[70];
    SpinLock[70] = *(_QWORD *)(v4 + 64);
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)(SpinLock + 69), 1u);
    v13 = 0;
    *v3 = (KSPIN_LOCK)&v13;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 8) != 0 )
    {
      v12 = 0;
      v11 = 0;
      v10 = 0;
      v9 = 0;
      v5 = *(_QWORD *)(v4 + 40);
      *(_QWORD *)v15.Data4 = 0LL;
      v8 = 0;
      v7 = *(_QWORD *)(v4 + 48);
      *(_QWORD *)&v15.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v15,
        SpinLock,
        v3,
        0LL,
        v7,
        v8,
        v5,
        v9,
        v10,
        v11,
        v12);
    }
    TcpCompleteClientReceiveRequest(v4, 0LL, (__int64)SpinLock);
    PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v4, *(unsigned __int16 *)(v4 + 32));
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery((unsigned int *)SpinLock, v3);
  }
  return result;
}
