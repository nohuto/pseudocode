/*
 * XREFs of TcpDeliverReceive
 * Callers:
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpEnqueueTcbInput
 *     TcpNetBufferListChainDelay
 *     TcpTotalAvailableTcbInput
 */

void __fastcall TcpDeliverReceive(
        LARGE_INTEGER *SpinLock,
        LARGE_INTEGER *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // r12
  __int64 LowPart; // rcx
  bool v14; // zf
  _QWORD *v15; // r15
  LARGE_INTEGER *v16; // rsi
  __int64 QuadPart; // rdx
  LONGLONG v18; // rcx
  ULONG v19; // eax
  unsigned int v20; // eax
  LARGE_INTEGER v21; // [rsp+30h] [rbp-81h]
  ULONG v22; // [rsp+60h] [rbp-51h]
  ULONG v23; // [rsp+60h] [rbp-51h]
  _QWORD *v24; // [rsp+78h] [rbp-39h] BYREF
  GUID v25; // [rsp+80h] [rbp-31h] BYREF
  GUID v26; // [rsp+90h] [rbp-21h] BYREF

  v24 = (_QWORD *)a3;
  v10 = (_QWORD *)a4;
  v11 = (_QWORD *)a3;
  v12 = 0LL;
  *(_QWORD *)&v25.Data1 = a4;
  *(_QWORD *)&v26.Data1 = a5;
  if ( a8 )
  {
    a2[4].QuadPart += a5;
  }
  LowPart = SpinLock[15].LowPart;
  if ( a2 == &SpinLock[69] )
  {
    LowPart = (unsigned int)LowPart >> 20;
    v14 = (LowPart & 1) == 0;
  }
  else
  {
    v14 = (LowPart & 0x200000) == 0;
  }
  if ( v14 )
  {
    if ( a2[3].QuadPart )
    {
      goto LABEL_11;
    }
    if ( !TcpDeliverDataToClient(
            (PKSPIN_LOCK)&SpinLock->QuadPart,
            (__int64)a2,
            (__int64 *)&v24,
            (__int64 *)&v25,
            a6,
            a7) )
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
          if ( (int)TcpCovetNetBufferListAndEnqueueInput((__int64)SpinLock, (__int64)a2, (__int64)v11, &v25, a6) < 0 )
          {
            ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a6 + 18);
            a2[4].QuadPart = 0LL;
            SpinLock[15].HighPart &= ~8u;
            a2[3].QuadPart += v12;
            if ( v12 )
            {
              TcpAdvanceTcbRcvWnd((__int64)SpinLock, v12);
            }
            *v10 = 0LL;
            TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
              && (unk_1402338A6 & 8) != 0 )
            {
              v23 = SpinLock[66].LowPart;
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
            if ( a2[9].QuadPart < 0 )
            {
              SpinLock[15].LowPart |= 0x200u;
              TcpAbortTcbDelivery(SpinLock, -1073741790);
            }
            return;
          }
          v12 += *(_QWORD *)&v25.Data1;
          v11 = v15;
        }
        while ( v15 );
        if ( dword_140229424
          && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
          && (unk_1402338A3 & 8) != 0 )
        {
          v22 = SpinLock[66].LowPart;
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
            v21.QuadPart,
            0,
            0LL,
            0,
            0,
            0,
            v22);
        }
        v16 = a2 + 9;
        *(_QWORD *)(192LL * a6 + *(_QWORD *)(SpinLock[3].QuadPart + 128) + 80) += a2[4].QuadPart;
        QuadPart = a2[4].QuadPart;
        a2[3].QuadPart += QuadPart;
        v18 = QuadPart + a2[9].QuadPart;
        if ( v18 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16->LowPart + QuadPart);
          v18 = 0LL;
        }
        v16->QuadPart = v18;
        a2[4].QuadPart = 0LL;
        if ( (SpinLock[97].LowPart & 0x20) != 0 )
        {
          v20 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          QuadPart = *(_QWORD *)(SpinLock[116].QuadPart + 40);
          if ( *(_DWORD *)(QuadPart + 36) < v20 )
          {
            *(_DWORD *)(QuadPart + 36) = v20;
          }
        }
        if ( (SpinLock[15].HighPart & 8) != 0 && (SpinLock[15].LowPart & 0x60) == 0 )
        {
          TcpAcceptFin(SpinLock, QuadPart);
        }
      }
      else if ( (SpinLock[15].HighPart & 8) != 0 )
      {
        v19 = SpinLock[15].LowPart;
        if ( (v19 & 0x20) == 0 && !a2[10].QuadPart )
        {
          if ( (v19 & 0x40) == 0 )
          {
            TcpAcceptFin(SpinLock, 0LL);
          }
          if ( SLOBYTE(SpinLock[15].LowPart) >= 0 && (SpinLock[15].QuadPart & 0x200000000LL) == 0 )
          {
            TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
          }
        }
      }
    }
  }
  else if ( !TcpEnqueueTcbInput(LowPart, (__int64)a2, a3, a4) )
  {
    *v10 = 0LL;
    TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
    a2[4].QuadPart -= *(_QWORD *)&v26.Data1;
  }
}
