/*
 * XREFs of UdpSetSockOptEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetHandleSockOptSioWakeIf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     InetResolveSetSockOptSs
 *     IpNlpSetSessionInfo
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     UdpCacheDefaultUsoInformation
 *     UdpDequeueTimestamp
 *     UdpDereferenceEndpoint
 *     UdpFindReceiveProcessorEndpoint
 *     UdpHandleSockOptSioWake
 *     UdpInitTimestampQueue
 *     UdpPortReservationWorkQueueRoutine
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSetSockOptEndpointSetSessionInfoComplete
 *     UdpUninitTimestampQueue
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        __int16 *Source2,
        unsigned __int64 a7,
        size_t **a8,
        unsigned __int64 a9,
        size_t *a10)
{
  GUID v10; // rdi
  int v11; // ebx
  int v12; // r9d
  __int16 v13; // r8
  int *v14; // rcx
  int *v15; // rdx
  _QWORD *v16; // rax
  __int64 *v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // r14d
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64 **); // rax
  int v22; // eax
  size_t *v23; // r8
  int v24; // edx
  int v25; // ecx
  unsigned int v26; // edx
  int v27; // ecx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // ecx
  unsigned int v33; // eax
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  bool v37; // zf
  __int16 v38; // ax
  __int64 v39; // r8
  _QWORD ***v40; // rcx
  __int64 v41; // rax
  int inited; // eax
  int v43; // eax
  int v44; // ecx
  __int64 v45; // rcx
  signed __int64 *v46; // rdi
  _QWORD *Pool2; // rax
  __int64 v49; // rbx
  size_t **v50; // rcx
  int *v51; // r13
  __int64 v52; // r15
  int v53; // eax
  unsigned int ProcessId; // eax
  __int64 v55; // rax
  __int64 v56; // r8
  char v57; // r14
  void **v58; // rcx
  int v59; // edx
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-C8h]
  int v65; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v67; // [rsp+68h] [rbp-98h]
  size_t **v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  size_t *v70; // [rsp+80h] [rbp-80h] BYREF
  int v71; // [rsp+88h] [rbp-78h]
  __int64 *v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  __int64 *v75; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v76; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v77; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  __int64 *v79[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v80[8]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int128 v81; // [rsp+1B0h] [rbp+B0h] BYREF

  v10 = (GUID)(unsigned __int64)SpinLock;
  v11 = 0;
  v68 = a8;
  v67 = a4;
  v72 = a3;
  v74 = a2;
  v70 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_140229424 )
  {
    v81 = 0LL;
    if ( (unk_1402339CC & 8) != 0 )
    {
      v81 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v81,
        SpinLock,
        a4,
        a5,
        Source2 != 0LL ? a7 : 0,
        Source2);
    }
  }
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)&v10.Data1, &LockHandle);
  while ( *(_DWORD *)(*(_QWORD *)&v10.Data1 + 8LL) )
  {
    ;
  }
  switch ( v67 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
        if ( a5 == 2 )
        {
          if ( a7 >= 4 )
          {
            *(_DWORD *)(*(_QWORD *)&v10.Data1 + 368LL) = *(_DWORD *)Source2;
            UdpCacheDefaultUsoInformation(*(__int64 *)&v10.Data1);
            goto LABEL_51;
          }
        }
        else
        {
          if ( a5 != 3 )
          {
            goto LABEL_113;
          }
          if ( a7 >= 4 )
          {
            *(_DWORD *)(*(_QWORD *)&v10.Data1 + 384LL) = *(_DWORD *)Source2;
            goto LABEL_51;
          }
        }
        goto LABEL_61;
      }
      if ( !a7 )
      {
        goto LABEL_61;
      }
      v32 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
      v33 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0xFFFFFFBF;
      goto LABEL_78;
    case 0x29u:
      if ( a5 != 27 )
      {
        goto LABEL_10;
      }
      if ( !a7 )
      {
        goto LABEL_61;
      }
      v24 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
      if ( (v24 & 1) != 0 )
      {
        goto LABEL_91;
      }
      v25 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v26 = v24 & 0xFFFFFFEF;
LABEL_49:
      v27 = v26 | v25;
LABEL_50:
      *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) = v27;
      goto LABEL_51;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 32:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v32 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
          v33 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0xFFFFFF7F;
          break;
        case 4:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v29 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
          if ( (v29 & 1) == 0 )
          {
            if ( (v29 & 0x6000) != 0 )
            {
              goto LABEL_92;
            }
            v25 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v26 = v29 & 0xFFFFFEFF;
            goto LABEL_49;
          }
LABEL_91:
          v11 = -1073741256;
          goto LABEL_51;
        case 12296:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v34 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
          if ( (v34 & 1) != 0 )
          {
            goto LABEL_91;
          }
          if ( (v34 & 0x2300) != 0 )
          {
            goto LABEL_92;
          }
          v25 = *(_BYTE *)Source2 != 0 ? 0x4000 : 0;
          v26 = v34 & 0xFFFFBFFF;
          goto LABEL_49;
        case -5:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v31 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
          if ( (v31 & 1) != 0 )
          {
            goto LABEL_91;
          }
          if ( (v31 & 0x4000) != 0 )
          {
            goto LABEL_92;
          }
          v25 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
          v26 = v31 & 0xFFFFFDFF;
          goto LABEL_49;
        case 12293:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v30 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
          if ( (v30 & 1) != 0 )
          {
            goto LABEL_91;
          }
          v25 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
          v26 = v30 & 0xFFFFFBFF;
          goto LABEL_49;
        case 12292:
          goto LABEL_51;
        case 16:
          if ( !a7 )
          {
            goto LABEL_61;
          }
          v32 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v33 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0xFFFFEFFF;
          break;
        case 12305:
          if ( a7 )
          {
            *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0xFFF7FFFF | (*(_BYTE *)Source2 != 0 ? 0x80000 : 0);
            goto LABEL_51;
          }
          goto LABEL_61;
        default:
          goto LABEL_10;
      }
LABEL_78:
      v27 = v33 | v32;
      goto LABEL_50;
  }
  if ( v67 != 65532 )
  {
    goto LABEL_10;
  }
  switch ( a5 )
  {
    case -1744830229:
      if ( a7 >= 8 )
      {
        v35 = *(_DWORD *)Source2;
        v36 = *(_DWORD *)Source2 & 2;
        v37 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
        *(_DWORD *)Source2 &= 0xFFFFFFFC;
        if ( v37 )
        {
          if ( !v36 )
          {
            goto LABEL_110;
          }
          v38 = Source2[2];
          if ( v38 )
          {
            v39 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 360LL);
            if ( !v39 || v38 == *(_WORD *)(v39 + 18) )
            {
LABEL_110:
              *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) ^= (*(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) ^ (v35 << 18)) & 0x40000;
              v40 = (_QWORD ***)(*(_QWORD *)&v10.Data1 + 360LL);
              v41 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 360LL);
              if ( !v36 )
              {
                if ( v41 )
                {
                  UdpUninitTimestampQueue(v40);
                }
                goto LABEL_51;
              }
              if ( !v41 )
              {
                inited = UdpInitTimestampQueue(v40, Source2[2]);
LABEL_170:
                v11 = inited;
              }
LABEL_51:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)v11;
            }
LABEL_92:
            v11 = -1073741637;
            goto LABEL_51;
          }
        }
LABEL_113:
        v11 = -1073741811;
        goto LABEL_51;
      }
LABEL_61:
      v11 = -1073741306;
      goto LABEL_51;
    case -1744830443:
      if ( a7 < 2 )
      {
        goto LABEL_61;
      }
      v43 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
      if ( (v43 & 1) == 0 )
      {
        if ( (v43 & 0x4100) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) = v43 | 0x2000;
          *(_WORD *)(*(_QWORD *)&v10.Data1 + 170LL) = *Source2;
          goto LABEL_51;
        }
        goto LABEL_92;
      }
      goto LABEL_91;
    case -2013265909:
    case -2013265894:
      if ( *(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v10.Data1 + 16LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v60 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL);
        if ( a5 == -2013265909 )
        {
          v61 = QimInspectSetQoS(v60, (__int64)Source2, a7);
        }
        else
        {
          v61 = QimInspectAssociateQoS(v60, (__int64)Source2, a7);
        }
        v11 = v61;
        UdpDereferenceEndpoint(*(__int64 *)&v10.Data1);
        return (unsigned int)v11;
      }
      v11 = -1073741808;
      goto LABEL_51;
    case -1744830430:
      inited = InetInspectFirewallSystemPort(*(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL), Source2, a7);
      goto LABEL_170;
  }
  if ( (unsigned int)(a5 + 1744830264) <= 0x16 && (v44 = 4194317, _bittest(&v44, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           *(__int64 *)&v10.Data1,
                           *(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL),
                           a5,
                           Source2,
                           a7,
                           v68,
                           a9,
                           a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v45 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL);
    if ( v45 && a9 >= 8 && (v46 = (signed __int64 *)v68) != 0LL )
    {
      *v46 = WfpAleQueryOrInsertEndpointHandle(v45);
      if ( a10 )
      {
        *a10 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v11;
  }
  if ( (unsigned int)(a5 + 1744830364) <= 2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
    v49 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[1] = *(_QWORD *)&v10.Data1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v10.Data1 + 16LL)) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v50 = v68;
      *(_QWORD *)(v49 + 16) = v74;
      *(_QWORD *)(v49 + 24) = v72;
      *(_QWORD *)(v49 + 64) = a9;
      *(_DWORD *)(v49 + 32) = a5;
      *(_QWORD *)(v49 + 40) = Source2;
      *(_QWORD *)(v49 + 48) = a7;
      *(_QWORD *)(v49 + 56) = v50;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpPortReservationWorkQueue, v49);
      }
      else
      {
        *(_QWORD *)v49 = 0LL;
        UdpPortReservationWorkQueueRoutine((_QWORD *)v49);
      }
      return 259;
    }
    v11 = -1073741801;
    goto LABEL_51;
  }
  switch ( a5 )
  {
    case 1207959589:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(*(__int64 *)&v10.Data1, &LockHandle, (__int64)v68, a9, a10);
    case -1744830445:
      if ( !Source2 || a7 < 0x20 )
      {
        goto LABEL_61;
      }
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
      {
        goto LABEL_113;
      }
      return (unsigned int)UdpScheduleNotificationChannelSetupRequest(
                             *(__int64 *)&v10.Data1,
                             (__int64)Source2,
                             &LockHandle);
    case -1744830444:
      if ( !Source2 )
      {
        goto LABEL_61;
      }
      v51 = (int *)v68;
      if ( !v68 || a7 < 0x10 || a9 < 4 )
      {
        goto LABEL_61;
      }
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
      {
        goto LABEL_113;
      }
      v52 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 184LL);
      if ( v52 )
      {
        memset(v80, 0, sizeof(v80));
        v80[0] = v52;
        NetioNcmTlObjectRequest((__int64)v80, 2LL);
        v53 = v80[5];
        *v51 = v80[5];
        if ( v53 != 1 || (*(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 4) != 0 )
        {
LABEL_161:
          if ( v70 )
          {
            *v70 = 4LL;
          }
          goto LABEL_163;
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 4) != 0 )
      {
        v11 = -1073741637;
LABEL_163:
        if ( dword_140229424 && (unk_1402339C3 & 0x10) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)&v10.Data1 + 48LL));
          v65 = *v51;
          LODWORD(v64) = 0;
          LODWORD(v63) = ProcessId;
          v55 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 184LL);
          LODWORD(v62) = (*(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) >> 2) & 1;
          v81 = (unsigned __int128)v10;
          McTemplateK0ppqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
            (const GUID *)&v81,
            *(_QWORD *)&v10.Data1,
            v55,
            v62,
            v63,
            v64,
            v65,
            v11,
            LockHandle.LockQueue.Next,
            LockHandle.LockQueue.Lock,
            *(_QWORD *)&LockHandle.OldIrql);
        }
        goto LABEL_51;
      }
      *v51 = 5;
      goto LABEL_161;
    case -1744830232:
      inited = UdpHandleSockOptSioWake(*(__int64 *)&v10.Data1, (int *)Source2, a7, &LockHandle);
      goto LABEL_170;
    case -1744830231:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v56 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 40LL);
      v57 = *(_WORD *)(v56 + 24) == 23 && (*(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0x10) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (__int64)Source2,
                             a7,
                             v56,
                             *(_QWORD *)(*(_QWORD *)&v10.Data1 + 112LL),
                             *(_QWORD *)(*(_QWORD *)&v10.Data1 + 80LL),
                             v57,
                             (__int64)UdpWakePortPool);
    case -1744830230:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v58 = *(void ***)(*(_QWORD *)&v10.Data1 + 360LL);
        if ( v58 )
        {
          v59 = *(_DWORD *)Source2;
          v70 = 0LL;
          v11 = UdpDequeueTimestamp(v58, v59, &v70);
          if ( v11 >= 0 )
          {
            *v68 = v70;
            *a10 = 8LL;
          }
          goto LABEL_51;
        }
        goto LABEL_92;
      }
      goto LABEL_61;
  }
LABEL_10:
  v12 = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL);
  v76 = 0LL;
  v77 = 0LL;
  v75 = 0LL;
  v73 = 0LL;
  if ( (v12 & 1) != 0 )
  {
    v13 = *(_WORD *)(*(_QWORD *)&v10.Data1 + 174LL);
  }
  else if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)&v10.Data1 + 40LL) + 24LL) != 23 || (v12 & 0x10) != 0 )
  {
    v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)&v10.Data1 + 40LL) + 24LL);
  }
  else
  {
    v13 = 0;
  }
  v69 = 40LL;
  v11 = InetResolveSetSockOptSs(
          (_QWORD *)(*(_QWORD *)&v10.Data1 + 232LL),
          *(_QWORD **)(*(_QWORD *)&v10.Data1 + 40LL),
          (__int64)&UdpInetTransport,
          v13,
          (v12 & 0x20) != 0,
          v67,
          &v73,
          &v75,
          &v76,
          &v77);
  if ( v11 >= 0 && (!v67 || v67 == 41) && a5 == 23 )
  {
    v11 = InetInspectSocketPropertyValue(*(_QWORD *)(*(_QWORD *)&v10.Data1 + 72LL), (int *)Source2, a7);
  }
  v14 = *(int **)(*(_QWORD *)&v10.Data1 + 80LL);
  if ( v14 )
  {
    v15 = 0LL;
    v71 = *v14;
    if ( v73 == *(_QWORD *)(v69 + *(_QWORD *)&v10.Data1) )
    {
      v15 = v14;
    }
    v69 = (__int64)v15;
  }
  else
  {
    v69 = 0LL;
    v71 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  P = v16;
  v17 = v16;
  if ( !v16 )
  {
    return (unsigned int)-1073741801;
  }
  v16[1] = *(_QWORD *)&v10.Data1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)&v10.Data1 + 16LL)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v16[2] = v74;
  v16[3] = v72;
  v18 = *(_QWORD *)(*(_QWORD *)&v10.Data1 + 104LL);
  v72 = *(__int64 **)(*(_QWORD *)&v10.Data1 + 72LL);
  memset(v79, 0, 0x98uLL);
  v79[0] = *(__int64 **)(v73 + 40);
  v79[2] = (__int64 *)v69;
  LODWORD(v79[3]) = v71;
  if ( v18 )
  {
    v79[4] = *(__int64 **)(v18 + 8);
  }
  else
  {
    v79[4] = 0LL;
  }
  v19 = v67;
  v79[6] = v75;
  v79[13] = (__int64 *)UdpSetSockOptEndpointSetSessionInfoComplete;
  LODWORD(v79[11]) = a9;
  v79[10] = (__int64 *)v68;
  v79[15] = v72;
  v20 = *(_QWORD *)(v73 + 48);
  v79[12] = v17;
  v79[7] = (__int64 *)__PAIR64__(a5, v67);
  v79[8] = (__int64 *)Source2;
  LODWORD(v79[9]) = a7;
  v79[1] = 0LL;
  v21 = *(__int64 (__fastcall **)(__int64 **))(v20 + 256);
  if ( v21 == IpNlpSetSessionInfo )
  {
    v22 = IpNlpSetSessionInfo(v79);
  }
  else
  {
    v22 = v21(v79);
  }
  v23 = v70;
  if ( v22 < 0 )
  {
    goto LABEL_35;
  }
  if ( v70 )
  {
    *v70 = LODWORD(v79[11]);
  }
  if ( v76 )
  {
    *v76 = v79[14];
  }
  if ( v77 )
  {
    v11 = v22;
    *v77 = HIDWORD(v79[14]);
  }
  else
  {
LABEL_35:
    v11 = v22;
    if ( v22 < 0 )
    {
      goto LABEL_40;
    }
  }
  if ( (!v19 || v19 == 41) && a5 == 75 )
  {
    *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) = *(_DWORD *)(*(_QWORD *)&v10.Data1 + 24LL) & 0xFFFDFFFF | (*(_BYTE *)Source2 != 0 ? 0x20000 : 0);
  }
LABEL_40:
  if ( v22 != 259 )
  {
    if ( v23 )
    {
      *(_QWORD *)v10.Data4 = *v23;
    }
    UdpSetSockOptEndpointSetSessionInfoComplete(P, v22, *(__int64 *)v10.Data4);
    return 259;
  }
  return (unsigned int)v11;
}
