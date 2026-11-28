/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1400E374C
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine @ 0x1400E3720 (TcpTlProviderConnectCalloutRoutine.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetInheritSessionInformationAf @ 0x14001FBA0 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x14001FC30 (IpNlpInheritSessionInfo.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008A6F0 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x14008A760 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     TcpInitializeTcb @ 0x1400E3F78 (TcpInitializeTcb.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E41C0 (McTemplateK0p_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1400F2E90 (TcpInitializeOptions.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140106E0C (McTemplateK0pqz_EtwWriteTransfer.c)
 *     InetGetClientProcess @ 0x1401280EC (InetGetClientProcess.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x14014E4CC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int16 *v3; // rcx
  __int16 v6; // dx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r13
  void *v10; // rcx
  char v11; // al
  char v12; // al
  _QWORD *v13; // r12
  KSPIN_LOCK *v14; // rax
  __int64 v15; // rsi
  __int64 Pool2; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int16 v19; // cx
  int v20; // edx
  void *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64 *); // rax
  int v26; // eax
  __int64 v27; // rdx
  unsigned __int8 v28; // cl
  __int64 v29; // r8
  _OWORD *v30; // rcx
  char v31; // al
  __int64 v32; // r12
  void *v33; // rcx
  UCHAR v34; // al
  const void *v35; // rdx
  char *v36; // rdi
  KIRQL v37; // al
  void *v38; // rdx
  KIRQL v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  _QWORD *v43; // rdx
  __int64 v45; // rcx
  struct _KPROCESS *ClientProcess; // rsi
  __int64 v47; // r8
  const wchar_t *v48; // r9
  void *v49; // rax
  void *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  int v53; // r8d
  __int64 v54; // rcx
  char v55; // al
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v57; // bl
  char v58; // di
  ADDRESS_FAMILY *v59; // rbx
  ADDRESS_FAMILY *v60; // rsi
  UCHAR v61; // al
  char v62; // dl
  int v63; // r8d
  char ProcessId; // di
  ADDRESS_FAMILY *v65; // rbx
  ADDRESS_FAMILY *v66; // rsi
  UCHAR v67; // al
  char v68; // dl
  int v69; // r8d
  __int64 ProcessTag; // rax
  __int64 v71; // rcx
  char v72; // al
  __int64 v73; // rax
  UCHAR v74; // al
  char PreviouslyGrantedAccess; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  char Privilegesa; // [rsp+28h] [rbp-D8h]
  _BYTE v78[4]; // [rsp+60h] [rbp-A0h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  __int64 v83[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v84; // [rsp+88h] [rbp-78h]
  _OWORD *v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-60h]
  _QWORD v87[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v88[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v89[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v90[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v91[2]; // [rsp+E8h] [rbp-18h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F8h] [rbp-8h] BYREF

  v88[0] = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v85 = a3;
  v6 = *v3;
  v78[0] = 0;
  if ( !v3[1] || v6 != 2 && v6 != 23 )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v10 = *(void **)(v8 + 296);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0x49546354u);
      *(_QWORD *)(v8 + 296) = 0LL;
    }
    if ( (*(_DWORD *)(v8 + 16) & 8) == 0
      || (v45 = *(_QWORD *)(a2 + 88), *(_WORD *)v45 != 23)
      || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v45 + 8)) )
    {
      v11 = *(_BYTE *)(v8 + 205);
      if ( (v11 & 4) != 0 )
        return 3221225860LL;
      v12 = v11 & 0x10;
      if ( !a3 )
        goto LABEL_9;
      if ( v12 )
      {
        if ( !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
LABEL_9:
          v13 = *(_QWORD **)(v8 + 32);
LABEL_10:
          CarAcquireCacheAwareReference(v13[2], 1);
          goto LABEL_11;
        }
        if ( !dword_14022D6C0
          && !_InterlockedCompareExchange(&dword_14022D6C0, 1, 0)
          && (unsigned int)dword_140229448 > 5
          && (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x400000000000LL) )
        {
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140229448,
            byte_1401F9457,
            0LL,
            0LL,
            2u,
            (PEVENT_DATA_DESCRIPTOR)&SubjectContext);
        }
        if ( dword_140229424 && byte_1402339CB < 0 )
        {
          v86 = 0LL;
          v85 = (_OWORD *)v8;
          McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, &v85, v8);
        }
        v55 = *(_BYTE *)(v8 + 205);
        if ( (v55 & 0x10) != 0 )
          *(_BYTE *)(v8 + 205) = v55 & 0xEF;
      }
      return 3221226029LL;
    }
    return 3221226044LL;
  }
  if ( (v7 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 32) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v13 = *(_QWORD **)(v9 + 48);
      goto LABEL_10;
    }
    return 3221226044LL;
  }
  ClientProcess = *(struct _KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  v87[0] = ClientProcess;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !ClientProcess )
  {
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    v87[0] = ClientProcess;
  }
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), ClientProcess, &SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v57 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          0,
          0x1200A9u,
          0,
          0LL,
          GenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v57 )
  {
    v13 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v13 )
    {
LABEL_11:
      v14 = (KSPIN_LOCK *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
      v15 = (__int64)v14;
      if ( v14 )
      {
        TcpInitializeTcb(v14);
        *(_WORD *)(v15 + 804) |= 0x80u;
        Pool2 = ExAllocatePool2(64LL, 368LL, 1380148052LL);
        *(_QWORD *)(v15 + 680) = Pool2;
        if ( Pool2 )
        {
          TcpipTraceActivityIDStart(v15);
          v17 = v88[0];
          *(_QWORD *)(v15 + 16) = v88[0];
          *(_DWORD *)(v15 + 112) = 2;
          *(_QWORD *)(v15 + 24) = v13;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v17 + 16)) <= 1 )
            __fastfail(0xEu);
          v18 = *(_QWORD *)(v15 + 24);
          *(_DWORD *)(v15 + 120) |= 1u;
          v19 = *(unsigned __int8 *)(v18 + 162);
          v20 = *(_DWORD *)(v15 + 808) ^ ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v19 << 10)) & 0x400;
          *(_DWORD *)(v15 + 808) = v20;
          if ( (v19 & 1) != 0 )
            *(_DWORD *)(v15 + 808) = v20 | 0x1800;
          if ( v8 )
          {
            if ( !v9 )
            {
              v21 = *(void **)(v8 + 40);
              *(_QWORD *)(v15 + 848) = v21;
              ObfReferenceObject(v21);
              v22 = *(_QWORD *)(v15 + 24);
              *(_QWORD *)(v15 + 864) = *(_QWORD *)(v8 + 64);
              *(_QWORD *)(v15 + 896) = *(_QWORD *)(v8 + 72);
              if ( *(_QWORD *)(v8 + 32) == v22 )
              {
                v23 = *(_QWORD *)(v8 + 208);
              }
              else if ( v22 == *(_QWORD *)(v8 + 232) )
              {
                v23 = *(_QWORD *)(v8 + 224);
              }
              else
              {
                v23 = 0LL;
              }
              v83[0] = *(_QWORD *)(v22 + 40);
              v24 = *(_QWORD *)(v22 + 48);
              v84 = 0LL;
              v83[1] = v23;
              v25 = *(__int64 (__fastcall **)(__int64 *))(v24 + 272);
              if ( v25 == IpNlpInheritSessionInfo )
                v26 = IpNlpInheritSessionInfo(v83);
              else
                v26 = v25(v83);
              if ( v26 < 0 )
              {
                *(_QWORD *)(v15 + 912) = 0LL;
                v28 = 0;
              }
              else
              {
                v28 = BYTE8(v84);
                *(_QWORD *)(v15 + 912) = v84;
              }
              *(_DWORD *)(v15 + 808) ^= ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v28 << 15)) & 0x8000;
              *(_OWORD *)(v15 + 760) = *(_OWORD *)(v8 + 168);
              *(_OWORD *)(v15 + 776) = *(_OWORD *)(v8 + 184);
              *(_QWORD *)(v15 + 792) = *(_QWORD *)(v8 + 200);
              v29 = *(_QWORD *)(v8 + 288);
              if ( v29 )
              {
                v72 = NetioNrtAssociateContext(v15, 0LL, v29, v15 + 1112);
                if ( dword_140229424 )
                {
                  if ( (byte_1402339CA & 0x20) != 0 )
                  {
                    Privileges = *(PPRIVILEGE_SET **)(v8 + 288);
                    v88[1] = 0LL;
                    v88[0] = v15;
                    McTemplateK0pqpq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v27,
                      (unsigned int)v88,
                      v15,
                      1,
                      (char)Privileges,
                      v72);
                  }
                }
              }
              if ( !Microsoft_Windows_Networking_CorrelationEnabled )
                goto LABEL_26;
              v53 = 6;
              v27 = v8;
              goto LABEL_121;
            }
          }
          else if ( !v9 )
          {
            KeQuerySystemTimePrecise(v15 + 864);
            v49 = *(void **)(a2 + 40);
            if ( !v49 )
              v49 = (void *)InetGetClientProcess();
            *(_QWORD *)(v15 + 848) = v49;
            ObfReferenceObject(v49);
            ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
            v71 = *(_QWORD *)(v15 + 24);
            *(_QWORD *)(v15 + 896) = ProcessTag;
            TcpInitializeOptions(v71, v15 + 760);
            if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
              *(_BYTE *)(v15 + 798) |= 0x40u;
            if ( !Microsoft_Windows_Networking_CorrelationEnabled )
              goto LABEL_26;
            v27 = *(_QWORD *)(a2 + 32);
            if ( !v27 )
              goto LABEL_26;
            v53 = 4;
            goto LABEL_121;
          }
          v50 = *(void **)(v9 + 56);
          *(_QWORD *)(v15 + 848) = v50;
          ObfReferenceObject(v50);
          v51 = *(_QWORD *)(v15 + 24);
          *(_QWORD *)(v15 + 864) = *(_QWORD *)(v9 + 72);
          *(_QWORD *)(v15 + 896) = *(_QWORD *)(v9 + 80);
          if ( *(_QWORD *)(v9 + 48) == v51 )
          {
            v52 = *(_QWORD *)(v9 + 280);
          }
          else if ( v51 == *(_QWORD *)(v9 + 304) )
          {
            v52 = *(_QWORD *)(v9 + 296);
          }
          else
          {
            v52 = 0LL;
          }
          InetInheritSessionInformationAf(v51, v52, (_QWORD *)(v15 + 912), v78);
          *(_DWORD *)(v15 + 808) ^= ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v78[0] << 15)) & 0x8000;
          *(_OWORD *)(v15 + 760) = *(_OWORD *)(v9 + 240);
          *(_OWORD *)(v15 + 776) = *(_OWORD *)(v9 + 256);
          *(_QWORD *)(v15 + 792) = *(_QWORD *)(v9 + 272);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            goto LABEL_26;
          v53 = 5;
          v27 = v9;
