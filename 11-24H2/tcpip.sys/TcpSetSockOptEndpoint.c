/*
 * XREFs of TcpSetSockOptEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetHandleSockOptSioWakeIf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     RhAppendHistory
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCleanupEndpoint
 *     TcpEndpointSoAccessCheck
 *     TcpHandleSockOptSioWakeEndpoint
 *     TcpPortReservationWorkQueueRoutine
 *     TcpSetSioLevelOption
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int *Source2,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        void *a10)
{
  int v10; // edi
  int v13; // ebx
  __int64 v14; // rdx
  KIRQL v15; // r12
  KIRQL v16; // dl
  int v18; // ecx
  KSPIN_LOCK v19; // r13
  __int16 v20; // ax
  KSPIN_LOCK v21; // r14
  PKSPIN_LOCK v22; // r12
  int v23; // ecx
  bool v24; // al
  PKSPIN_LOCK v25; // rax
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *); // rax
  int v28; // eax
  int *v29; // rax
  unsigned int v30; // r12d
  bool v31; // zf
  __int64 *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  _QWORD *Pool2; // rax
  __int64 v38; // r14
  __int64 v39; // rax
  char *v40; // rdx
  signed __int64 *v41; // r8
  int v42; // edi
  _KPROCESS *v43; // rcx
  int v44; // eax
  volatile signed __int32 *v45; // r11
  signed __int32 v46; // edi
  volatile unsigned __int32 v47; // r10d
  unsigned __int32 v48; // edi
  unsigned int v49; // eax
  volatile unsigned __int32 v50; // ecx
  unsigned int v51; // ebx
  __int64 v52; // rdx
  char *v53; // rdi
  KSPIN_LOCK v54; // r8
  KSPIN_LOCK v55; // rdx
  __int64 v56; // rax
  char *v57; // r13
  __int64 (__fastcall *v58)(__int64 **); // rax
  int v59; // eax
  _QWORD *v60; // r14
  PVOID v61; // rsi
  __int64 v62; // r15
  __int64 v63; // r14
  volatile signed __int32 *v64; // r9
  signed __int32 v65; // r10d
  volatile unsigned __int32 v66; // r8d
  unsigned __int32 v67; // r10d
  volatile unsigned __int32 v68; // ecx
  __int64 v69; // rdx
  char *v70; // rbx
  signed __int32 v71; // edi
  signed __int32 v72; // r10d
  KIRQL v73; // r8
  char v74; // cl
  char v75; // al
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v78; // eax
  __int64 v79; // r14
  int v80; // eax
  __int64 v81; // r8
  char v82; // cl
  __int64 v83; // rcx
  __int64 v84; // r15
  __int64 v85; // rdx
  void *v86; // rcx
  _QWORD *v87; // r14
  KIRQL v88; // bl
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  __int64 v90; // [rsp+30h] [rbp-D0h]
  KIRQL v91; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v92; // [rsp+41h] [rbp-BFh]
  PVOID v93; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v94; // [rsp+50h] [rbp-B0h]
  char *v95; // [rsp+58h] [rbp-A8h]
  signed __int64 *v96; // [rsp+60h] [rbp-A0h]
  _DWORD *v97; // [rsp+68h] [rbp-98h]
  int v98; // [rsp+70h] [rbp-90h]
  __int64 *v99; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  __int64 v101; // [rsp+88h] [rbp-78h]
  __int64 v102; // [rsp+90h] [rbp-70h]
  __int64 v103; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v104; // [rsp+A0h] [rbp-60h]
  __int64 *v105[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v106; // [rsp+C8h] [rbp-38h]
  int v107; // [rsp+CCh] [rbp-34h]
  __int64 v108; // [rsp+D0h] [rbp-30h]
  __int64 v109; // [rsp+D8h] [rbp-28h]
  KSPIN_LOCK v110; // [rsp+E0h] [rbp-20h]
  int v111; // [rsp+E8h] [rbp-18h]
  int v112; // [rsp+ECh] [rbp-14h]
  char *v113; // [rsp+F0h] [rbp-10h]
  int v114; // [rsp+F8h] [rbp-8h]
  int v115; // [rsp+FCh] [rbp-4h]
  signed __int64 *v116; // [rsp+100h] [rbp+0h]
  unsigned int v117; // [rsp+108h] [rbp+8h]
  int v118; // [rsp+10Ch] [rbp+Ch]
  _QWORD *v119; // [rsp+110h] [rbp+10h]
  void (__fastcall *v120)(void (__fastcall **)(_QWORD)); // [rsp+118h] [rbp+18h]
  __int64 v121; // [rsp+120h] [rbp+20h]
  KSPIN_LOCK v122; // [rsp+128h] [rbp+28h]
  __int128 v123; // [rsp+130h] [rbp+30h]
  __int64 v124; // [rsp+140h] [rbp+40h]
  unsigned __int128 v125; // [rsp+150h] [rbp+50h] BYREF

  v10 = 0;
  v13 = a5;
  v96 = a8;
  v93 = a10;
  v102 = a3;
  v101 = a2;
  v95 = (char *)Source2;
  if ( dword_140229424 )
  {
    v125 = 0LL;
    if ( (unk_1402339CC & 8) != 0 )
    {
      v44 = a7;
      v125 = (unsigned __int64)SpinLock;
      if ( !Source2 )
      {
        v44 = 0;
      }
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v125,
        SpinLock,
        a4,
        a5,
        v44,
        Source2);
    }
  }
  v92 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v15 = v92;
  v91 = v92;
  if ( a4 == 6 )
  {
    v10 = TcpSetTcpLevelOption((__int64)(SpinLock + 21), a5, v95, a7, 0LL);
    if ( v10 < 0 || a5 != 18 )
    {
      goto LABEL_11;
    }
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 4) = SpinLock[2] & 0xFFFFFFBF | (*v95 != 0 ? 0x40 : 0);
      v10 = 0;
      goto LABEL_11;
    }
    goto LABEL_99;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 203) = *((_BYTE *)SpinLock + 203) & 0xBF | (*Source2 != 0 ? 0x40 : 0);
          goto LABEL_11;
        }
        goto LABEL_146;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v10 = TcpSetSoLevelOption((_BYTE *)SpinLock + 168, a5, v95, a7, 0LL);
        goto LABEL_11;
      }
      if ( a7 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 204) & 1) == 0
            && (*((_BYTE *)SpinLock + 202) & 0x40) == 0
            && (*((_BYTE *)SpinLock + 205) & 2) == 0
            && !PortTrackerEnabled
            && *(_WORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)SpinLock[11]) + 148LL) )
          {
            *((_BYTE *)SpinLock + 205) = *((_BYTE *)SpinLock + 205) & 0xFE | (*v95 != 0);
          }
          goto LABEL_11;
        }
        goto LABEL_146;
      }
    }
LABEL_99:
    v10 = -1073741306;
    goto LABEL_11;
  }
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
    {
      if ( a7 >= 4 )
      {
        if ( (SpinLock[2] & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 202) = *((_BYTE *)SpinLock + 202) & 0xFD | (*Source2 != 0 ? 2 : 0);
LABEL_11:
          v16 = v15;
LABEL_12:
          KeReleaseSpinLock(SpinLock, v16);
          return (unsigned int)v10;
        }
LABEL_146:
        v10 = -1073741256;
        goto LABEL_11;
      }
      goto LABEL_99;
    }
    goto LABEL_33;
  }
  if ( a5 == -1744830460 || (unsigned int)(a5 + 1744830448) <= 1 )
  {
LABEL_81:
    v10 = TcpSetSioLevelOption((__int64)(SpinLock + 21), a5, (char *)Source2, a7, (__int64)v96, a9, 0LL);
    if ( v10 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 204) & 4) != 0 )
    {
      v43 = (_KPROCESS *)SpinLock[5];
      *(_QWORD *)((char *)&v125 + 4) = 0LL;
      LODWORD(v125) = (unsigned int)PsGetProcessId(v43);
      v10 = NetioNcmNotificationChannelContextRequest((__int64)&v125, 0LL, 2LL);
      if ( v10 < 0 )
      {
        *((_BYTE *)SpinLock + 204) &= ~4u;
      }
    }
    goto LABEL_11;
  }
  switch ( a5 )
  {
    case -1744830446:
      KeReleaseSpinLock(SpinLock, v92);
      v42 = (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[5]) >> 31;
      v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v10 = v42 & 0xC0000022;
      if ( v10 < 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_81;
    case -1744830164:
      goto LABEL_81;
    case -1744830444:
      v10 = -1073741637;
      goto LABEL_11;
  }
  if ( (unsigned int)(a5 + 1744830442) <= 2 || a5 == -1744830234 )
  {
    goto LABEL_81;
  }
  switch ( a5 )
  {
    case -1744830445:
      v84 = 0LL;
      KeReleaseSpinLock(SpinLock, v92);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v86 = (void *)*((_QWORD *)Source2 + 2);
          v93 = 0LL;
          v10 = ObReferenceObjectByHandle(v86, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v93, 0LL);
          if ( v10 >= 0 )
          {
            v87 = v93;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v93 + 1)) )
            {
              v84 = v87[3];
              v88 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v10 = NetioNrtAssociateContext((__int64)SpinLock, 0LL, v84, (__int64)(SpinLock + 36));
              KeReleaseSpinLock(SpinLock, v88);
            }
            else
            {
              v10 = -1073741816;
            }
            ObfDereferenceObject(v87);
          }
        }
        else
        {
          v10 = -1073741637;
        }
      }
      else
      {
        v10 = -1073741306;
      }
      if ( dword_140229424 && (unk_1402339CA & 0x20) != 0 )
      {
        LODWORD(v90) = v10;
        LODWORD(Object) = 0;
        v125 = (unsigned __int64)SpinLock;
        McTemplateK0pqpq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v85,
          (const GUID *)&v125,
          SpinLock,
          Object,
          v84,
          v90);
      }
      return (unsigned int)v10;
    case -2013265894:
    case -2013265909:
      if ( !SpinLock[10] )
      {
        v10 = -1073741808;
        goto LABEL_11;
      }
      v76 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v76 > 1 )
      {
        if ( EndpointReferenceHistory )
        {
          RhAppendHistory((__int64)EndpointReferenceHistory, v76, (__int64)SpinLock);
        }
        KeReleaseSpinLock(SpinLock, v91);
        v77 = SpinLock[10];
        v78 = a5 == -2013265909
            ? QimInspectSetQoS(v77, (__int64)Source2, a7)
            : QimInspectAssociateQoS(v77, (__int64)Source2, a7);
        v10 = v78;
        v79 = _InterlockedDecrement64((volatile signed __int64 *)SpinLock + 1);
        if ( v79 >= 0 )
        {
          if ( EndpointReferenceHistory )
          {
            RhAppendHistory((__int64)EndpointReferenceHistory, v79, (__int64)SpinLock);
          }
          if ( !v79 )
          {
            TcpCleanupEndpoint((__int64)SpinLock);
          }
          return (unsigned int)v10;
        }
      }
LABEL_58:
      KeBugCheck(0x1Cu);
    case -1744830430:
      v10 = InetInspectFirewallSystemPort(SpinLock[10], Source2, a7);
      goto LABEL_11;
  }
  if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v18 = -2143289315, _bittest(&v18, a5 + 1744830264))
    || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v92);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           SpinLock[10],
                           a5,
                           (__int16 *)Source2,
                           a7,
                           v96,
                           a9,
                           (size_t *)v93);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v92);
    v83 = SpinLock[10];
    if ( v83 && a9 >= 8 && v96 )
    {
      *v96 = WfpAleQueryOrInsertEndpointHandle(v83);
      if ( v93 )
      {
        *(_QWORD *)v93 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v10;
  }
  if ( (unsigned int)(a5 + 1744830364) <= 2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
    v38 = (__int64)Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741801;
      goto LABEL_11;
    }
    Pool2[1] = SpinLock;
    v39 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v39 > 1 )
    {
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((__int64)EndpointReferenceHistory, v39, (__int64)SpinLock);
      }
      KeReleaseSpinLock(SpinLock, v91);
      v40 = v95;
      v41 = v96;
      *(_QWORD *)(v38 + 16) = v101;
      *(_QWORD *)(v38 + 24) = v102;
      *(_QWORD *)(v38 + 64) = a9;
      *(_DWORD *)(v38 + 32) = a5;
      *(_QWORD *)(v38 + 40) = v40;
      *(_QWORD *)(v38 + 48) = a7;
      *(_QWORD *)(v38 + 56) = v41;
      if ( !KeGetCurrentIrql() )
      {
        *(_QWORD *)v38 = 0LL;
        TcpPortReservationWorkQueueRoutine((_QWORD *)v38);
        return 259;
      }
      NetioInsertWorkQueue((__int64)&TcpPortReservationWorkQueue, v38);
      return 259;
    }
    goto LABEL_58;
  }
  switch ( a5 )
  {
    case 1476395218:
      KeReleaseSpinLock(SpinLock, v92);
      if ( a9 )
      {
        *(_BYTE *)v96 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( v93 )
        {
          *(_QWORD *)v93 = 1LL;
        }
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v10;
    case -1744830232:
      v80 = TcpHandleSockOptSioWakeEndpoint(SpinLock, Source2, a7, &v91);
      v16 = v91;
      v10 = v80;
      goto LABEL_12;
    case -1744830231:
      KeReleaseSpinLock(SpinLock, v92);
      v81 = SpinLock[4];
      v82 = *(_WORD *)(v81 + 24) == 23 && (*((_BYTE *)SpinLock + 202) & 2) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (__int64)Source2,
                             a7,
                             v81,
                             SpinLock[13],
                             SpinLock[11],
                             v82,
                             (__int64)TcpWakePortPool);
  }
LABEL_33:
  v19 = 0LL;
  if ( (SpinLock[2] & 1) != 0 )
  {
    v20 = *((_WORD *)SpinLock + 56);
  }
  else
  {
    v14 = *((unsigned __int8 *)SpinLock + 202);
    LOBYTE(v14) = v14 & 2;
    v20 = *(_WORD *)(SpinLock[4] + 24);
    if ( v20 == 23 && !(_BYTE)v14 )
    {
      v20 = 0;
    }
  }
  v21 = SpinLock[4];
  v22 = SpinLock + 26;
  v23 = SpinLock[2] & 8;
  if ( v20 )
  {
    v24 = v23 != 0;
    if ( !v23 )
    {
LABEL_41:
      v25 = SpinLock + 27;
      goto LABEL_42;
    }
  }
  else
  {
    v24 = v23 != 0;
  }
  if ( a4 )
  {
    if ( v24 )
    {
      v21 = 0LL;
      v97 = 0LL;
      goto LABEL_79;
    }
    goto LABEL_41;
  }
  v21 = SpinLock[29];
  if ( !v21 )
  {
    v92 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_140233350);
    v21 = qword_140233448;
    if ( qword_140233448 )
    {
      v36 = *(_QWORD *)(qword_140233448 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v36
                                        + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
      }
    }
    _InterlockedDecrement(dword_140233358);
    KeLowerIrql(v92);
    v92 = v91;
    SpinLock[29] = v21;
  }
  v25 = SpinLock + 30;
  v22 = SpinLock + 28;
LABEL_42:
  v97 = v25;
  if ( !v21 )
  {
LABEL_79:
    v10 = -1073741808;
    goto LABEL_51;
  }
  if ( *v22 )
  {
    v19 = *v22;
    goto LABEL_49;
  }
  v103 = *(_QWORD *)(v21 + 40);
  v26 = *(_QWORD *)(v21 + 48);
  v104 = 0LL;
  v27 = *(__int64 (__fastcall **)(__int64 *))(v26 + 240);
  if ( v27 == IpNlpInitializeSessionInfo )
  {
    v28 = IpNlpInitializeSessionInfo(&v103);
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64 *, __int64))v27)(&v103, v14);
  }
  v10 = v28;
  if ( v28 < 0 )
  {
    *v22 = 0LL;
  }
  else
  {
    v19 = v104;
    *v22 = v104;
  }
  if ( v28 >= 0 )
  {
LABEL_49:
    if ( (!a4 || a4 == 41) && a5 == 23 )
    {
      v10 = InetInspectSocketPropertyValue(SpinLock[10], (int *)v95, a7);
    }
  }
LABEL_51:
  v29 = (int *)SpinLock[11];
  v30 = 0;
  if ( v29 )
  {
    v31 = v21 == SpinLock[4];
    v98 = *v29;
    v32 = 0LL;
    if ( v31 )
    {
      v32 = (__int64 *)v29;
    }
    v99 = v32;
  }
  else
  {
    v99 = 0LL;
    v98 = 1;
  }
  KeReleaseSpinLock(SpinLock, v92);
  if ( v10 >= 0 )
  {
    v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
    P = v33;
    v34 = v33;
    if ( !v33 )
    {
      return (unsigned int)-1073741801;
    }
    v33[1] = SpinLock;
    v35 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v35 <= 1 )
    {
      goto LABEL_58;
    }
    v45 = (volatile signed __int32 *)EndpointReferenceHistory;
    if ( EndpointReferenceHistory )
    {
      v46 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
      v47 = *v45;
      v48 = v46 + 1;
      v49 = 0;
      if ( *v45 )
      {
        v50 = *v45;
        v51 = 0;
        do
        {
          if ( !v45[18 * (v48 % v50) + 3] )
          {
            break;
          }
          v71 = _InterlockedExchangeAdd(v45 + 1, 1u);
          v50 = *v45;
          v48 = v71 + 1;
          ++v51;
          v47 = *v45;
        }
        while ( v51 < *v45 );
        v34 = P;
        v94 = v51;
        v49 = v51;
        v13 = a5;
      }
      if ( v49 < v47 )
      {
        v52 = v48 % v47;
        v53 = (char *)&v45[18 * (unsigned int)v52];
        *((_DWORD *)v53 + 2) = v35;
        *((_DWORD *)v53 + 4) = PsGetCurrentThreadProcessId(9 * v52, v52);
        *((_DWORD *)v53 + 5) = (unsigned int)PsGetCurrentThreadId();
        RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v53 + 3, 0LL);
        v34 = P;
        *((_QWORD *)v53 + 9) = SpinLock;
      }
    }
    v34[2] = v101;
    v34[3] = v102;
    v54 = SpinLock[12];
    v55 = SpinLock[10];
    v107 = 0;
    v109 = 0LL;
    v115 = 0;
    v118 = 0;
    v121 = 0LL;
    v124 = 0LL;
    v105[0] = *(__int64 **)(v21 + 40);
    v105[2] = v99;
    v106 = v98;
    v123 = 0LL;
    if ( v54 )
    {
      v108 = *(_QWORD *)(v54 + 8);
    }
    else
    {
      v108 = 0LL;
    }
    v120 = TcpSetSockOptEndpointSetSessionInfoComplete;
    v114 = a7;
    v119 = v34;
    v117 = a9;
    v56 = *(_QWORD *)(v21 + 48);
    v110 = v19;
    v57 = v95;
    v111 = a4;
    v112 = v13;
    v113 = v95;
    v116 = v96;
    v122 = v55;
    v105[1] = 0LL;
    v58 = *(__int64 (__fastcall **)(__int64 **))(v56 + 256);
    if ( v58 == IpNlpSetSessionInfo )
    {
      v59 = IpNlpSetSessionInfo(v105);
    }
    else
    {
      v59 = v58(v105);
    }
    v60 = v93;
    v10 = v59;
    if ( v59 >= 0 )
    {
      if ( v93 )
      {
        *(_QWORD *)v93 = v117;
      }
      if ( v97 )
      {
        *v97 = v121;
      }
    }
    if ( v59 != 259 )
    {
      if ( v59 >= 0 && (!a4 || a4 == 41) && v13 == 71 )
      {
        v73 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v74 = *((_BYTE *)SpinLock + 203) | 4;
        v91 = v73;
        *((_BYTE *)SpinLock + 203) = v74;
        if ( (unsigned __int8)*v57 > 1u )
        {
          v75 = 0;
        }
        else
        {
          v75 = 2;
        }
        *((_BYTE *)SpinLock + 203) = v75 | v74 & 0xFD;
        KeReleaseSpinLock(SpinLock, v73);
      }
      if ( !v60 )
      {
        TcpSetSockOptEndpointSetSessionInfoComplete((void (__fastcall **)(_QWORD))P);
        return 259;
      }
      v61 = P;
      (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), (unsigned int)v10, *v60);
      v62 = *((_QWORD *)P + 1);
      v63 = _InterlockedDecrement64((volatile signed __int64 *)(v62 + 8));
      if ( v63 < 0 )
      {
        goto LABEL_58;
      }
      v64 = (volatile signed __int32 *)EndpointReferenceHistory;
      if ( EndpointReferenceHistory )
      {
        v65 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
        v66 = *v64;
        v67 = v65 + 1;
        if ( *v64 )
        {
          v68 = *v64;
          do
          {
            if ( !v64[18 * (v67 % v68) + 3] )
            {
              break;
            }
            v72 = _InterlockedExchangeAdd(v64 + 1, 1u);
            v68 = *v64;
            v67 = v72 + 1;
            ++v30;
            v66 = *v64;
          }
          while ( v30 < *v64 );
        }
        if ( v30 < v66 )
        {
          v69 = v67 % v66;
          v70 = (char *)&v64[18 * (unsigned int)v69];
          *((_DWORD *)v70 + 2) = v63;
          *((_DWORD *)v70 + 4) = PsGetCurrentThreadProcessId(9 * v69, v69);
          *((_DWORD *)v70 + 5) = (unsigned int)PsGetCurrentThreadId();
          RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v70 + 3, 0LL);
          *((_QWORD *)v70 + 9) = v62;
        }
      }
      if ( !v63 )
      {
        TcpCleanupEndpoint(v62);
      }
      ExFreePoolWithTag(v61, 'WEcT');
      return 259;
    }
  }
  return (unsigned int)v10;
}
