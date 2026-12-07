/*
 * XREFs of TcpPushRequestReceive
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideListProcessor
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpSetTcbDelivery
 */

__int64 __fastcall TcpPushRequestReceive(LARGE_INTEGER *SpinLock)
{
  bool v1; // zf
  PKSPIN_LOCK p_QuadPart; // rdi
  __int64 QuadPart; // rsi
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

  v1 = (SpinLock[15].LowPart & 0x100000) == 0;
  v14 = 0LL;
  if ( v1 )
  {
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    QuadPart = SpinLock[70].QuadPart;
    SpinLock[70] = *(LARGE_INTEGER *)(QuadPart + 64);
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)&SpinLock[69], 1u);
    v13 = 0;
    *p_QuadPart = (KSPIN_LOCK)&v13;
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, 2u);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_1402339C3 & 8) != 0 )
    {
      v12 = 0;
      v11 = 0;
      v10 = 0;
      v9 = 0;
      v5 = *(_QWORD *)(QuadPart + 40);
      *(_QWORD *)v15.Data4 = 0LL;
      v8 = 0;
      v7 = *(_QWORD *)(QuadPart + 48);
      *(_QWORD *)&v15.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v15,
        SpinLock,
        p_QuadPart,
        0LL,
        v7,
        v8,
        v5,
        v9,
        v10,
        v11,
        v12);
    }
    TcpCompleteClientReceiveRequest(QuadPart, 0LL, (__int64)SpinLock);
    PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)QuadPart, *(unsigned __int16 *)(QuadPart + 32));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    return TcpLeaveTcbDelivery(SpinLock, p_QuadPart, 0);
  }
  return result;
}