LABEL_121:
          TcpipEtwTransferActivity(v15, v27, v53);
LABEL_26:
          *(_WORD *)(v15 + 804) &= (*(_BYTE *)(v15 + 798) >> 6 << 11) | 0xF7FF;
          if ( dword_140229424 )
          {
            if ( byte_1402339C2 < 0 )
            {
              v87[1] = 0LL;
              v87[0] = v15;
              McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_TRACKER_ENABLED, v87, v15);
            }
            if ( dword_140229424 )
            {
              if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0) && (byte_1402339C7 & 1) != 0 )
              {
                PreviouslyGrantedAccess = *(_BYTE *)(v15 + 756);
                v89[1] = 0LL;
                v89[0] = v15;
                McTemplateK0pqz_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v27,
                  (unsigned int)v89,
                  v15,
                  PreviouslyGrantedAccess,
                  (__int64)L"Initializing Template Connect TCB");
              }
              if ( dword_140229424
                && (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0)
                && (byte_1402339C1 & 0x40) != 0 )
              {
                Privilegesa = *(_DWORD *)(v15 + 140);
                v90[1] = 0LL;
                v90[0] = v15;
                McTemplateK0qqqp_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  v27,
                  (__int64)v90,
                  0,
                  2,
                  Privilegesa,
                  v15);
              }
            }
          }
          KeQuerySystemTimePrecise(v15 + 888);
          **(_QWORD **)(v15 + 680) = *(_QWORD *)a2;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 56LL) = v15;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 64LL) = v8;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 72LL) = v9;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 112LL) = *(_QWORD *)(a2 + 112);
          v30 = v85;
          if ( v85 )
          {
            v73 = *(_QWORD *)(v15 + 680);
            *(_OWORD *)(v73 + 280) = *v85;
            *(_OWORD *)(v73 + 296) = v30[1];
            *(_OWORD *)(v73 + 312) = v30[2];
            *(_OWORD *)(v73 + 328) = v30[3];
            *(_OWORD *)(v73 + 344) = v30[4];
            *(_QWORD *)(v73 + 360) = *((_QWORD *)v30 + 10);
            *(_WORD *)(v15 + 128) |= 0x300u;
            if ( (*(_BYTE *)(v15 + 797) & 0x10) != 0
              && dword_140229424
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0)
              && byte_1402339CB < 0 )
            {
              v91[1] = 0LL;
              v91[0] = v15;
              McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, v91, v15);
            }
          }
          else
          {
            v31 = *(_BYTE *)(v15 + 797);
            if ( (v31 & 0x10) != 0 )
              *(_BYTE *)(v15 + 797) = v31 & 0xEF;
          }
          if ( v8 || v9 )
          {
            *(_QWORD *)(v15 + 856) = 0LL;
            v32 = v15 + 680;
            v54 = *(_QWORD *)(v15 + 680);
            if ( v9 )
              *(_QWORD *)(v54 + 88) = 0LL;
            else
              *(_QWORD *)(v54 + 88) = *(_QWORD *)(v8 + 48);
          }
          else
          {
            v32 = v15 + 680;
            *(_QWORD *)(*(_QWORD *)(v15 + 680) + 88LL) = *(_QWORD *)(a2 + 48);
            *(_QWORD *)(v15 + 856) = *(_QWORD *)(a2 + 56);
          }
          v33 = *(void **)(*(_QWORD *)v32 + 88LL);
          if ( v33 )
            ObfReferenceObject(v33);
          if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 16) & 1) == 0) )
          {
            v74 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v15 + 24) + 24LL));
            memmove((void *)(*(_QWORD *)v32 + 156LL), *(const void **)(a2 + 64), v74);
          }
          v34 = SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
          memmove((void *)(*(_QWORD *)v32 + 184LL), v35, v34);
          *(_DWORD *)(v15 + 672) = HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(*(_QWORD *)v32 + 48LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)v32 + 48LL) = *(_DWORD *)(v15 + 672);
          v36 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(v15 + 672);
          *(_DWORD *)(*(_QWORD *)v32 + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 1, 1uLL) + 1;
          *(_QWORD *)(a2 + 104) = *(_QWORD *)(*(_QWORD *)v32 + 48LL);
          v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v36);
          v38 = (void *)(*(_QWORD *)v32 + 48LL);
          *(_BYTE *)(v15 + 676) = 0;
          v39 = v37;
          RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v36 + 16), v38, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(
            v36 + 16,
            *(_QWORD *)v32 + 16LL,
            NodeOrParent,
            (unsigned int)SearchResult);
          KeReleaseSpinLock((PKSPIN_LOCK)v36, v39);
          v40 = *(_QWORD *)(*(_QWORD *)v32 + 72LL);
          if ( v40 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v40 + 24)) <= 1 )
              __fastfail(0xEu);
            *(_BYTE *)(*(_QWORD *)(v15 + 680) + 81LL) = 1;
          }
          else
          {
            v41 = *(_QWORD *)(*(_QWORD *)v32 + 64LL);
            if ( v41 )
            {
              v42 = _InterlockedIncrement64((volatile signed __int64 *)(v41 + 8));
              if ( v42 <= 1 )
                KeBugCheck(0x1Cu);
              if ( EndpointReferenceHistory )
                RhAppendHistory((unsigned int *)EndpointReferenceHistory, v42, v41);
              *(_BYTE *)(*(_QWORD *)(v15 + 680) + 80LL) = 1;
            }
          }
          v43 = (_QWORD *)(v15 + 696);
          if ( v39 )
          {
            NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v43);
          }
          else
          {
            *v43 = 0LL;
            TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)(v15 + 696));
          }
          return 259LL;
        }
        PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v15);
        InetDereferenceAf(v13);
        if ( byte_1402339C3 < 0 )
        {
          v48 = L"TCB Connect Request Pool (TCP)";
          goto LABEL_114;
        }
      }
      else
      {
        InetDereferenceAf(v13);
        if ( byte_1402339C3 < 0 )
        {
          v48 = L"TCB allocation (TCP)";
LABEL_114:
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v47,
            v48);
        }
      }
      return 3221225495LL;
    }
    if ( dword_140229424 && (byte_1402339C1 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v65 = *(ADDRESS_FAMILY **)(a2 + 88);
      v66 = *(ADDRESS_FAMILY **)(a2 + 64);
      v86 = 0LL;
      v85 = 0LL;
      PsGetProcessStartKey(v87[0]);
      SOCKADDR_SIZE(*v65);
      v67 = SOCKADDR_SIZE(*v66);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_CONNECT_TCB_FAILED_AF_V1,
        (__int64)&v85,
        v67,
        (__int64)v66,
        v69,
        (__int64)v65,
        0,
        ProcessId,
        0,
        0,
        v68);
    }
    return 3221225488LL;
  }
  else
  {
    if ( dword_140229424 && (byte_1402339C1 & 8) != 0 )
    {
      v58 = (unsigned __int8)PsGetProcessId(ClientProcess);
      v59 = *(ADDRESS_FAMILY **)(a2 + 88);
      v60 = *(ADDRESS_FAMILY **)(a2 + 64);
      v86 = 0LL;
      v85 = 0LL;
      PsGetProcessStartKey(v87[0]);
      SOCKADDR_SIZE(*v59);
      v61 = SOCKADDR_SIZE(*v60);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_CONNECT_TCB_FAILED_ACCESS_V1,
        (__int64)&v85,
        v61,
        (__int64)v60,
        v63,
        (__int64)v59,
        0,
        v58,
        0,
        0,
        v62);
    }
    return (unsigned int)AccessStatus;
  }
}
