/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x140113534
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x140113A10 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer @ 0x140113B78 (McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x14012FE88 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(__int64 SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  char v7; // r12
  char v8; // r14
  char v9; // r13
  unsigned int v10; // edi
  int TcbConnectionParameters; // esi
  char v12; // r8
  KSPIN_LOCK v13; // rdx
  _DWORD **v14; // rax
  __int64 v15; // r10
  int v16; // r11d
  int v17; // r9d
  KIRQL v18; // r14
  _OWORD *v19; // rax
  int v20; // eax
  int v21; // eax
  char ProcessId; // al
  KSPIN_LOCK v24; // rdx
  int v25; // eax
  NTSTATUS v26; // eax
  KSPIN_LOCK v27; // rdx
  int v28; // eax
  KSPIN_LOCK v29; // rax
  unsigned int v30; // r15d
  KSPIN_LOCK v31; // rdx
  __int64 v32; // r8
  KSPIN_LOCK v33; // rdx
  __int64 v34; // r8
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // rdx
  KSPIN_LOCK v37; // rax
  __int64 v38; // r8
  KSPIN_LOCK v39; // rax
  KSPIN_LOCK v40; // rdx
  int v41; // eax
  char v42; // r10
  char *v43; // r9
  char *v44; // r11
  char v45; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  int v48; // [rsp+28h] [rbp-D8h]
  __int16 v49; // [rsp+38h] [rbp-C8h]
  int v50; // [rsp+40h] [rbp-C0h]
  char v51; // [rsp+70h] [rbp-90h]
  char v52; // [rsp+78h] [rbp-88h]
  unsigned int v53; // [rsp+80h] [rbp-80h] BYREF
  __int128 v54; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h]
  _OWORD v56[4]; // [rsp+B0h] [rbp-50h] BYREF
  SOCKADDR_IN6 a[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KEVENT Event; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v59; // [rsp+140h] [rbp+40h] BYREF
  struct _KEVENT Object; // [rsp+148h] [rbp+48h] BYREF
  __int64 v61; // [rsp+160h] [rbp+60h] BYREF
  __int64 v62; // [rsp+168h] [rbp+68h]
  _QWORD v63[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v64[2]; // [rsp+180h] [rbp+80h] BYREF

  v55 = a2;
  DWORD2(v54) = 0;
  v4 = a2;
  *(_QWORD *)&v54 = 0LL;
  v6 = 0LL;
  v53 = 0;
  memset(&Object, 0, sizeof(Object));
  v7 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v56, 0, sizeof(v56));
  v8 = 0;
  v9 = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402338A8 & 1) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
    v50 = 0;
    v49 = *(_WORD *)(SpinLock + 812);
    v48 = *(_DWORD *)(SpinLock + 112);
    Timeout = *(PLARGE_INTEGER *)(SpinLock + 40);
    v62 = 0LL;
    v61 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (__int64)&v61,
      SpinLock,
      (char)Timeout,
      v48,
      ProcessId,
      v49);
  }
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    v10 = -1073741637;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(SpinLock + 112) != 4 )
  {
    v10 = 0;
    goto LABEL_27;
  }
  *(_DWORD *)(SpinLock + 808) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_WORD *)(SpinLock + 804) |= 0x10u;
  *(_QWORD *)(SpinLock + 1096) = &Event;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
    __fastfail(0xEu);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  v10 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(*(_QWORD *)(SpinLock + 904), &v53);
  if ( TcbConnectionParameters < 0 )
  {
    v53 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_7;
  }
  v12 = v53;
  if ( !v53 )
  {
LABEL_7:
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402338A8 & 1) != 0 )
    {
      v13 = *(_QWORD *)(SpinLock + 24);
      v14 = *(_DWORD ***)(SpinLock + 32);
      if ( *(_WORD *)(v13 + 24) == 2 )
      {
        v15 = 0LL;
        v16 = *v14[2];
        v17 = ***((_DWORD ***)*v14 + 2);
      }
      else
      {
        LOBYTE(v16) = 0;
        v6 = (__int64)v14[2];
        LOBYTE(v17) = 0;
        v15 = **((_QWORD **)*v14 + 2);
      }
      v64[1] = 0LL;
      v52 = __ROR2__(*(_WORD *)(SpinLock + 118), 8);
      v51 = __ROR2__(*(_WORD *)(SpinLock + 116), 8);
      v64[0] = SpinLock;
      McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v13 + 24),
        (unsigned int)v64,
        SpinLock,
        v12,
        v8,
        TcbConnectionParameters,
        v7,
        v50,
        v17,
        v15,
        *(_WORD *)(v13 + 24),
        v16,
        v6,
        v51,
        v52);
    }
    goto LABEL_13;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(*(_QWORD *)(SpinLock + 904), &Event, v53, 2LL);
  if ( TcbConnectionParameters < 0 )
  {
    v53 = 0;
    v8 = 2;
    v12 = 0;
    goto LABEL_7;
  }
  v24 = *(_QWORD *)(SpinLock + 904);
  v54 = 0LL;
  v25 = FwpsProxiedEndpointMetadataValueGet(1LL, v24, 0x200000000LL, &v54);
  TcbConnectionParameters = v25;
  if ( v25 < 0 )
  {
    v8 = 3;
    goto LABEL_55;
  }
  if ( v25 == 259 )
  {
    v59.QuadPart = -189000000LL;
    v26 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v59);
    v7 = v26;
    if ( v26 == 258 )
    {
LABEL_67:
      TcbConnectionParameters = -1073741504;
      goto LABEL_55;
    }
    v27 = *(_QWORD *)(SpinLock + 904);
    v54 = 0LL;
    v28 = FwpsProxiedEndpointMetadataValueGet(1LL, v27, 0x200000000LL, &v54);
    TcbConnectionParameters = v28;
    if ( v28 < 0 || v28 == 259 )
    {
      v8 = 4;
      if ( v28 != 259 )
        goto LABEL_55;
      goto LABEL_67;
    }
  }
  if ( DWORD2(v54) == 2 )
  {
    LOWORD(v56[0]) = 2;
  }
  else
  {
    if ( DWORD2(v54) != 23 )
    {
      v8 = 4;
      TcbConnectionParameters = -1073741504;
      goto LABEL_55;
    }
    LOWORD(v56[0]) = 23;
  }
  v29 = *(_QWORD *)(SpinLock + 24);
  v30 = 48;
  v31 = *(_QWORD *)(SpinLock + 904);
  v54 = 0LL;
  v32 = 48LL;
  if ( *(_WORD *)(v29 + 24) != 2 )
    v32 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v31, v32, 4LL, &v54);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 5;
