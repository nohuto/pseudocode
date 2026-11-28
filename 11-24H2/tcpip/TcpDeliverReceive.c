/*
 * XREFs of TcpDeliverReceive @ 0x1400B0464
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpTcbEarlyReceive @ 0x140154970 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6BC0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB620 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1400EBB10 (TcpEnqueueTcbInput.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpDeliverReceive(
        PKSPIN_LOCK SpinLock,
        PKSPIN_LOCK a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // r12
  __int64 v13; // rcx
  bool v14; // zf
  _QWORD *v15; // r15
  _DWORD *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  KSPIN_LOCK v21; // [rsp+30h] [rbp-81h]
  int v22; // [rsp+60h] [rbp-51h]
  int v23; // [rsp+60h] [rbp-51h]
  _QWORD *v24; // [rsp+78h] [rbp-39h] BYREF
  GUID v25; // [rsp+80h] [rbp-31h] BYREF
  GUID v26; // [rsp+90h] [rbp-21h] BYREF

  v24 = a3;
  v10 = a4;
  v11 = a3;
  v12 = 0LL;
  *(_QWORD *)&v25.Data1 = a4;
  *(_QWORD *)&v26.Data1 = a5;
  if ( a8 )
    a2[4] += a5;
  v13 = *((unsigned int *)SpinLock + 30);
  if ( a2 == SpinLock + 69 )
  {
    v13 = (unsigned int)v13 >> 20;
    v14 = (v13 & 1) == 0;
  }
  else
  {
    v14 = (v13 & 0x200000) == 0;
  }
  if ( v14 )
  {
    if ( a2[3] )
      goto LABEL_11;
    if ( !TcpDeliverDataToClient(SpinLock, (__int64)a2, &v24, (__int64 *)&v25, a6, a7) )
    {
      v11 = v24;
      if ( v24 )
      {
        v10 = *(_QWORD **)&v25.Data1;
        do
        {
LABEL_11:
          v15 = (_QWORD *)*v11;
          *(_QWORD *)&v25.Data1 = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                      (_DWORD)SpinLock,
                      (_DWORD)a2,
                      (_DWORD)v11,
                      (unsigned int)&v25,
                      a6) < 0 )
          {
            ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a6 + 18);
            a2[4] = 0LL;
            *((_DWORD *)SpinLock + 31) &= ~8u;
            a2[3] += v12;
            if ( v12 )
              TcpAdvanceTcbRcvWnd((__int64)SpinLock, v12);
            *v10 = 0LL;
            TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
              && (byte_1402339C6 & 8) != 0 )
            {
              v23 = *((_DWORD *)SpinLock + 132);
              *(_QWORD *)v25.Data4 = 0LL;
              *(_QWORD *)&v25.Data1 = SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_DATA_DROPPED,
                &v25,
                SpinLock,
                a2,
                0LL,
                v12,
                0,
                *(_QWORD *)&v26.Data1,
                0,
                0,
                0,
                v23);
            }
            if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
            {
              *((_DWORD *)SpinLock + 30) |= 0x200u;
              TcpAbortTcbDelivery(SpinLock, -1073741790);
            }
            return;
          }
          v12 += *(_QWORD *)&v25.Data1;
          v11 = v15;
        }
        while ( v15 );
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 8) != 0 )
        {
          v22 = *((_DWORD *)SpinLock + 132);
          v21 = a2[4];
          *(_QWORD *)v26.Data4 = 0LL;
          *(_QWORD *)&v26.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_ACCEPT,
            &v26,
            SpinLock,
            a2,
            0LL,
            v21,
            0,
            0LL,
            0,
            0,
            0,
            v22);
        }
        v16 = a2 + 9;
        *(_QWORD *)(192LL * a6 + *(_QWORD *)(SpinLock[3] + 128) + 80) += a2[4];
        v17 = a2[4];
        a2[3] += v17;
        v18 = v17 + a2[9];
        if ( v18 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, *v16 + v17);
          v18 = 0LL;
        }
        *(_QWORD *)v16 = v18;
        a2[4] = 0LL;
        if ( (SpinLock[97] & 0x20) != 0 )
        {
          v20 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v17 = *(_QWORD *)(SpinLock[116] + 40);
          if ( *(_DWORD *)(v17 + 36) < v20 )
            *(_DWORD *)(v17 + 36) = v20;
        }
        if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 && (SpinLock[15] & 0x60) == 0 )
          TcpAcceptFin((__int64)SpinLock, v17);
      }
      else if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 )
      {
        v19 = *((_DWORD *)SpinLock + 30);
        if ( (v19 & 0x20) == 0 && !a2[10] )
        {
          if ( (v19 & 0x40) == 0 )
            TcpAcceptFin((__int64)SpinLock, 0LL);
          if ( *((_BYTE *)SpinLock + 120) >= 0 && (*((_BYTE *)SpinLock + 124) & 2) == 0 )
            TcpDeliverFinToClient(SpinLock);
        }
      }
    }
  }
  else if ( !(unsigned __int8)TcpEnqueueTcbInput(v13, a2) )
  {
    *v10 = 0LL;
    TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
    a2[4] -= *(_QWORD *)&v26.Data1;
  }
}
