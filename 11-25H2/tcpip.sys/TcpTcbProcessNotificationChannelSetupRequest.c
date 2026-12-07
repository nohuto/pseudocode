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
  __int64 v14; // rdx
  _OWORD *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int ProcessId; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  KSPIN_LOCK v25; // rax
  unsigned int v26; // r15d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  KSPIN_LOCK v31; // rax
  __int64 v32; // rdx
  KSPIN_LOCK v33; // rax
  __int64 v34; // r8
  KSPIN_LOCK v35; // rax
  __int64 v36; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  int v44; // [rsp+38h] [rbp-C8h]
  int v45; // [rsp+80h] [rbp-80h] BYREF
  __int128 v46; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v47; // [rsp+A0h] [rbp-60h]
  _OWORD v48[4]; // [rsp+B0h] [rbp-50h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+F0h] [rbp-10h] BYREF
  _KEVENT Event; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v51; // [rsp+140h] [rbp+40h] BYREF
  _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  GUID v53; // [rsp+160h] [rbp+60h] BYREF
  GUID v54; // [rsp+170h] [rbp+70h] BYREF
  GUID v55; // [rsp+180h] [rbp+80h] BYREF

  v47 = a2;
  DWORD2(v46) = 0;
  v4 = a2;
  *(_QWORD *)&v46 = 0LL;
  v45 = 0;
  memset(&Object, 0, sizeof(Object));
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v48, 0, sizeof(v48));
  v7 = 0;
  v8 = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    v44 = *((unsigned __int16 *)SpinLock + 406);
    v41 = *((_DWORD *)SpinLock + 28);
    Timeouta = (PLARGE_INTEGER)SpinLock[5];
    *(_QWORD *)v53.Data4 = 0LL;
    *(_QWORD *)&v53.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v53,
      SpinLock,
      Timeouta,
      v41,
      ProcessId,
      v44,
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
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[113], (__int64)&v45);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v7 = 1;
    v11 = 0;
    goto LABEL_7;
  }
  v11 = v45;
  if ( !v45 )
  {
LABEL_7:
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
    {
      v12 = SpinLock[3];
      *(_QWORD *)v55.Data4 = 0LL;
      *(_QWORD *)&v55.Data1 = SpinLock;
      LODWORD(v43) = v6;
      LODWORD(v42) = TcbConnectionParameters;
      LODWORD(v40) = v7;
      LODWORD(Timeout) = v11;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v12 + 24),
        &v55,
        SpinLock,
        Timeout,
        v40,
        v42,
        v43);
    }
    goto LABEL_11;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v7 = 2;
    v11 = 0;
    goto LABEL_7;
  }
  v21 = SpinLock[113];
  v46 = 0LL;
  v22 = FwpsProxiedEndpointMetadataValueGet(1LL, v21, 0x200000000LL, (__int64)&v46);
  TcbConnectionParameters = v22;
  if ( v22 < 0 )
  {
    v7 = 3;
    goto LABEL_52;
  }
  if ( v22 == 259 )
  {
    v51.QuadPart = -189000000LL;
    v6 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v51);
    if ( v6 == STATUS_TIMEOUT )
    {
LABEL_64:
      TcbConnectionParameters = -1073741504;
      goto LABEL_52;
    }
    v23 = SpinLock[113];
    v46 = 0LL;
    v24 = FwpsProxiedEndpointMetadataValueGet(1LL, v23, 0x200000000LL, (__int64)&v46);
    TcbConnectionParameters = v24;
    if ( v24 < 0 || v24 == 259 )
    {
      v7 = 4;
      if ( v24 != 259 )
      {
        goto LABEL_52;
      }
      goto LABEL_64;
    }
  }
  if ( DWORD2(v46) == 2 )
  {
    LOWORD(v48[0]) = 2;
  }
  else
  {
    if ( DWORD2(v46) != 23 )
    {
      v7 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_52;
    }
    LOWORD(v48[0]) = 23;
  }
  v25 = SpinLock[3];
  v26 = 48;
  v27 = SpinLock[113];
  v46 = 0LL;
  v28 = 48LL;
  if ( *(_WORD *)(v25 + 24) != 2 )
  {
    v28 = 50LL;
  }
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v28, 4LL, (__int64)&v46);
  if ( TcbConnectionParameters >= 0 )
  {
    v29 = SpinLock[113];
    WORD2(v48[2]) = WORD4(v46);
    v30 = 48LL;
    v31 = SpinLock[3];
    v46 = 0LL;
    if ( *(_WORD *)(v31 + 24) != 2 )
    {
      v30 = 50LL;
    }
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v29, v30, 7LL, (__int64)&v46);
    if ( TcbConnectionParameters >= 0 )
    {
      v32 = SpinLock[113];
      WORD3(v48[2]) = WORD4(v46);
      v33 = SpinLock[3];
      v34 = 48LL;
      v46 = 0LL;
      if ( *(_WORD *)(v33 + 24) != 2 )
      {
        v34 = 50LL;
      }
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v32, v34, 2LL, (__int64)&v46);
      if ( TcbConnectionParameters < 0 )
      {
        v7 = 7;
      }
      else
      {
        if ( LOWORD(v48[0]) == 2 )
        {
          DWORD1(v48[0]) = DWORD2(v46);
        }
        else
        {
          *(_OWORD *)((char *)v48 + 4) = **((_OWORD **)&v46 + 1);
        }
        v35 = SpinLock[3];
        v36 = SpinLock[113];
        v46 = 0LL;
        if ( *(_WORD *)(v35 + 24) != 2 )
        {
          v26 = 50;
        }
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v36, v26, 6LL, (__int64)&v46);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v48[0]) == 2 )
          {
            DWORD1(v48[1]) = DWORD2(v46);
          }
          else
          {
            *(_OWORD *)((char *)&v48[1] + 4) = **((_OWORD **)&v46 + 1);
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
  v11 = v45;
  if ( !v45 )
  {
    goto LABEL_7;
  }
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[113], (__int64)&Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(a, 0, sizeof(a));
    if ( LOWORD(v48[0]) == 2 )
    {
      a[0].sin6_flowinfo = DWORD1(v48[0]);
      a[0].sin6_port = WORD2(v48[2]);
      a[1].sin6_flowinfo = DWORD1(v48[1]);
      a[0].sin6_family = 2;
      a[1].sin6_family = 2;
    }
    else
    {
      a[0].sin6_port = WORD2(v48[2]);
      a[0].sin6_addr = *(IN6_ADDR *)((char *)v48 + 4);
      a[0].sin6_family = v48[0];
      a[0].sin6_scope_id = 0;
      a[1].sin6_family = v48[0];
      a[1].sin6_addr = *(IN6_ADDR *)((char *)&v48[1] + 4);
      a[1].sin6_scope_id = 0;
    }
    a[1].sin6_port = WORD3(v48[2]);
    v48[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(a, (_QWORD *)&v48[3] + 1, &v48[3]);
    if ( TcbConnectionParameters >= 0 )
    {
      v8 = 1;
    }
  }
  v11 = v45;
  if ( !v45 )
  {
    goto LABEL_7;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    *(_QWORD *)v54.Data4 = 0LL;
    LODWORD(v43) = v6;
    LODWORD(v42) = TcbConnectionParameters;
    LODWORD(v40) = v7;
    LODWORD(Timeout) = v45;
    *(_QWORD *)&v54.Data1 = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v48[0]),
      &v54,
      SpinLock,
      Timeout,
      v40,
      v42,
      v43);
  }