LABEL_75:
    v6 = 0LL;
    goto LABEL_55;
  }
  v33 = *(_QWORD *)(SpinLock + 904);
  WORD2(v56[2]) = WORD4(v54);
  v34 = 48LL;
  v35 = *(_QWORD *)(SpinLock + 24);
  v54 = 0LL;
  if ( *(_WORD *)(v35 + 24) != 2 )
    v34 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v33, v34, 7LL, &v54);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 6;
    goto LABEL_75;
  }
  v36 = *(_QWORD *)(SpinLock + 904);
  WORD3(v56[2]) = WORD4(v54);
  v37 = *(_QWORD *)(SpinLock + 24);
  v38 = 48LL;
  v54 = 0LL;
  if ( *(_WORD *)(v37 + 24) != 2 )
    v38 = 50LL;
  TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v36, v38, 2LL, &v54);
  if ( TcbConnectionParameters < 0 )
  {
    v8 = 7;
    goto LABEL_75;
  }
  if ( LOWORD(v56[0]) == 2 )
    DWORD1(v56[0]) = DWORD2(v54);
  else
    *(_OWORD *)((char *)v56 + 4) = **((_OWORD **)&v54 + 1);
  v39 = *(_QWORD *)(SpinLock + 24);
  v40 = *(_QWORD *)(SpinLock + 904);
  v54 = 0LL;
  if ( *(_WORD *)(v39 + 24) != 2 )
    v30 = 50;
  v41 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v40, v30, 6LL, &v54);
  v6 = 0LL;
  TcbConnectionParameters = v41;
  if ( v41 >= 0 )
  {
    if ( LOWORD(v56[0]) == 2 )
      DWORD1(v56[1]) = DWORD2(v54);
    else
      *(_OWORD *)((char *)&v56[1] + 4) = **((_OWORD **)&v54 + 1);
  }
  else
  {
    v8 = 8;
  }
