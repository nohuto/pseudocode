/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     McTemplateK0ppqqj_EtwWriteTransfer
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer
 *     memset
 *     TcpDereferenceTcb
 *     TcpGetTcbConnectionParameters
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, _OWORD *a2, KIRQL a3)
{
  _OWORD *v4; // rsi
  NTSTATUS v6; // r12d
  int v7; // r14d
  char v8; // r13
  unsigned int v9; // edi
  int TcbConnectionParameters; // esi
  int v11; // r8d
  KSPIN_LOCK v12; // rdx
  KIRQL v13; // r14
  _OWORD *v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int ProcessId; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  KSPIN_LOCK v23; // rax
  unsigned int v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  KSPIN_LOCK v29; // rax
  __int64 v30; // rdx
  KSPIN_LOCK v31; // rax
  __int64 v32; // r8
  KSPIN_LOCK v33; // rax
  __int64 v34; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  int v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+38h] [rbp-C8h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int128 v44; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v45; // [rsp+A0h] [rbp-60h]
  _OWORD v46[4]; // [rsp+B0h] [rbp-50h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+F0h] [rbp-10h] BYREF
  _KEVENT Event; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v49; // [rsp+140h] [rbp+40h] BYREF
  _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  GUID v51; // [rsp+160h] [rbp+60h] BYREF
  GUID v52; // [rsp+170h] [rbp+70h] BYREF
  GUID v53; // [rsp+180h] [rbp+80h] BYREF

  v45 = a2;
  DWORD2(v44) = 0;
  v4 = a2;
  *(_QWORD *)&v44 = 0LL;
  v43 = 0;
  memset(&Object, 0, sizeof(Object));
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v46, 0, sizeof(v46));
  v7 = 0;
  v8 = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    v42 = *((unsigned __int16 *)SpinLock + 406);
    v39 = *((_DWORD *)SpinLock + 28);
    Timeouta = (PLARGE_INTEGER)SpinLock[5];
    *(_QWORD *)v51.Data4 = 0LL;
    *(_QWORD *)&v51.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v51,
      SpinLock,
      Timeouta,
      v39,
      ProcessId,
      v42,
      0,
      0);
  }
  if ( SpinLock[5] )
  {
    v9 = -1073741637;
    goto LABEL_25;
  }
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_25;
  }
  *((_DWORD *)SpinLock + 202) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *((_WORD *)SpinLock + 402) |= 0x10u;
  SpinLock[137] = (KSPIN_LOCK)&Event;
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  KeReleaseSpinLock(SpinLock, a3);
  v9 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[113], (__int64)&v43);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v7 = 1;
    v11 = 0;
    goto LABEL_7;
  }
  v11 = v43;
  if ( !v43 )
  {
LABEL_7:
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
    {
      v12 = SpinLock[3];
      *(_QWORD *)v53.Data4 = 0LL;
      *(_QWORD *)&v53.Data1 = SpinLock;
      LODWORD(v41) = v6;
      LODWORD(v40) = TcbConnectionParameters;
      LODWORD(v38) = v7;
      LODWORD(Timeout) = v11;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v12 + 24),
        &v53,
        SpinLock,
        Timeout,
        v38,
        v40,
        v41);
    }
    goto LABEL_11;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v7 = 2;
    v11 = 0;
    goto LABEL_7;
  }
  v19 = SpinLock[113];
  v44 = 0LL;
  v20 = FwpsProxiedEndpointMetadataValueGet(1LL, v19, 0x200000000LL, (__int64)&v44);
  TcbConnectionParameters = v20;
  if ( v20 < 0 )
  {
    v7 = 3;
    goto LABEL_52;
  }
  if ( v20 == 259 )
  {
    v49.QuadPart = -189000000LL;
    v6 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v49);
    if ( v6 == STATUS_TIMEOUT )
    {
LABEL_64:
      TcbConnectionParameters = -1073741504;
      goto LABEL_52;
    }
    v21 = SpinLock[113];
    v44 = 0LL;
    v22 = FwpsProxiedEndpointMetadataValueGet(1LL, v21, 0x200000000LL, (__int64)&v44);
    TcbConnectionParameters = v22;
    if ( v22 < 0 || v22 == 259 )
    {
      v7 = 4;
      if ( v22 != 259 )
      {
        goto LABEL_52;
      }
      goto LABEL_64;
    }
  }
  if ( DWORD2(v44) == 2 )
  {
    LOWORD(v46[0]) = 2;
  }
  else
  {
    if ( DWORD2(v44) != 23 )
    {
      v7 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_52;
    }
    LOWORD(v46[0]) = 23;
  }
  v23 = SpinLock[3];
  v24 = 48;
  v25 = SpinLock[113];
  v44 = 0LL;
  v26 = 48LL;
  if ( *(_WORD *)(v23 + 24) != 2 )
  {
    v26 = 50LL;
  }
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v25, v26, 4LL, (__int64)&v44);
  if ( TcbConnectionParameters >= 0 )
  {
    v27 = SpinLock[113];
    WORD2(v46[2]) = WORD4(v44);
    v28 = 48LL;
    v29 = SpinLock[3];
    v44 = 0LL;
    if ( *(_WORD *)(v29 + 24) != 2 )
    {
      v28 = 50LL;
    }
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 7LL, (__int64)&v44);
    if ( TcbConnectionParameters >= 0 )
    {
      v30 = SpinLock[113];
      WORD3(v46[2]) = WORD4(v44);
      v31 = SpinLock[3];
      v32 = 48LL;
      v44 = 0LL;
      if ( *(_WORD *)(v31 + 24) != 2 )
      {
        v32 = 50LL;
      }
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v30, v32, 2LL, (__int64)&v44);
      if ( TcbConnectionParameters < 0 )
      {
        v7 = 7;
      }
      else
      {
        if ( LOWORD(v46[0]) == 2 )
        {
          DWORD1(v46[0]) = DWORD2(v44);
        }
        else
        {
          *(_OWORD *)((char *)v46 + 4) = **((_OWORD **)&v44 + 1);
        }
        v33 = SpinLock[3];
        v34 = SpinLock[113];
        v44 = 0LL;
        if ( *(_WORD *)(v33 + 24) != 2 )
        {
          v24 = 50;
        }
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v34, v24, 6LL, (__int64)&v44);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v46[0]) == 2 )
          {
            DWORD1(v46[1]) = DWORD2(v44);
          }
          else
          {
            *(_OWORD *)((char *)&v46[1] + 4) = **((_OWORD **)&v44 + 1);
          }
        }
        else
        {
          v7 = 8;
        }
      }
    }
    else
    {
      v7 = 6;
    }
  }
  else
  {
    v7 = 5;
  }
