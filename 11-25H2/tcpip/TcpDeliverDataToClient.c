/*
 * XREFs of TcpDeliverDataToClient @ 0x1400A57FC
 * Callers:
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 * Callees:
 *     TcpIndicateData @ 0x14002CF60 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpSetTcbDelivery @ 0x1400A5C80 (TcpSetTcbDelivery.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A5CBC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpSatisfyReceiveRequests @ 0x1400A6018 (TcpSatisfyReceiveRequests.c)
 *     TcpDequeueTcbInput @ 0x1400A6490 (TcpDequeueTcbInput.c)
 *     TcpStopTimerTcbInternal @ 0x1400A6890 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6F80 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char __fastcall TcpDeliverDataToClient(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        _QWORD **a3,
        __int64 *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int64 v6; // r12
  _QWORD **v7; // r15
  __int64 v8; // r13
  __int64 *v9; // r14
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned __int64 v23; // rsi
  int v24; // r14d
  _QWORD *v25; // r14
  __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 v28; // rcx
  int v29; // [rsp+60h] [rbp-59h]
  __int64 v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  __int64 *v32; // [rsp+80h] [rbp-39h]
  __int64 v33[2]; // [rsp+88h] [rbp-31h] BYREF
  char v34; // [rsp+98h] [rbp-21h] BYREF
  __int128 v35; // [rsp+99h] [rbp-20h]

  LOBYTE(v6) = 0;
  v32 = a4;
  v31 = 0LL;
  LODWORD(v30) = 0;
  v7 = a3;
  v8 = 0LL;
  LOBYTE(a3) = 1;
  v9 = a4;
  v35 = 0LL;
  TcpSetTcbDelivery(SpinLock, a2, a3);
  v34 = 0;
  *(_QWORD *)v12 = &v34;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = *v7;
    if ( !v13 )
      break;
    if ( !v14 )
      goto LABEL_4;
    v16 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v33[0] = v13;
    v17 = TcpSatisfyReceiveRequests(SpinLock, (__int64)v33, (__int64)&v30);
    v8 += v17;
    v6 = v17;
    if ( (PKSPIN_LOCK)a2 == SpinLock + 69 )
    {
      if ( (_DWORD)v30 )
      {
        if ( (_DWORD)v30 == 1 )
          TcpStopTimerTcbInternal(SpinLock, 3LL, 3LL);
      }
      else
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 3, 500, a6, a5, 3);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x400u;
    v12 = *(_QWORD *)(a2 + 24);
    v18 = 192LL * a5;
    v19 = *(_QWORD *)(SpinLock[3] + 128);
    if ( v12 >= v6 )
    {
      *(_QWORD *)(v18 + v19 + 80) -= v6;
      *(_QWORD *)(a2 + 24) -= v6;
    }
    else
    {
      *(_QWORD *)(v18 + v19 + 80) -= v12;
      v6 -= v12;
      *(_QWORD *)(a2 + 32) -= v6;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v6 + *(_QWORD *)(a2 + 72) )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v6 + *(_DWORD *)(a2 + 72)));
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    v20 = v33[0];
    if ( v33[0] )
    {
      v21 = *(_QWORD *)(a2 + 8);
      if ( v21 )
        *(_QWORD *)(v16 + 64) = v21;
      else
        *(_QWORD *)(a2 + 16) = v16;
      *(_QWORD *)(a2 + 8) = v20;
    }
LABEL_22:
    if ( !*v7 )
    {
      TcpDequeueTcbInput(SpinLock);
      *v7 = *(_QWORD **)(a2 + 48);
LABEL_24:
      *v9 = *(_QWORD *)(a2 + 56);
      goto LABEL_25;
    }
    v28 = *(_QWORD *)(a2 + 48);
    if ( v28 )
    {
      *(_QWORD *)*v9 = v28;
      goto LABEL_24;
    }
LABEL_25:
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( !v14 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (*((_DWORD *)SpinLock + 31) & 1) != 0 )
    goto LABEL_4;
  v33[0] = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v22 = TcpIndicateData((__int64)SpinLock, a2, v7, &v31, (LARGE_INTEGER)v33, a5);
  v23 = v33[0];
  v8 += v33[0];
  v24 = v22;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)v33 = 0LL;
    if ( (byte_1402338A3 & 1) != 0 )
    {
      v29 = *((_DWORD *)SpinLock + 132);
      v33[1] = 0LL;
      v33[0] = (__int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v33,
        (_DWORD)SpinLock,
        a2,
        0,
        v31,
        0,
        v23,
        v22,
        0,
        0,
        v29);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v24 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
LABEL_55:
    v9 = v32;
    goto LABEL_22;
  }
  if ( v23 != v31 )
    *(_BYTE *)(a2 + 98) |= 1u;
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  v25 = (_QWORD *)(a2 + 32);
  v12 = *(_QWORD *)(a2 + 24);
  v13 = 192LL * a5;
  v26 = *(_QWORD *)(SpinLock[3] + 128);
  if ( v12 >= v23 )
  {
    *(_QWORD *)(v13 + v26 + 80) -= v23;
    *(_QWORD *)(a2 + 24) -= v23;
  }
  else
  {
    *(_QWORD *)(v13 + v26 + 80) -= v12;
    v27 = v23 - v12;
    *v25 -= v27;
    *(_QWORD *)(a2 + 24) = 0LL;
    v13 = v27 + *(_QWORD *)(a2 + 72);
    if ( v13 )
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v27 + *(_DWORD *)(a2 + 72)));
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  if ( *v25 + *(_QWORD *)(a2 + 24) )
    goto LABEL_55;
  v9 = v32;
LABEL_4:
  if ( SpinLock[5] )
  {
    if ( !SpinLock[56]
      && (*((_BYTE *)SpinLock + 804) & 0x20) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v13, v12) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v6, v31);
  }
  TcpLeaveTcbDelivery((unsigned int *)SpinLock, (PKSPIN_LOCK)a2);
  if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 )
  {
    if ( *v7 )
    {
      *(_QWORD *)*v9 = 0LL;
      TcpNetBufferListChainDelay((__int64)*v7, *v9, a5);
    }
    return 1;
  }
  else
  {
    if ( v8 )
      TcpRcvBufTuningOnBytesDelivered(SpinLock, (unsigned int)v8);
    return 0;
  }
}