LABEL_11:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock, v14);
  *((_WORD *)SpinLock + 402) &= ~0x10u;
  if ( *((_DWORD *)SpinLock + 28) != 4 )
  {
    v9 = 0;
    goto LABEL_24;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_24:
    v4 = v47;
    goto LABEL_25;
  }
  if ( !v45 && *((_WORD *)SpinLock + 406) )
  {
    v9 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v47;
  v15 = v48;
  if ( v45 != 1 )
  {
    v15 = 0LL;
  }
  v16 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v47, 0, (__int64)&Object, v15);
  v9 = v16;
  if ( v16 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock, v17);
    v9 = 0;
  }
  else if ( v16 < 0 )
  {
    goto LABEL_25;
  }
  v18 = v9;
  v8 = 0;
  if ( !SpinLock[5] )
  {
    v18 = -1073741637;
  }
  v9 = v18;
LABEL_25:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
  {
    LODWORD(v42) = v9;
    LODWORD(v40) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
    Timeoutb = (PLARGE_INTEGER)SpinLock[5];
    *(_QWORD *)v53.Data4 = 0LL;
    *(_QWORD *)&v53.Data1 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v53,
      SpinLock,
      Timeoutb,
      v40,
      v42,
      v4);
  }
  if ( v8 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v48[3], *((void **)&v48[3] + 1));
    InetDereferenceAf(*(__int64 *)&v48[3]);
  }
  return v9;
}
