/*
 * XREFs of TcpDeliverDataToClient
 * Callers:
 *     TcpDeliverInput
 *     TcpDeliverReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAdvanceTcbRcvWnd
 *     TcpDequeueTcbInput
 *     TcpIndicateData
 *     TcpLeaveTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpSatisfyReceiveRequests
 *     TcpSetTcbDelivery
 *     TcpStartTimerTcbInternal
 *     TcpStopTimerTcbInternal
 *     TcpTcbSignalNotificationChannelEvent
 */

char __fastcall TcpDeliverDataToClient(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int64 v6; // r12
  __int64 v8; // r13
  __int64 *v9; // r14
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  unsigned __int64 v24; // rsi
  int v25; // r14d
  _QWORD *v26; // r14
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // [rsp+38h] [rbp-81h]
  __int64 v33; // [rsp+48h] [rbp-71h]
  __int64 v34; // [rsp+50h] [rbp-69h]
  __int64 v35; // [rsp+58h] [rbp-61h]
  __int64 v36; // [rsp+60h] [rbp-59h]
  __int64 v37; // [rsp+70h] [rbp-49h] BYREF
  __int64 v38; // [rsp+78h] [rbp-41h] BYREF
  __int64 *v39; // [rsp+80h] [rbp-39h]
  __int64 v40[2]; // [rsp+88h] [rbp-31h] BYREF
  char v41; // [rsp+98h] [rbp-21h] BYREF
  __int128 v42; // [rsp+99h] [rbp-20h]

  LODWORD(v6) = 0;
  v39 = a4;
  v38 = 0LL;
  LODWORD(v37) = 0;
  v8 = 0LL;
  v9 = a4;
  v42 = 0LL;
  TcpSetTcbDelivery((__int64)SpinLock, a2, 1u);
  v41 = 0;
  *v12 = &v41;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = *a3;
    if ( !v13 )
    {
      break;
    }
    if ( !v14 )
    {
      goto LABEL_4;
    }
    v16 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v40[0] = v13;
    v17 = TcpSatisfyReceiveRequests(SpinLock, a2, a5, a3, v40, &v37);
    v8 += v17;
    v6 = v17;
    if ( (PKSPIN_LOCK)a2 == SpinLock + 69 )
    {
      if ( (_DWORD)v37 )
      {
        if ( (_DWORD)v37 == 1 )
        {
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
        }
      }
      else
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 3, 500, a6, a5, 3);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x400u;
    v18 = *(_QWORD *)(a2 + 24);
    v19 = 192LL * a5;
    v20 = *(_QWORD *)(SpinLock[3] + 128);
    if ( v18 >= v6 )
    {
      *(_QWORD *)(v19 + v20 + 80) -= v6;
      *(_QWORD *)(a2 + 24) -= v6;
    }
    else
    {
      *(_QWORD *)(v19 + v20 + 80) -= v18;
      v6 -= v18;
      *(_QWORD *)(a2 + 32) -= v6;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v6 + *(_QWORD *)(a2 + 72) )
      {
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v6 + *(_DWORD *)(a2 + 72));
      }
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    v21 = v40[0];
    if ( v40[0] )
    {
      v22 = *(_QWORD *)(a2 + 8);
      if ( v22 )
      {
        *(_QWORD *)(v16 + 64) = v22;
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v16;
      }
      *(_QWORD *)(a2 + 8) = v21;
    }
LABEL_22:
    if ( !*a3 )
    {
      TcpDequeueTcbInput(SpinLock, (_QWORD *)a2);
      *a3 = *(_QWORD *)(a2 + 48);
LABEL_24:
      *v9 = *(_QWORD *)(a2 + 56);
      goto LABEL_25;
    }
    v31 = *(_QWORD *)(a2 + 48);
    if ( v31 )
    {
      *(_QWORD *)*v9 = v31;
      goto LABEL_24;
    }
LABEL_25:
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( !v14 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (*((_DWORD *)SpinLock + 31) & 1) != 0 )
  {
    goto LABEL_4;
  }
  v40[0] = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v23 = TcpIndicateData((__int64)SpinLock, a2, (_QWORD **)a3, &v38, (LARGE_INTEGER)v40, a5);
  v24 = v40[0];
  v8 += v40[0];
  v25 = v23;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    *(_OWORD *)v40 = 0LL;
    if ( (unk_1402339C3 & 1) != 0 )
    {
      LODWORD(v36) = *((_DWORD *)SpinLock + 132);
      LODWORD(v35) = 0;
      LODWORD(v34) = 0;
      LODWORD(v33) = v23;
      LODWORD(v32) = 0;
      v40[1] = 0LL;
      v40[0] = (__int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_INDICATED,
        (const GUID *)v40,
        SpinLock,
        a2,
        0LL,
        v38,
        v32,
        v24,
        v33,
        v34,
        v35,
        v36);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v25 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
LABEL_55:
    v9 = v39;
    goto LABEL_22;
  }
  if ( v24 != v38 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
  }
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  v26 = (_QWORD *)(a2 + 32);
  v27 = *(_QWORD *)(a2 + 24);
  v28 = 192LL * a5;
  v29 = *(_QWORD *)(SpinLock[3] + 128);
  if ( v27 >= v24 )
  {
    *(_QWORD *)(v28 + v29 + 80) -= v24;
    *(_QWORD *)(a2 + 24) -= v24;
  }
  else
  {
    *(_QWORD *)(v28 + v29 + 80) -= v27;
    v30 = v24 - v27;
    *v26 -= v30;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v30 + *(_QWORD *)(a2 + 72) )
    {
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v30 + *(_DWORD *)(a2 + 72));
    }
    *(_QWORD *)(a2 + 72) = 0LL;
  }
  if ( *v26 + *(_QWORD *)(a2 + 24) )
  {
    goto LABEL_55;
  }
  v9 = v39;
LABEL_4:
  if ( SpinLock[5] )
  {
    if ( !SpinLock[56] && (*((_BYTE *)SpinLock + 804) & 0x20) != 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v6, v38);
  }
  TcpLeaveTcbDelivery(SpinLock);
  if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 )
  {
    if ( *a3 )
    {
      *(_QWORD *)*v9 = 0LL;
      TcpNetBufferListChainDelay(*a3, *v9, a5);
    }
    return 1;
  }
  else
  {
    if ( v8 )
    {
      TcpRcvBufTuningOnBytesDelivered((__int64)SpinLock, v8);
    }
    return 0;
  }
}
