/*
 * XREFs of UdpSetSockOptEndpoint @ 0x14007F3B0
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14007EE50 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     UdpCacheDefaultUsoInformation @ 0x140020664 (UdpCacheDefaultUsoInformation.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     InetResolveSetSockOptSs @ 0x14008F7B0 (InetResolveSetSockOptSs.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA7E0 (UdpPortReservationWorkQueueRoutine.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140101DD0 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140112130 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     QimInspectAssociateQoS @ 0x14011BC94 (QimInspectAssociateQoS.c)
 *     InetInspectSocketOption @ 0x14011DC00 (InetInspectSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x140121908 (InetInspectSocketPropertyValue.c)
 *     UdpInitTimestampQueue @ 0x1401238D0 (UdpInitTimestampQueue.c)
 *     UdpUninitTimestampQueue @ 0x1401254BC (UdpUninitTimestampQueue.c)
 *     QimInspectSetQoS @ 0x14012BF38 (QimInspectSetQoS.c)
 *     UdpDequeueTimestamp @ 0x14012F5C0 (UdpDequeueTimestamp.c)
 *     InetHandleSockOptSioWakeIf @ 0x140132858 (InetHandleSockOptSioWakeIf.c)
 *     InetInspectFirewallSystemPort @ 0x140141980 (InetInspectFirewallSystemPort.c)
 *     UdpHandleSockOptSioWake @ 0x140157A64 (UdpHandleSockOptSioWake.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x140157BFC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x140158860 (UdpFindReceiveProcessorEndpoint.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *Source2,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  __int128 v10; // rdi
  int v11; // ebx
  int v12; // r9d
  unsigned __int16 v13; // r8
  int *v14; // rcx
  int *v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // r14d
  __int64 v20; // rax
  __int64 (__fastcall *v21)(_QWORD *); // rax
  int v22; // eax
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // ecx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // ecx
  unsigned int v32; // eax
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  bool v36; // zf
  unsigned __int16 v37; // ax
  __int64 v38; // r8
  __int64 v39; // rax
  int inited; // eax
  int v41; // eax
  int v42; // ecx
  __int64 v43; // rcx
  signed __int64 *v44; // rdi
  __int64 Pool2; // rax
  _QWORD *v47; // rbx
  signed __int64 *v48; // rcx
  signed __int64 *v49; // r13
  __int64 v50; // r15
  int v51; // eax
  unsigned __int8 ProcessId; // al
  __int64 v53; // rax
  __int64 v54; // r8
  char v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // eax
  int v60; // [rsp+28h] [rbp-D8h]
  char v61; // [rsp+30h] [rbp-D0h]
  int v62; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v64; // [rsp+68h] [rbp-98h]
  signed __int64 *v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  _QWORD *v67; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+88h] [rbp-78h]
  __int64 v69; // [rsp+90h] [rbp-70h]
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h]
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v73; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v74; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  _QWORD v76[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v77[8]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v78; // [rsp+1B0h] [rbp+B0h] BYREF

  v10 = SpinLock;
  v11 = 0;
  v65 = a8;
  v64 = a4;
  v69 = a3;
  v71 = a2;
  v67 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_140229424 )
  {
    v78 = 0LL;
    if ( (byte_1402338AC & 8) != 0 )
    {
      v78 = SpinLock;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SETSOCKOPT,
        (unsigned int)&v78,
        SpinLock,
        a4,
        a5,
        Source2 != 0LL ? a7 : 0,
        (__int64)Source2);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  switch ( v64 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
        if ( a5 == 2 )
        {
          if ( a7 >= 4 )
          {
            *(_DWORD *)(v10 + 368) = *(_DWORD *)Source2;
            UdpCacheDefaultUsoInformation(v10);
            goto LABEL_49;
          }
        }
        else
        {
          if ( a5 != 3 )
            goto LABEL_111;
          if ( a7 >= 4 )
          {
            *(_DWORD *)(v10 + 384) = *(_DWORD *)Source2;
            goto LABEL_49;
          }
        }
        goto LABEL_59;
      }
      if ( !a7 )
        goto LABEL_59;
      v31 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v32 = *(_DWORD *)(v10 + 24) & 0xFFFFFFBF;
      goto LABEL_76;
    case 0x29u:
      if ( a5 != 27 )
        goto LABEL_10;
      if ( !a7 )
        goto LABEL_59;
      v23 = *(_DWORD *)(v10 + 24);
      if ( (v23 & 1) != 0 )
        goto LABEL_89;
      v24 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v25 = v23 & 0xFFFFFFEF;
LABEL_47:
      v26 = v25 | v24;
LABEL_48:
      *(_DWORD *)(v10 + 24) = v26;
      goto LABEL_49;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 0x20u:
          if ( !a7 )
            goto LABEL_59;
          v31 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
          v32 = *(_DWORD *)(v10 + 24) & 0xFFFFFF7F;
          break;
        case 4u:
          if ( !a7 )
            goto LABEL_59;
          v28 = *(_DWORD *)(v10 + 24);
          if ( (v28 & 1) == 0 )
          {
            if ( (v28 & 0x6000) != 0 )
              goto LABEL_90;
            v24 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v25 = v28 & 0xFFFFFEFF;
            goto LABEL_47;
          }
LABEL_89:
          v11 = -1073741256;
          goto LABEL_49;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_59;
          v33 = *(_DWORD *)(v10 + 24);
          if ( (v33 & 1) != 0 )
            goto LABEL_89;
          if ( (v33 & 0x2300) != 0 )
            goto LABEL_90;
          v24 = *(_BYTE *)Source2 != 0 ? 0x4000 : 0;
          v25 = v33 & 0xFFFFBFFF;
          goto LABEL_47;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_59;
          v30 = *(_DWORD *)(v10 + 24);
          if ( (v30 & 1) != 0 )
            goto LABEL_89;
          if ( (v30 & 0x4000) != 0 )
            goto LABEL_90;
          v24 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
          v25 = v30 & 0xFFFFFDFF;
          goto LABEL_47;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_59;
          v29 = *(_DWORD *)(v10 + 24);
          if ( (v29 & 1) != 0 )
            goto LABEL_89;
          v24 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v25 = v29 & 0xFFFFFBFF;
          goto LABEL_47;
        case 0x3004u:
          goto LABEL_49;
        case 0x10u:
          if ( !a7 )
            goto LABEL_59;
          v31 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v32 = *(_DWORD *)(v10 + 24) & 0xFFFFEFFF;
          break;
        case 0x3011u:
          if ( a7 )
          {
            *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24) & 0xFFF7FFFF | (*(_BYTE *)Source2 != 0 ? 0x80000 : 0);
            goto LABEL_49;
          }
          goto LABEL_59;
        default:
          goto LABEL_10;
      }
LABEL_76:
      v26 = v32 | v31;
      goto LABEL_48;
  }
  if ( v64 != 65532 )
    goto LABEL_10;
  switch ( a5 )
  {
    case 0x980000EB:
      if ( a7 >= 8 )
      {
        v34 = *(_DWORD *)Source2;
        v35 = *(_DWORD *)Source2 & 2;
        v36 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
        *(_DWORD *)Source2 &= 0xFFFFFFFC;
        if ( v36 )
        {
          if ( !v35 )
            goto LABEL_108;
          v37 = Source2[2];
          if ( v37 )
          {
            v38 = *(_QWORD *)(v10 + 360);
            if ( !v38 || v37 == *(_WORD *)(v38 + 18) )
            {
LABEL_108:
              *(_DWORD *)(v10 + 24) ^= (*(_DWORD *)(v10 + 24) ^ (v34 << 18)) & 0x40000;
              v39 = *(_QWORD *)(v10 + 360);
              if ( !v35 )
              {
                if ( v39 )
                  UdpUninitTimestampQueue();
                goto LABEL_49;
              }
              if ( !v39 )
              {
                inited = UdpInitTimestampQueue(v10 + 360, Source2[2]);
LABEL_168:
                v11 = inited;
              }
LABEL_49:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)v11;
            }
LABEL_90:
            v11 = -1073741637;
            goto LABEL_49;
          }
        }
LABEL_111:
        v11 = -1073741811;
        goto LABEL_49;
      }
LABEL_59:
      v11 = -1073741306;
      goto LABEL_49;
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_59;
      v41 = *(_DWORD *)(v10 + 24);
      if ( (v41 & 1) == 0 )
      {
        if ( (v41 & 0x4100) == 0 )
        {
          *(_DWORD *)(v10 + 24) = v41 | 0x2000;
          *(_WORD *)(v10 + 170) = *Source2;
          goto LABEL_49;
        }
        goto LABEL_90;
      }
      goto LABEL_89;
    case 0x8800000B:
    case 0x8800001A:
      if ( *(_QWORD *)(v10 + 72) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 16)) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v58 = *(_QWORD *)(v10 + 72);
        if ( a5 == -2013265909 )
          v59 = QimInspectSetQoS(v58, Source2, a7);
        else
          v59 = QimInspectAssociateQoS(v58, Source2, a7);
        v11 = v59;
        UdpDereferenceEndpoint(v10);
        return (unsigned int)v11;
      }
      v11 = -1073741808;
      goto LABEL_49;
    case 0x98000022:
      inited = InetInspectFirewallSystemPort(*(_QWORD *)(v10 + 72), Source2, a7);
      goto LABEL_168;
  }
  if ( a5 + 1744830264 <= 0x16 && (v42 = 4194317, _bittest(&v42, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(v10, *(_QWORD *)(v10 + 72), a5, Source2, a7, v65, a9, a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v43 = *(_QWORD *)(v10 + 72);
    if ( v43 && a9 >= 8 && (v44 = v65) != 0LL )
    {
      *v44 = WfpAleQueryOrInsertEndpointHandle(v43);
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v11;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
    v47 = (_QWORD *)Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = v10;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 16)) <= 1 )
        __fastfail(0xEu);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v48 = v65;
      v47[2] = v71;
      v47[3] = v69;
      v47[8] = a9;
      *((_DWORD *)v47 + 8) = a5;
      v47[5] = Source2;
      v47[6] = a7;
      v47[7] = v48;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v47);
      }
      else
      {
        *v47 = 0LL;
        UdpPortReservationWorkQueueRoutine(v47);
      }
      return 259;
    }
    v11 = -1073741801;
    goto LABEL_49;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(v10, &LockHandle, v65, a9, a10);
    case 0x98000013:
      if ( !Source2 || a7 < 0x20 )
        goto LABEL_59;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
        goto LABEL_111;
      return (unsigned int)UdpScheduleNotificationChannelSetupRequest(v10, Source2, &LockHandle);
    case 0x98000014:
      if ( !Source2 )
        goto LABEL_59;
      v49 = v65;
      if ( !v65 || a7 < 0x10 || a9 < 4 )
        goto LABEL_59;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
        goto LABEL_111;
      v50 = *(_QWORD *)(v10 + 184);
      if ( v50 )
      {
        memset(v77, 0, sizeof(v77));
        v77[0] = v50;
        NetioNcmTlObjectRequest(v77, 2LL);
        v51 = v77[5];
        *(_DWORD *)v49 = v77[5];
        if ( v51 != 1 || (*(_DWORD *)(v10 + 24) & 4) != 0 )
        {
LABEL_159:
          if ( v67 )
            *v67 = 4LL;
          goto LABEL_161;
        }
      }
      else if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
      {
        v11 = -1073741637;
LABEL_161:
        if ( dword_140229424 && (byte_1402338A3 & 0x10) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v10 + 48));
          v62 = *(_DWORD *)v49;
          v61 = ProcessId;
          v53 = *(_QWORD *)(v10 + 184);
          v60 = (*(_DWORD *)(v10 + 24) >> 2) & 1;
          v78 = v10;
          McTemplateK0ppqqqqq_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
            (__int64)&v78,
            v10,
            v53,
            v60,
            v61,
            0,
            v62,
            v11,
            LockHandle.LockQueue.Next,
            LockHandle.LockQueue.Lock,
            *(_QWORD *)&LockHandle.OldIrql);
        }
        goto LABEL_49;
      }
      *(_DWORD *)v49 = 5;
      goto LABEL_159;
    case 0x980000E8:
      inited = UdpHandleSockOptSioWake(v10, Source2, a7, &LockHandle);
      goto LABEL_168;
    case 0x980000E9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v54 = *(_QWORD *)(v10 + 40);
      v55 = *(_WORD *)(v54 + 24) == 23 && (*(_DWORD *)(v10 + 24) & 0x10) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v54,
                             *(_QWORD *)(v10 + 112),
                             *(_QWORD *)(v10 + 80),
                             v55,
                             (__int64)UdpWakePortPool);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v56 = *(_QWORD *)(v10 + 360);
        if ( v56 )
        {
          v57 = *(unsigned int *)Source2;
          v67 = 0LL;
          v11 = UdpDequeueTimestamp(v56, v57, &v67);
          if ( v11 >= 0 )
          {
            *v65 = (signed __int64)v67;
            *a10 = 8LL;
          }
          goto LABEL_49;
        }
        goto LABEL_90;
      }
      goto LABEL_59;
  }
LABEL_10:
  v12 = *(_DWORD *)(v10 + 24);
  v73 = 0LL;
  v74 = 0LL;
  v72 = 0LL;
  v70 = 0LL;
  if ( (v12 & 1) != 0 )
  {
    v13 = *(_WORD *)(v10 + 174);
  }
  else if ( *(_WORD *)(*(_QWORD *)(v10 + 40) + 24LL) != 23 || (v12 & 0x10) != 0 )
  {
    v13 = *(_WORD *)(*(_QWORD *)(v10 + 40) + 24LL);
  }
  else
  {
    v13 = 0;
  }
  v66 = 40LL;
  v11 = InetResolveSetSockOptSs(
          (int)v10 + 232,
          *(_QWORD *)(v10 + 40),
          (unsigned int)&UdpInetTransport,
          v13,
          (v12 & 0x20) != 0,
          v64,
          (__int64)&v70,
          (__int64)&v72,
          (__int64)&v73,
          (__int64)&v74);
  if ( v11 >= 0 && (!v64 || v64 == 41) && a5 == 23 )
    v11 = InetInspectSocketPropertyValue(*(_QWORD *)(v10 + 72), Source2, a7);
  v14 = *(int **)(v10 + 80);
  if ( v14 )
  {
    v15 = 0LL;
    v68 = *v14;
    if ( v70 == *(_QWORD *)(v66 + v10) )
      v15 = v14;
    v66 = (__int64)v15;
  }
  else
  {
    v66 = 0LL;
    v68 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v16 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
  P = v16;
  v17 = v16;
  if ( !v16 )
    return (unsigned int)-1073741801;
  v16[1] = v10;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 16)) <= 1 )
    __fastfail(0xEu);
  v16[2] = v71;
  v16[3] = v69;
  v18 = *(_QWORD *)(v10 + 104);
  v69 = *(_QWORD *)(v10 + 72);
  memset(v76, 0, 0x98uLL);
  v76[0] = *(_QWORD *)(v70 + 40);
  v76[2] = v66;
  LODWORD(v76[3]) = v68;
  if ( v18 )
    v76[4] = *(_QWORD *)(v18 + 8);
  else
    v76[4] = 0LL;
  v19 = v64;
  v76[6] = v72;
  v76[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
  LODWORD(v76[11]) = a9;
  v76[10] = v65;
  v76[15] = v69;
  v20 = *(_QWORD *)(v70 + 48);
  v76[12] = v17;
  v76[7] = __PAIR64__(a5, v64);
  v76[8] = Source2;
  LODWORD(v76[9]) = a7;
  v76[1] = 0LL;
  v21 = *(__int64 (__fastcall **)(_QWORD *))(v20 + 256);
  if ( (char *)v21 == (char *)IpNlpSetSessionInfo )
    v22 = IpNlpSetSessionInfo(v76);
  else
    v22 = v21(v76);
  if ( v22 < 0 )
    goto LABEL_35;
  if ( v67 )
    *v67 = LODWORD(v76[11]);
  if ( v73 )
    *v73 = v76[14];
  if ( v74 )
  {
    v11 = v22;
    *v74 = HIDWORD(v76[14]);
  }
  else
  {
LABEL_35:
    v11 = v22;
    if ( v22 < 0 )
      goto LABEL_40;
  }
  if ( (!v19 || v19 == 41) && a5 == 75 )
    *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24) & 0xFFFDFFFF | (*(_BYTE *)Source2 != 0 ? 0x20000 : 0);
LABEL_40:
  if ( v22 != 259 )
  {
    UdpSetSockOptEndpointSetSessionInfoComplete(P);
    return 259;
  }
  return (unsigned int)v11;
}