LABEL_52:
  v11 = v43;
  if ( !v43 )
  {
    goto LABEL_7;
  }
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(a, 0, sizeof(a));
    if ( LOWORD(v46[0]) == 2 )
    {
      a[0].sin6_flowinfo = DWORD1(v46[0]);
      a[0].sin6_port = WORD2(v46[2]);
      a[1].sin6_flowinfo = DWORD1(v46[1]);
      a[0].sin6_family = 2;
      a[1].sin6_family = 2;
    }
    else
    {
      a[0].sin6_port = WORD2(v46[2]);
      a[0].sin6_addr = *(IN6_ADDR *)((char *)v46 + 4);
      a[0].sin6_family = v46[0];
      a[0].sin6_scope_id = 0;
      a[1].sin6_family = v46[0];
      a[1].sin6_addr = *(IN6_ADDR *)((char *)&v46[1] + 4);
      a[1].sin6_scope_id = 0;
    }
    a[1].sin6_port = WORD3(v46[2]);
    v46[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(a, (_QWORD *)&v46[3] + 1, &v46[3]);
    if ( TcbConnectionParameters >= 0 )
    {
      v8 = 1;
    }
  }
  v11 = v43;
  if ( !v43 )
  {
    goto LABEL_7;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    *(_QWORD *)v52.Data4 = 0LL;
    LODWORD(v41) = v6;
    LODWORD(v40) = TcbConnectionParameters;
    LODWORD(v38) = v7;
    LODWORD(Timeout) = v43;
    *(_QWORD *)&v52.Data1 = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v46[0]),
      &v52,
      SpinLock,
      Timeout,
      v38,
      v40,
      v41);
  }
LABEL_11:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  *((_WORD *)SpinLock + 402) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_24;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_24:
    v4 = v45;
    goto LABEL_25;
  }
  if ( !v43 && *((_WORD *)SpinLock + 406) )
  {
    v9 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v45;
  v14 = v46;
  if ( v43 != 1 )
  {
    v14 = 0LL;
  }
  v15 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v45, 0, (__int64)&Object, v14);
  v9 = v15;
  if ( v15 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock);
    v9 = 0;
  }
  else if ( v15 < 0 )
  {
    goto LABEL_25;
  }
  v16 = v9;
  v8 = 0;
  if ( !SpinLock[5] )
  {
    v16 = -1073741637;
  }
  v9 = v16;
LABEL_25:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    LODWORD(v40) = v9;
    LODWORD(v38) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    Timeoutb = (PLARGE_INTEGER)SpinLock[5];
    *(_QWORD *)v51.Data4 = 0LL;
    *(_QWORD *)&v51.Data1 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v51,
      SpinLock,
      Timeoutb,
      v38,
      v40,
      v4);
  }
  if ( v8 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v46[3], *((void **)&v46[3] + 1));
    InetDereferenceAf(*(__int64 *)&v46[3]);
  }
  return v9;
}
