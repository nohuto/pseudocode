/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1400ECBE0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088D30 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 *     InetIsPortInSmartRange @ 0x1400CC5D0 (InetIsPortInSmartRange.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1400ECE40 (InetTryToAcquireWeakReferencePort.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 *     InetTraceFailDataCore @ 0x14012372C (InetTraceFailDataCore.c)
 *     TcpFinishDeferredPortSelection @ 0x14012FA04 (TcpFinishDeferredPortSelection.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int16 v6; // cx
  __int64 v7; // rcx
  int v8; // ecx
  unsigned int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  int *v12; // rax
  PKSPIN_LOCK v13; // rsi
  int v14; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  unsigned __int8 v16; // al
  int v17; // edx
  __int64 v19; // rax
  int v20; // ecx
  __int16 v21; // dx
  __int16 v22; // r9
  __int64 v23; // rbp
  int v24; // edx
  int v25; // esi
  __int64 *v26; // rax
  KIRQL v27; // r15
  __int64 v28; // rcx
  int v29; // r10d
  ADDRESS_FAMILY v30; // r14
  char v31; // r12
  ADDRESS_FAMILY v32; // di
  struct _ERESOURCE **v33; // rax
  __int64 v34; // r8
  struct _KPROCESS *v35; // r9
  struct _ERESOURCE *v36; // rcx
  __int16 v37; // ax
  int v38; // eax
  char *v39; // rax
  __int64 v40; // rsi
  int v41; // edi
  UCHAR v42; // al
  __int64 v43; // rdx
  _QWORD *CompartmentContext; // rax
  unsigned __int8 v45; // al
  int v46; // edx
  __int64 v47; // rax
  int v48; // ecx
  __int16 v49; // dx
  __int64 v50; // [rsp+20h] [rbp-88h]
  __int64 v51; // [rsp+28h] [rbp-80h]
  KIRQL v52[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-44h] BYREF
  GUID v54; // [rsp+68h] [rbp-40h] BYREF

  if ( !a2 || (v3 = *(_QWORD *)(a1 + 680), (v4 = *(_QWORD *)(v3 + 216)) == 0) )
  {
    v3 = *(_QWORD *)(a1 + 680);
    v4 = *(_QWORD *)(v3 + 240);
  }
  v5 = *(_QWORD *)(v3 + 72);
  if ( v5 )
  {
    if ( a2 )
      v6 = *(_WORD *)(v3 + 158);
    else
      v6 = *(_WORD *)(v5 + 122);
    *(_WORD *)(a1 + 116) = v6;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v3 + 186);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104));
    v45 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 116));
    v46 = v45;
    *(_BYTE *)(a1 + 130) = v45;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A6 & 0x10) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 680);
      v48 = v46;
      *(_QWORD *)v54.Data4 = 0LL;
      v49 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      *(_QWORD *)&v54.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v54,
        a1,
        v49,
        v48,
        *(_QWORD *)(v47 + 72));
    }
    return 0;
  }
  v7 = *(_QWORD *)(v3 + 64);
  if ( !v7 || (v8 = *(_DWORD *)(v7 + 16), (v8 & 1) == 0) )
  {
    v22 = *(_WORD *)(v3 + 158);
    *(_WORD *)(a1 + 116) = v22;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v3 + 186);
    if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
      v23 = 0LL;
    else
      v23 = **(_QWORD **)(a1 + 32);
    v24 = (*(unsigned __int8 *)(a1 + 794) >> 5) & 2 | 4;
    if ( (*(_BYTE *)(a1 + 795) & 0x40) == 0 )
      v24 = (*(unsigned __int8 *)(a1 + 794) >> 5) & 2;
    v25 = v24 | 0x20;
    if ( *(char *)(a1 + 794) >= 0 )
      v25 = v24;
    if ( v22
      && (v26 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104)),
          InetIsPortInSmartRange(*v26, __ROR2__(*(_WORD *)(a1 + 116), 8))) )
    {
      v9 = -1073741790;
    }
    else
    {
      v33 = (struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104));
      v34 = *(_QWORD *)(a1 + 680);
      v35 = *(struct _KPROCESS **)(a1 + 848);
      v36 = *v33;
      v37 = *(_WORD *)(a1 + 818);
      if ( v4 )
        v38 = InetAcquirePortFromReservation(
                v36,
                v4,
                v25,
                (__int64)v35,
                *(_QWORD *)(v34 + 88),
                (_WORD *)(a1 + 116),
                v37,
                v23,
                a1 + 824,
                3);
      else
        v38 = InetAcquirePort(
                (__int64)v36,
                v25,
                *(_QWORD *)(a1 + 904),
                v35,
                *(_QWORD *)(v34 + 88),
                (_WORD *)(a1 + 116),
                v37,
                v23,
                a1 + 824,
                3,
                0);
      v9 = v38;
      if ( v38 >= 0 )
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A6 & 0x10) != 0 )
        {
          LODWORD(v51) = 0;
          LOWORD(v50) = __ROR2__(*(_WORD *)(a1 + 116), 8);
          *(_QWORD *)v54.Data4 = 0LL;
          *(_QWORD *)&v54.Data1 = a1;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_PORT,
            &v54,
            a1,
            v50,
            v51,
            0LL);
        }
        *(_BYTE *)(a1 + 133) = 1;
        return v9;
      }
    }
    if ( qword_1402334A0 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, v9);
    if ( (byte_1402338A1 & 4) != 0 )
    {
      v27 = KfRaiseIrql(2u);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A1 & 4) != 0 )
      {
        v28 = *(_QWORD *)(a1 + 24);
        v29 = *(_DWORD *)(a1 + 120) & 8;
        if ( v29 )
        {
          v30 = 23;
          v31 = 1;
          v32 = 23;
        }
        else
        {
          v32 = *(_WORD *)(v28 + 24);
          v31 = 0;
          v30 = v32;
        }
        v39 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v28 + 24),
                v29 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        *(_QWORD *)v54.Data4 = 0LL;
        v40 = (__int64)v39;
        *(_QWORD *)&v54.Data1 = a1;
        v41 = SOCKADDR_SIZE(v32);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 24),
          v31,
          **(_QWORD **)(a1 + 32),
          *(unsigned __int16 *)(a1 + 116));
        v42 = SOCKADDR_SIZE(v30);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
          (__int64)&v54,
          v42,
          v43,
          v41,
          v40,
          v9,
          0,
          0,
          a1,
          0);
      }
      KeLowerIrql(v27);
    }
    return v9;
  }
  if ( (v8 & 2) != 0 )
  {
    v9 = TcpAcquireAndInspectWildcardPort(a1);
    if ( v9 == 259 )
      return v9;
  }
  else
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)(a1 + 680);
  v11 = *(_QWORD *)(v10 + 64);
  if ( (*(_DWORD *)(v11 + 16) & 2) != 0 )
  {
    TcpFinishDeferredPortSelection(v9, *(_QWORD *)(v10 + 64));
  }
  else
  {
    *(_WORD *)(a1 + 116) = *(_WORD *)(v11 + 114);
    *(_WORD *)(a1 + 118) = *(_WORD *)(v10 + 186);
    v12 = *(int **)(a1 + 1104);
    v13 = TcpCompartmentSet;
    v52[0] = 0;
    v53 = 0;
    v14 = *v12;
    if ( *v12 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet, &v53, v52);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v13, v14, 0);
      RtlReleaseScalableReadLock((__int64)v13, v53, v52[0]);
    }
    v16 = InetTryToAcquireWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(unsigned __int16 *)(a1 + 116));
    v17 = v16;
    *(_BYTE *)(a1 + 130) = v16;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A6 & 0x10) != 0 )
    {
      v19 = *(_QWORD *)(a1 + 680);
      v20 = v17;
      *(_QWORD *)v54.Data4 = 0LL;
      v21 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      *(_QWORD *)&v54.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v54,
        a1,
        v21,
        v20,
        *(_QWORD *)(v19 + 64));
    }
  }
  return v9;
}