LABEL_55:
  v12 = v53;
  if ( !v53 )
    goto LABEL_7;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(*(_QWORD *)(SpinLock + 904), &Event, v53, 2LL);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(a, 0, sizeof(a));
    if ( LOWORD(v56[0]) == 2 )
    {
      a[0].sin6_flowinfo = DWORD1(v56[0]);
      a[0].sin6_port = WORD2(v56[2]);
      a[1].sin6_flowinfo = DWORD1(v56[1]);
      a[0].sin6_family = 2;
      a[1].sin6_family = 2;
    }
    else
    {
      a[0].sin6_port = WORD2(v56[2]);
      a[0].sin6_addr = *(IN6_ADDR *)((char *)v56 + 4);
      a[0].sin6_family = v56[0];
      a[0].sin6_scope_id = 0;
      a[1].sin6_family = v56[0];
      a[1].sin6_addr = *(IN6_ADDR *)((char *)&v56[1] + 4);
      a[1].sin6_scope_id = 0;
    }
    a[1].sin6_port = WORD3(v56[2]);
    v56[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(a);
    if ( TcbConnectionParameters >= 0 )
      v9 = 1;
  }
  v12 = v53;
  if ( !v53 )
    goto LABEL_7;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402338A8 & 1) != 0 )
  {
    if ( LOWORD(v56[0]) == 2 )
    {
      v42 = BYTE4(v56[1]);
      v43 = 0LL;
      v44 = 0LL;
      LOBYTE(v6) = BYTE4(v56[0]);
    }
    else
    {
      v43 = (char *)&v56[1] + 4;
      v42 = 0;
      v44 = (char *)v56 + 4;
    }
    v63[1] = 0LL;
    v63[0] = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v56[0]),
      (unsigned int)v63,
      SpinLock,
      v53,
      v8,
      TcbConnectionParameters,
      v7,
      v50,
      v6,
      (__int64)v44,
      v56[0],
      v42,
      (__int64)v43,
      __ROR2__(WORD2(v56[2]), 8),
      __ROR2__(WORD3(v56[2]), 8));
  }
LABEL_13:
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb(SpinLock);
  *(_WORD *)(SpinLock + 804) &= ~0x10u;
  if ( *(_DWORD *)(SpinLock + 112) != 4 )
  {
    v10 = 0;
    goto LABEL_26;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_26:
    v4 = v55;
    goto LABEL_27;
  }
  if ( !v53 && *(_WORD *)(SpinLock + 812) )
  {
    v10 = -1073741637;
    goto LABEL_26;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v4 = v55;
  v19 = v56;
  if ( v53 != 1 )
    v19 = 0LL;
  v20 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, v55, 0, (unsigned int)&Object, (__int64)v19);
  v10 = v20;
  if ( v20 == 259 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v18);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    TcpDereferenceTcb(SpinLock);
    v10 = 0;
  }
  else if ( v20 < 0 )
  {
    goto LABEL_27;
  }
  v21 = v10;
  v9 = 0;
  if ( !*(_QWORD *)(SpinLock + 40) )
    v21 = -1073741637;
  v10 = v21;
LABEL_27:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402338A8 & 1) != 0 )
  {
    v45 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
    Timeouta = *(PLARGE_INTEGER *)(SpinLock + 40);
    v62 = 0LL;
    v61 = SpinLock;
    McTemplateK0ppqqj_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)&v61,
      SpinLock,
      (char)Timeouta,
      v45,
      v10,
      v4);
  }
  if ( v9 )
  {
    InetDereferenceNlInterfaceAf(*(__int64 *)&v56[3], *((void **)&v56[3] + 1));
    InetDereferenceAf(*(_QWORD **)&v56[3]);
  }
  return v10;
}
