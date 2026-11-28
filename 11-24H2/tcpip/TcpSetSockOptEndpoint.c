/*
 * XREFs of TcpSetSockOptEndpoint @ 0x14008CE70
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x14008C970 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpSetSioLevelOption @ 0x140036640 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x140036AA4 (TcpSetSoLevelOption.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x140080070 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpEndpointSoAccessCheck @ 0x14008B60C (TcpEndpointSoAccessCheck.c)
 *     TcpSetTcpLevelOption @ 0x14008B6F0 (TcpSetTcpLevelOption.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     TcpCleanupEndpoint @ 0x14008E3B0 (TcpCleanupEndpoint.c)
 *     IpNlpInitializeSessionInfo @ 0x14008F710 (IpNlpInitializeSessionInfo.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140101B30 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 *     InetInspectSocketOption @ 0x14011D960 (InetInspectSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x140121668 (InetInspectSocketPropertyValue.c)
 *     QimInspectSetQoS @ 0x14012BC98 (QimInspectSetQoS.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x140131318 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x1401326C8 (InetHandleSockOptSioWakeIf.c)
 *     InetInspectFirewallSystemPort @ 0x1401417F0 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x14014E4CC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        unsigned __int8 *SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *Source2,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        void *a10)
{
  int v10; // edi
  unsigned int v13; // ebx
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
  __int64 (__fastcall *v27)(__int64 *, __int64); // rax
  int v28; // eax
  int *v29; // rax
  unsigned int v30; // r12d
  bool v31; // zf
  int *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 Pool2; // rax
  _QWORD *v38; // r14
  __int64 v39; // rax
  char *v40; // rdx
  signed __int64 *v41; // r8
  int v42; // edi
  struct _KPROCESS *v43; // rcx
  int v44; // eax
  volatile signed __int32 *v45; // r11
  signed __int32 v46; // edi
  volatile unsigned __int32 v47; // r10d
  unsigned __int32 v48; // edi
  unsigned int v49; // eax
  volatile unsigned __int32 v50; // ecx
  unsigned int v51; // ebx
  char *v52; // rdi
  KSPIN_LOCK v53; // r8
  KSPIN_LOCK v54; // rdx
  __int64 v55; // rax
  char *v56; // r13
  __int64 (__fastcall *v57)(__int64 *); // rax
  int v58; // eax
  _QWORD *v59; // r14
  PVOID v60; // rsi
  __int64 v61; // r15
  __int64 v62; // r14
  volatile signed __int32 *v63; // r9
  signed __int32 v64; // r10d
  volatile unsigned __int32 v65; // r8d
  unsigned __int32 v66; // r10d
  volatile unsigned __int32 v67; // ecx
  char *v68; // rbx
  signed __int32 v69; // edi
  signed __int32 v70; // r10d
  KIRQL v71; // r8
  unsigned __int8 v72; // cl
  char v73; // al
  __int64 v74; // rcx
  KSPIN_LOCK v75; // rcx
  int v76; // eax
  __int64 v77; // r14
  int v78; // eax
  KSPIN_LOCK v79; // r8
  char v80; // cl
  __int64 v81; // rcx
  __int64 v82; // r15
  int v83; // edx
  void *v84; // rcx
  _QWORD *v85; // r14
  KIRQL v86; // bl
  KIRQL v87; // [rsp+40h] [rbp-C0h]
  KIRQL v88; // [rsp+41h] [rbp-BFh]
  KIRQL v89; // [rsp+41h] [rbp-BFh]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v91; // [rsp+50h] [rbp-B0h]
  char *v92; // [rsp+58h] [rbp-A8h]
  signed __int64 *v93; // [rsp+60h] [rbp-A0h]
  _DWORD *v94; // [rsp+68h] [rbp-98h]
  int v95; // [rsp+70h] [rbp-90h]
  __int64 v96; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  __int64 v98; // [rsp+88h] [rbp-78h]
  __int64 v99; // [rsp+90h] [rbp-70h]
  __int64 v100; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v101; // [rsp+A0h] [rbp-60h]
  __int64 v102[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v103; // [rsp+C8h] [rbp-38h]
  int v104; // [rsp+CCh] [rbp-34h]
  __int64 v105; // [rsp+D0h] [rbp-30h]
  __int64 v106; // [rsp+D8h] [rbp-28h]
  KSPIN_LOCK v107; // [rsp+E0h] [rbp-20h]
  int v108; // [rsp+E8h] [rbp-18h]
  unsigned int v109; // [rsp+ECh] [rbp-14h]
  char *v110; // [rsp+F0h] [rbp-10h]
  int v111; // [rsp+F8h] [rbp-8h]
  int v112; // [rsp+FCh] [rbp-4h]
  signed __int64 *v113; // [rsp+100h] [rbp+0h]
  unsigned int v114; // [rsp+108h] [rbp+8h]
  int v115; // [rsp+10Ch] [rbp+Ch]
  _QWORD *v116; // [rsp+110h] [rbp+10h]
  void (__fastcall *v117)(void (__fastcall **)(_QWORD)); // [rsp+118h] [rbp+18h]
  __int64 v118; // [rsp+120h] [rbp+20h]
  KSPIN_LOCK v119; // [rsp+128h] [rbp+28h]
  __int128 v120; // [rsp+130h] [rbp+30h]
  __int64 v121; // [rsp+140h] [rbp+40h]
  __int128 v122; // [rsp+150h] [rbp+50h] BYREF

  v10 = 0;
  v13 = a5;
  v93 = a8;
  Object = a10;
  v99 = a3;
  v98 = a2;
  v92 = Source2;
  if ( dword_140229424 )
  {
    v122 = 0LL;
    if ( (byte_1402339CC & 8) != 0 )
    {
      v44 = a7;
      v122 = (unsigned __int64)SpinLock;
      if ( !Source2 )
        v44 = 0;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SETSOCKOPT,
        (unsigned int)&v122,
        (_DWORD)SpinLock,
        a4,
        a5,
        v44,
        (__int64)Source2);
    }
  }
  v88 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v15 = v88;
  v87 = v88;
  if ( a4 == 6 )
  {
    v10 = TcpSetTcpLevelOption((__int64)(SpinLock + 168), a5, v92, a7, 0LL);
    if ( v10 < 0 || a5 != 18 )
      goto LABEL_11;
    if ( a7 )
    {
      *((_DWORD *)SpinLock + 4) = *((_DWORD *)SpinLock + 4) & 0xFFFFFFBF | (*v92 != 0 ? 0x40 : 0);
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
        if ( (*((_DWORD *)SpinLock + 4) & 1) == 0 )
        {
          SpinLock[203] = SpinLock[203] & 0xBF | (*(_DWORD *)Source2 != 0 ? 0x40 : 0);
          goto LABEL_11;
        }
        goto LABEL_146;
      }
    }
    else
    {
      if ( a5 != 12295 )
      {
        v10 = TcpSetSoLevelOption(SpinLock + 168, a5, v92, a7, 0LL);
        goto LABEL_11;
      }
      if ( a7 )
      {
        if ( (*((_DWORD *)SpinLock + 4) & 1) == 0 )
        {
          if ( (SpinLock[204] & 1) == 0
            && (SpinLock[202] & 0x40) == 0
            && (SpinLock[205] & 2) == 0
            && !PortTrackerEnabled
            && *(_WORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **((_DWORD **)SpinLock + 11)) + 148LL) )
          {
            SpinLock[205] = SpinLock[205] & 0xFE | (*v92 != 0);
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
        if ( (*((_DWORD *)SpinLock + 4) & 1) == 0 )
        {
          SpinLock[202] = SpinLock[202] & 0xFD | (*(_DWORD *)Source2 != 0 ? 2 : 0);
LABEL_11:
          v16 = v15;
LABEL_12:
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v16);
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
  if ( a5 == -1744830460 || a5 + 1744830448 <= 1 )
  {
LABEL_81:
    v10 = TcpSetSioLevelOption((__int64)(SpinLock + 168), a5, Source2, a7, (__int64)v93, a9, 0LL);
    if ( v10 >= 0 && a5 == -1744830446 && (SpinLock[204] & 4) != 0 )
    {
      v43 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 5);
      *(_QWORD *)((char *)&v122 + 4) = 0LL;
      LODWORD(v122) = (unsigned int)PsGetProcessId(v43);
      v10 = NetioNcmNotificationChannelContextRequest(&v122, 0LL, 2LL);
      if ( v10 < 0 )
        SpinLock[204] &= ~4u;
    }
    goto LABEL_11;
  }
  switch ( a5 )
  {
    case 0x98000012:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
      v42 = (int)TcpEndpointSoAccessCheck(*((PEPROCESS *)SpinLock + 5)) >> 31;
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      v10 = v42 & 0xC0000022;
      if ( v10 < 0 )
        goto LABEL_11;
      goto LABEL_81;
    case 0x9800012C:
      goto LABEL_81;
    case 0x98000014:
      v10 = -1073741637;
      goto LABEL_11;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
    goto LABEL_81;
  switch ( a5 )
  {
    case 0x98000013:
      LOBYTE(v82) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v84 = (void *)*((_QWORD *)Source2 + 2);
          Object = 0LL;
          v10 = ObReferenceObjectByHandle(v84, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v10 >= 0 )
          {
            v85 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v82 = v85[3];
              v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
              v10 = NetioNrtAssociateContext(SpinLock, 0LL, v82, SpinLock + 288);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v86);
            }
            else
            {
              v10 = -1073741816;
            }
            ObfDereferenceObject(v85);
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
      if ( dword_140229424 && (byte_1402339CA & 0x20) != 0 )
      {
        v122 = (unsigned __int64)SpinLock;
        McTemplateK0pqpq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v83,
          (unsigned int)&v122,
          (_DWORD)SpinLock,
          0,
          v82,
          v10);
      }
      return (unsigned int)v10;
    case 0x8800001A:
    case 0x8800000B:
      if ( !*((_QWORD *)SpinLock + 10) )
      {
        v10 = -1073741808;
        goto LABEL_11;
      }
      v74 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
      if ( v74 > 1 )
      {
        if ( EndpointReferenceHistory )
          RhAppendHistory((unsigned int *)EndpointReferenceHistory, v74, (__int64)SpinLock);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
        v75 = *((_QWORD *)SpinLock + 10);
        v76 = a5 == -2013265909 ? QimInspectSetQoS(v75, Source2, a7) : QimInspectAssociateQoS(v75, Source2, a7);
        v10 = v76;
        v77 = _InterlockedDecrement64((volatile signed __int64 *)SpinLock + 1);
        if ( v77 >= 0 )
        {
          if ( EndpointReferenceHistory )
            RhAppendHistory((unsigned int *)EndpointReferenceHistory, v77, (__int64)SpinLock);
          if ( !v77 )
            TcpCleanupEndpoint(SpinLock);
          return (unsigned int)v10;
        }
      }
LABEL_58:
      KeBugCheck(0x1Cu);
    case 0x98000022:
      v10 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 10), Source2, a7);
      goto LABEL_11;
  }
  if ( a5 + 1744830264 <= 0x1F && (v18 = -2143289315, _bittest(&v18, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
    return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 10), a5, Source2, a7, v93, a9, Object);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
    v81 = *((_QWORD *)SpinLock + 10);
    if ( v81 && a9 >= 8 && v93 )
    {
      *v93 = WfpAleQueryOrInsertEndpointHandle(v81);
      if ( Object )
        *(_QWORD *)Object = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v10;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    Pool2 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
    v38 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741801;
      goto LABEL_11;
    }
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    v39 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v39 > 1 )
    {
      if ( EndpointReferenceHistory )
        RhAppendHistory((unsigned int *)EndpointReferenceHistory, v39, (__int64)SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
      v40 = v92;
      v41 = v93;
      v38[2] = v98;
      v38[3] = v99;
      v38[8] = a9;
      *((_DWORD *)v38 + 8) = a5;
      v38[5] = v40;
      v38[6] = a7;
      v38[7] = v41;
      if ( !KeGetCurrentIrql() )
      {
        *v38 = 0LL;
        TcpPortReservationWorkQueueRoutine(v38);
        return 259;
      }
      NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v38);
      return 259;
    }
    goto LABEL_58;
  }
  switch ( a5 )
  {
    case 0x580000D2u:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
      if ( a9 )
      {
        *(_BYTE *)v93 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( Object )
          *(_QWORD *)Object = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v10;
    case 0x980000E8:
      v78 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
      v16 = v88;
      v10 = v78;
      goto LABEL_12;
    case 0x980000E9:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
      v79 = *((_QWORD *)SpinLock + 4);
      v80 = *(_WORD *)(v79 + 24) == 23 && (SpinLock[202] & 2) == 0;
      return (unsigned int)InetHandleSockOptSioWakeIf(
                             (_DWORD)Source2,
                             a7,
                             v79,
                             *((_QWORD *)SpinLock + 13),
                             *((_QWORD *)SpinLock + 11),
                             v80,
                             (__int64)TcpWakePortPool);
  }
LABEL_33:
  v19 = 0LL;
  if ( (*((_DWORD *)SpinLock + 4) & 1) != 0 )
  {
    v20 = *((_WORD *)SpinLock + 56);
  }
  else
  {
    v14 = SpinLock[202];
    LOBYTE(v14) = v14 & 2;
    v20 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
    if ( v20 == 23 && !(_BYTE)v14 )
      v20 = 0;
  }
  v21 = *((_QWORD *)SpinLock + 4);
  v22 = (PKSPIN_LOCK)(SpinLock + 208);
  v23 = *((_DWORD *)SpinLock + 4) & 8;
  if ( v20 )
  {
    v24 = v23 != 0;
    if ( !v23 )
    {
LABEL_41:
      v25 = (PKSPIN_LOCK)(SpinLock + 216);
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
      v94 = 0LL;
      goto LABEL_79;
    }
    goto LABEL_41;
  }
  v21 = *((_QWORD *)SpinLock + 29);
  if ( !v21 )
  {
    v89 = KfRaiseIrql(2u);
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
        _InterlockedAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_140233358);
    KeLowerIrql(v89);
    v88 = v87;
    *((_QWORD *)SpinLock + 29) = v21;
  }
  v25 = (PKSPIN_LOCK)(SpinLock + 240);
  v22 = (PKSPIN_LOCK)(SpinLock + 224);
LABEL_42:
  v94 = v25;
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
  v100 = *(_QWORD *)(v21 + 40);
  v26 = *(_QWORD *)(v21 + 48);
  v101 = 0LL;
  v27 = *(__int64 (__fastcall **)(__int64 *, __int64))(v26 + 240);
  if ( (char *)v27 == (char *)IpNlpInitializeSessionInfo )
    v28 = IpNlpInitializeSessionInfo(&v100, v14);
  else
    v28 = v27(&v100, v14);
  v10 = v28;
  if ( v28 < 0 )
  {
    *v22 = 0LL;
  }
  else
  {
    v19 = v101;
    *v22 = v101;
  }
  if ( v28 >= 0 )
  {
LABEL_49:
    if ( (!a4 || a4 == 41) && a5 == 23 )
      v10 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 10), v92, a7);
  }
LABEL_51:
  v29 = (int *)*((_QWORD *)SpinLock + 11);
  v30 = 0;
  if ( v29 )
  {
    v31 = v21 == *((_QWORD *)SpinLock + 4);
    v95 = *v29;
    v32 = 0LL;
    if ( v31 )
      v32 = v29;
    v96 = (__int64)v32;
  }
  else
  {
    v96 = 0LL;
    v95 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v88);
  if ( v10 >= 0 )
  {
    v33 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165204LL);
    P = v33;
    v34 = v33;
    if ( !v33 )
      return (unsigned int)-1073741801;
    v33[1] = SpinLock;
    v35 = _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1);
    if ( v35 <= 1 )
      goto LABEL_58;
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
            break;
          v69 = _InterlockedExchangeAdd(v45 + 1, 1u);
          v50 = *v45;
          v48 = v69 + 1;
          ++v51;
          v47 = *v45;
        }
        while ( v51 < *v45 );
        v34 = P;
        v91 = v51;
        v49 = v51;
        v13 = a5;
      }
      if ( v49 < v47 )
      {
        v52 = (char *)&v45[18 * (v48 % v47)];
        *((_DWORD *)v52 + 2) = v35;
        *((_DWORD *)v52 + 4) = PsGetCurrentThreadProcessId();
        *((_DWORD *)v52 + 5) = (unsigned int)PsGetCurrentThreadId();
        RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v52 + 3, 0LL);
        v34 = P;
        *((_QWORD *)v52 + 9) = SpinLock;
      }
    }
    v34[2] = v98;
    v34[3] = v99;
    v53 = *((_QWORD *)SpinLock + 12);
    v54 = *((_QWORD *)SpinLock + 10);
    v104 = 0;
    v106 = 0LL;
    v112 = 0;
    v115 = 0;
    v118 = 0LL;
    v121 = 0LL;
    v102[0] = *(_QWORD *)(v21 + 40);
    v102[2] = v96;
    v103 = v95;
    v120 = 0LL;
    if ( v53 )
      v105 = *(_QWORD *)(v53 + 8);
    else
      v105 = 0LL;
    v117 = TcpSetSockOptEndpointSetSessionInfoComplete;
    v111 = a7;
    v116 = v34;
    v114 = a9;
    v55 = *(_QWORD *)(v21 + 48);
    v107 = v19;
    v56 = v92;
    v108 = a4;
    v109 = v13;
    v110 = v92;
    v113 = v93;
    v119 = v54;
    v102[1] = 0LL;
    v57 = *(__int64 (__fastcall **)(__int64 *))(v55 + 256);
    if ( v57 == IpNlpSetSessionInfo )
      v58 = IpNlpSetSessionInfo(v102);
    else
      v58 = v57(v102);
    v59 = Object;
    v10 = v58;
    if ( v58 >= 0 )
    {
      if ( Object )
        *(_QWORD *)Object = v114;
      if ( v94 )
        *v94 = v118;
    }
    if ( v58 != 259 )
    {
      if ( v58 >= 0 && (!a4 || a4 == 41) && v13 == 71 )
      {
        v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v72 = SpinLock[203] | 4;
        SpinLock[203] = v72;
        if ( (unsigned __int8)*v56 > 1u )
          v73 = 0;
        else
          v73 = 2;
        SpinLock[203] = v73 | v72 & 0xFD;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v71);
      }
      if ( !v59 )
      {
        TcpSetSockOptEndpointSetSessionInfoComplete((void (__fastcall **)(_QWORD))P);
        return 259;
      }
      v60 = P;
      (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), (unsigned int)v10, *v59);
      v61 = *((_QWORD *)P + 1);
      v62 = _InterlockedDecrement64((volatile signed __int64 *)(v61 + 8));
      if ( v62 < 0 )
        goto LABEL_58;
      v63 = (volatile signed __int32 *)EndpointReferenceHistory;
      if ( EndpointReferenceHistory )
      {
        v64 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
        v65 = *v63;
        v66 = v64 + 1;
        if ( *v63 )
        {
          v67 = *v63;
          do
          {
            if ( !v63[18 * (v66 % v67) + 3] )
              break;
            v70 = _InterlockedExchangeAdd(v63 + 1, 1u);
            v67 = *v63;
            v66 = v70 + 1;
            ++v30;
            v65 = *v63;
          }
          while ( v30 < *v63 );
        }
        if ( v30 < v65 )
        {
          v68 = (char *)&v63[18 * (v66 % v65)];
          *((_DWORD *)v68 + 2) = v62;
          *((_DWORD *)v68 + 4) = PsGetCurrentThreadProcessId();
          *((_DWORD *)v68 + 5) = (unsigned int)PsGetCurrentThreadId();
          RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v68 + 3, 0LL);
          *((_QWORD *)v68 + 9) = v61;
        }
      }
      if ( !v62 )
        TcpCleanupEndpoint(v61);
      ExFreePoolWithTag(v60, 0x57456354u);
      return 259;
    }
  }
  return (unsigned int)v10;
}
