/*
 * XREFs of TcpDeliverInput @ 0x1400A6C80
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1400A69C8 (TcpRequestReceive.c)
 * Callees:
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpFlushNetBufferLists @ 0x140037340 (TcpFlushNetBufferLists.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1400AC220 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpDeliverInput(KSPIN_LOCK *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  __int64 v4; // r14
  unsigned __int64 MicrosecondCount; // rax
  int v10; // ecx
  unsigned __int64 v11; // r12
  bool v12; // zf
  _QWORD *v13; // rsi
  __int64 v14; // rdx
  int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  KSPIN_LOCK v18; // rcx
  KSPIN_LOCK v19; // rcx
  KSPIN_LOCK v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // [rsp+60h] [rbp-29h]
  _QWORD *v25; // [rsp+70h] [rbp-19h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp-11h] BYREF
  _QWORD *v27; // [rsp+80h] [rbp-9h] BYREF
  _QWORD *v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v30[2]; // [rsp+98h] [rbp+Fh] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  MicrosecondCount = TcpQueryMicrosecondCount(v4, 0);
  v10 = *((_DWORD *)SpinLock + 30);
  v11 = MicrosecondCount / 0x3E8;
  if ( a2 == SpinLock + 69 )
    v12 = (v10 & 0x100000) == 0;
  else
    v12 = (v10 & 0x200000) == 0;
  if ( !v12
    || !(a2[3] + a2[4])
    || (v25 = (_QWORD *)a2[6],
        v27 = (_QWORD *)a2[7],
        a2[6] = 0LL,
        a2[7] = 0LL,
        TcpDeliverDataToClient(SpinLock, (__int64)a2, &v25, (__int64 *)&v27, v4, v11)) )
  {
LABEL_5:
    v13 = v26;
    goto LABEL_6;
  }
  if ( !v25 )
  {
    TcpTryToIncreaseTcbRcvWnd(SpinLock, (unsigned int)v4, 0LL);
    if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 )
    {
      v15 = *((_DWORD *)SpinLock + 30);
      if ( (v15 & 0x20) == 0 && !a2[10] )
      {
        if ( (v15 & 0x40) == 0 )
          TcpAcceptFin((__int64)SpinLock, v14);
        if ( *((_BYTE *)SpinLock + 120) >= 0 && (*((_BYTE *)SpinLock + 124) & 2) == 0 )
          TcpDeliverFinToClient(SpinLock);
      }
    }
    goto LABEL_5;
  }
  if ( (int)TcpCovetNetBufferList((__int64)SpinLock, &v25, (unsigned __int64)&v27, &v26, &v29, &v28) < 0
    && (++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)(unsigned int)v4 + 18),
        *((_DWORD *)SpinLock + 31) &= ~8u,
        a2[4]) )
  {
    *v27 = v26;
    if ( a2[3] )
    {
      v17 = v28;
      v16 = v25;
      v13 = (_QWORD *)*v28;
      *v28 = 0LL;
    }
    else
    {
      v13 = v25;
      v16 = 0LL;
      v17 = 0LL;
    }
    a2[4] = 0LL;
  }
  else
  {
    v13 = v26;
    v16 = v25;
    v17 = v27;
  }
  a2[6] = (KSPIN_LOCK)v16;
  v18 = a2[4];
  a2[7] = (KSPIN_LOCK)v17;
  if ( v18 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 8) != 0 )
    {
      v24 = *((_DWORD *)SpinLock + 132);
      v30[1] = 0LL;
      v30[0] = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v30,
        (_DWORD)SpinLock,
        (char)a2,
        0,
        v18,
        0,
        0,
        0,
        0,
        0,
        v24);
    }
    *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v4 + 80) += a2[4];
    v19 = a2[4];
    a2[3] += v19;
    v20 = v19 + a2[9];
    if ( v20 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v19 + *((_DWORD *)a2 + 18)));
      v20 = 0LL;
    }
    a2[9] = v20;
    a2[4] = 0LL;
    if ( (SpinLock[97] & 0x20) != 0 )
    {
      v21 = TcpTotalAvailableTcbInput((__int64)SpinLock);
      v22 = *(_QWORD *)(SpinLock[116] + 40);
      if ( *(_DWORD *)(v22 + 36) < v21 )
        *(_DWORD *)(v22 + 36) = v21;
    }
  }
  TcpTryToIncreaseTcbRcvWnd(SpinLock, (unsigned int)v4, 0LL);
  if ( (SpinLock[15] & 0x60) == 0 && (*((_BYTE *)SpinLock + 124) & 8) != 0 )
    TcpAcceptFin((__int64)SpinLock, v23);
LABEL_6:
  if ( a3 && (SpinLock[15] & 0x400000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay((unsigned int)v4, (unsigned int)v11);
LABEL_9:
    KeLowerIrql(a4);
    goto LABEL_10;
  }
  if ( !*((_DWORD *)qword_14022D690 + 16 * (unsigned __int64)(unsigned int)v4) )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(v4);
    goto LABEL_9;
  }
  KeReleaseSpinLock(SpinLock, a4);
LABEL_10:
  if ( v13 )
    NetioDereferenceNetBufferListChain(v13, 0LL);
}
