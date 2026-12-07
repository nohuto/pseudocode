/*
 * XREFs of TcpCreateAndConnectTcb
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CarAcquireCacheAwareReference
 *     IN6_IS_ADDR_V4MAPPED
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     InetInheritSessionInformationAf
 *     IpNlpInheritSessionInfo
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpInitializeTcb
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v3; // rcx
  __int16 v6; // dx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r13
  void *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 v13; // r12
  LARGE_INTEGER *v14; // rax
  __int64 v15; // rsi
  PVOID Pool2; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  __int16 v21; // cx
  int v22; // edx
  void *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *); // rax
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int8 v30; // cl
  __int64 v31; // r8
  __int64 v32; // rcx
  char v33; // al
  __int64 v34; // r12
  void *v35; // rcx
  UCHAR v36; // al
  const void *v37; // rdx
  char *v38; // rdi
  KIRQL v39; // al
  void *v40; // rdx
  KIRQL v41; // r15
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  _QWORD *v45; // rdx
  __int64 v47; // rcx
  _KPROCESS *ClientProcess; // rsi
  __int64 v49; // r8
  const wchar_t *v50; // r9
  void *v51; // rax
  void *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // r8d
  __int64 v56; // rcx
  char v57; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  BOOLEAN v59; // bl
  char v60; // di
  ADDRESS_FAMILY *v61; // rbx
  ADDRESS_FAMILY *v62; // rsi
  UCHAR v63; // al
  char v64; // dl
  int v65; // r8d
  char ProcessId; // di
  ADDRESS_FAMILY *v67; // rbx
  ADDRESS_FAMILY *v68; // rsi
  UCHAR v69; // al
  char v70; // dl
  int v71; // r8d
  __int64 ProcessTag; // rax
  _BYTE *v73; // rcx
  int v74; // eax
  __int64 v75; // rax
  UCHAR v76; // al
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  char Privilegesa; // [rsp+28h] [rbp-D8h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  _BYTE v81[4]; // [rsp+60h] [rbp-A0h] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  __int64 v86[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v87; // [rsp+88h] [rbp-78h]
  GUID v88; // [rsp+98h] [rbp-68h] BYREF
  GUID Process; // [rsp+A8h] [rbp-58h] BYREF
  GUID v90; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v91; // [rsp+C8h] [rbp-38h] BYREF
  GUID v92; // [rsp+D8h] [rbp-28h] BYREF
  GUID v93; // [rsp+E8h] [rbp-18h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F8h] [rbp-8h] BYREF

  *(_QWORD *)&v90.Data1 = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *(_QWORD *)&v88.Data1 = a3;
  v6 = *v3;
  v81[0] = 0;
  if ( !v3[1] || v6 != 2 && v6 != 23 )
  {
    return 3221225991LL;
  }
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v10 = *(void **)(v8 + 296);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'ITcT');
      *(_QWORD *)(v8 + 296) = 0LL;
    }
    if ( (*(_DWORD *)(v8 + 16) & 8) == 0
      || (v47 = *(_QWORD *)(a2 + 88), *(_WORD *)v47 != 23)
      || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v47 + 8)) )
    {
      v11 = *(_BYTE *)(v8 + 205);
      if ( (v11 & 4) != 0 )
      {
        return 3221225860LL;
      }
      v12 = v11 & 0x10;
      if ( !a3 )
      {
        goto LABEL_9;
      }
      if ( v12 )
      {
        if ( !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
LABEL_9:
          v13 = *(_QWORD *)(v8 + 32);
LABEL_10:
          CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 16), 1);
          goto LABEL_11;
        }
        if ( !dword_14022D6C0
          && !_InterlockedCompareExchange(&dword_14022D6C0, 1, 0)
          && (unsigned int)dword_140229448 > 5
          && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140229448,
            byte_1401F9457,
            0LL,
            0LL,
            2u,
            (PEVENT_DATA_DESCRIPTOR)&SubjectContext);
        }
        if ( dword_140229424 && unk_1402339CB < 0 )
        {
          *(_QWORD *)v88.Data4 = 0LL;
          *(_QWORD *)&v88.Data1 = v8;
          McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, &v88, v8);
        }
        v57 = *(_BYTE *)(v8 + 205);
        if ( (v57 & 0x10) != 0 )
        {
          *(_BYTE *)(v8 + 205) = v57 & 0xEF;
        }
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
      v13 = *(_QWORD *)(v9 + 48);
      goto LABEL_10;
    }
    return 3221226044LL;
  }
  ClientProcess = *(_KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  *(_QWORD *)&Process.Data1 = ClientProcess;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !ClientProcess )
  {
    ClientProcess = (_KPROCESS *)InetGetClientProcess();
    *(_QWORD *)&Process.Data1 = ClientProcess;
  }
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), ClientProcess, &SubjectContext);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v59 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          0,
          0x1200A9u,
          0,
          0LL,
          FileObjectGenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v59 )
  {
    v13 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v13 )
    {
LABEL_11:
      v14 = (LARGE_INTEGER *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
      v15 = (__int64)v14;
      if ( v14 )
      {
        TcpInitializeTcb(v14);
        *(_WORD *)(v15 + 804) |= 0x80u;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x170uLL, 'RCcT');
        *(_QWORD *)(v15 + 680) = Pool2;
        if ( Pool2 )
        {
          TcpipTraceActivityIDStart(v15, 7, v17, v18);
          v19 = *(_QWORD *)&v90.Data1;
          *(_QWORD *)(v15 + 16) = *(_QWORD *)&v90.Data1;
          *(_DWORD *)(v15 + 112) = 2;
          *(_QWORD *)(v15 + 24) = v13;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v20 = *(_QWORD *)(v15 + 24);
          *(_DWORD *)(v15 + 120) |= 1u;
          v21 = *(unsigned __int8 *)(v20 + 162);
          v22 = *(_DWORD *)(v15 + 808) ^ ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v21 << 10)) & 0x400;
          *(_DWORD *)(v15 + 808) = v22;
          if ( (v21 & 1) != 0 )
          {
            *(_DWORD *)(v15 + 808) = v22 | 0x1800;
          }
          if ( v8 )
          {
            if ( !v9 )
            {
              v23 = *(void **)(v8 + 40);
              *(_QWORD *)(v15 + 848) = v23;
              ObfReferenceObject(v23);
              v24 = *(_QWORD *)(v15 + 24);
              *(_QWORD *)(v15 + 864) = *(_QWORD *)(v8 + 64);
              *(_QWORD *)(v15 + 896) = *(_QWORD *)(v8 + 72);
              if ( *(_QWORD *)(v8 + 32) == v24 )
              {
                v25 = *(_QWORD *)(v8 + 208);
              }
              else if ( v24 == *(_QWORD *)(v8 + 232) )
              {
                v25 = *(_QWORD *)(v8 + 224);
              }
              else
              {
                v25 = 0LL;
              }
              v86[0] = *(_QWORD *)(v24 + 40);
              v26 = *(_QWORD *)(v24 + 48);
              v87 = 0LL;
              v86[1] = v25;
              v27 = *(__int64 (__fastcall **)(__int64 *))(v26 + 272);
              if ( v27 == IpNlpInheritSessionInfo )
              {
                v28 = IpNlpInheritSessionInfo(v86);
              }
              else
              {
                v28 = v27(v86);
              }
              if ( v28 < 0 )
              {
                *(_QWORD *)(v15 + 912) = 0LL;
                v30 = 0;
              }
              else
              {
                v30 = BYTE8(v87);
                *(_QWORD *)(v15 + 912) = v87;
              }
              *(_DWORD *)(v15 + 808) ^= ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v30 << 15)) & 0x8000;
              *(_OWORD *)(v15 + 760) = *(_OWORD *)(v8 + 168);
              *(_OWORD *)(v15 + 776) = *(_OWORD *)(v8 + 184);
              *(_QWORD *)(v15 + 792) = *(_QWORD *)(v8 + 200);
              v31 = *(_QWORD *)(v8 + 288);
              if ( v31 )
              {
                v74 = NetioNrtAssociateContext(v15, 0LL, v31, v15 + 1112);
                if ( dword_140229424 )
                {
                  if ( (unk_1402339CA & 0x20) != 0 )
                  {
                    LODWORD(GenericMapping) = v74;
                    Privileges = *(PPRIVILEGE_SET **)(v8 + 288);
                    PreviouslyGrantedAccess[0] = 1;
                    *(_QWORD *)v90.Data4 = 0LL;
                    *(_QWORD *)&v90.Data1 = v15;
                    McTemplateK0pqpq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v29,
                      &v90,
                      v15,
                      *(_QWORD *)PreviouslyGrantedAccess,
                      Privileges,
                      GenericMapping);
                  }
                }
              }
              if ( !Microsoft_Windows_Networking_CorrelationEnabled )
              {
                goto LABEL_26;
              }
              v55 = 6;
              v29 = v8;
              goto LABEL_121;
            }
          }
          else if ( !v9 )
          {
            KeQuerySystemTimePrecise((PLARGE_INTEGER)(v15 + 864));
            v51 = *(void **)(a2 + 40);
            if ( !v51 )
            {
              v51 = (void *)InetGetClientProcess();
            }
            *(_QWORD *)(v15 + 848) = v51;
            ObfReferenceObject(v51);
            ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
            v73 = *(_BYTE **)(v15 + 24);
            *(_QWORD *)(v15 + 896) = ProcessTag;
            TcpInitializeOptions(v73, v15 + 760);
            if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
            {
              *(_BYTE *)(v15 + 798) |= 0x40u;
            }
            if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            {
              goto LABEL_26;
            }
            v29 = *(_QWORD *)(a2 + 32);
            if ( !v29 )
            {
              goto LABEL_26;
            }
            v55 = 4;
            goto LABEL_121;
          }
          v52 = *(void **)(v9 + 56);
          *(_QWORD *)(v15 + 848) = v52;
          ObfReferenceObject(v52);
          v53 = *(_QWORD *)(v15 + 24);
          *(_QWORD *)(v15 + 864) = *(_QWORD *)(v9 + 72);
          *(_QWORD *)(v15 + 896) = *(_QWORD *)(v9 + 80);
          if ( *(_QWORD *)(v9 + 48) == v53 )
          {
            v54 = *(_QWORD *)(v9 + 280);
          }
          else if ( v53 == *(_QWORD *)(v9 + 304) )
          {
            v54 = *(_QWORD *)(v9 + 296);
          }
          else
          {
            v54 = 0LL;
          }
          InetInheritSessionInformationAf(v53, v54, (_QWORD *)(v15 + 912), v81);
          *(_DWORD *)(v15 + 808) ^= ((unsigned __int16)*(_DWORD *)(v15 + 808) ^ (unsigned __int16)(v81[0] << 15)) & 0x8000;
          *(_OWORD *)(v15 + 760) = *(_OWORD *)(v9 + 240);
          *(_OWORD *)(v15 + 776) = *(_OWORD *)(v9 + 256);
          *(_QWORD *)(v15 + 792) = *(_QWORD *)(v9 + 272);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          {
            goto LABEL_26;
          }
          v55 = 5;
          v29 = v9;
LABEL_121:
          TcpipEtwTransferActivity(v15, v29, v55);
LABEL_26:
          *(_WORD *)(v15 + 804) &= (*(_BYTE *)(v15 + 798) >> 6 << 11) | 0xF7FF;
          if ( dword_140229424 )
          {
            if ( (unk_1402339C2 & 0x80) != 0 )
            {
              *(_QWORD *)Process.Data4 = 0LL;
              *(_QWORD *)&Process.Data1 = v15;
              McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_TRACKER_ENABLED, &Process, v15);
            }
            if ( dword_140229424 )
            {
              if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0) && (unk_1402339C7 & 1) != 0 )
              {
                PreviouslyGrantedAccess[0] = (int)(*(_DWORD *)(v15 + 756) << 8) >> 8;
                v91 = (unsigned __int64)v15;
                McTemplateK0pqz_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v29,
                  (const GUID *)&v91,
                  v15,
                  *(_QWORD *)PreviouslyGrantedAccess,
                  L"Initializing Template Connect TCB");
              }
              if ( dword_140229424
                && (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0)
                && (unk_1402339C1 & 0x40) != 0 )
              {
                Privilegesa = *(_DWORD *)(v15 + 140);
                *(_QWORD *)v92.Data4 = 0LL;
                *(_QWORD *)&v92.Data1 = v15;
                McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v29, &v92, 0, 2, Privilegesa, v15);
              }
            }
          }
          KeQuerySystemTimePrecise((PLARGE_INTEGER)(v15 + 888));
          **(_QWORD **)(v15 + 680) = *(_QWORD *)a2;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 56LL) = v15;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 64LL) = v8;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 72LL) = v9;
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*(_QWORD *)(v15 + 680) + 112LL) = *(_QWORD *)(a2 + 112);
          v32 = *(_QWORD *)&v88.Data1;
          if ( *(_QWORD *)&v88.Data1 )
          {
            v75 = *(_QWORD *)(v15 + 680);
            *(_OWORD *)(v75 + 280) = *(_OWORD *)*(_QWORD *)&v88.Data1;
            *(_OWORD *)(v75 + 296) = *(_OWORD *)(v32 + 16);
            *(_OWORD *)(v75 + 312) = *(_OWORD *)(v32 + 32);
            *(_OWORD *)(v75 + 328) = *(_OWORD *)(v32 + 48);
            *(_OWORD *)(v75 + 344) = *(_OWORD *)(v32 + 64);
            *(_QWORD *)(v75 + 360) = *(_QWORD *)(v32 + 80);
            *(_WORD *)(v15 + 128) |= 0x300u;
            if ( (*(_BYTE *)(v15 + 797) & 0x10) != 0
              && dword_140229424
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 804) & 0x80) != 0)
              && (unk_1402339CB & 0x80) != 0 )
            {
              *(_QWORD *)v93.Data4 = 0LL;
              *(_QWORD *)&v93.Data1 = v15;
              McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, &v93, v15);
            }
          }
          else
          {
            v33 = *(_BYTE *)(v15 + 797);
            if ( (v33 & 0x10) != 0 )
            {
              *(_BYTE *)(v15 + 797) = v33 & 0xEF;
            }
          }
          if ( v8 || v9 )
          {
            *(_QWORD *)(v15 + 856) = 0LL;
            v34 = v15 + 680;
            v56 = *(_QWORD *)(v15 + 680);
            if ( v9 )
            {
              *(_QWORD *)(v56 + 88) = 0LL;
            }
            else
            {
              *(_QWORD *)(v56 + 88) = *(_QWORD *)(v8 + 48);
            }
          }
          else
          {
            v34 = v15 + 680;
            *(_QWORD *)(*(_QWORD *)(v15 + 680) + 88LL) = *(_QWORD *)(a2 + 48);
            *(_QWORD *)(v15 + 856) = *(_QWORD *)(a2 + 56);
          }
          v35 = *(void **)(*(_QWORD *)v34 + 88LL);
          if ( v35 )
          {
            ObfReferenceObject(v35);
          }
          if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 16) & 1) == 0) )
          {
            v76 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v15 + 24) + 24LL));
            memmove((void *)(*(_QWORD *)v34 + 156LL), *(const void **)(a2 + 64), v76);
          }
          v36 = SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
          memmove((void *)(*(_QWORD *)v34 + 184LL), v37, v36);
          *(_DWORD *)(v15 + 672) = HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(*(_QWORD *)v34 + 48LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)v34 + 48LL) = *(_DWORD *)(v15 + 672);
          v38 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(v15 + 672);
          *(_DWORD *)(*(_QWORD *)v34 + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 1, 1uLL) + 1;
          *(_QWORD *)(a2 + 104) = *(_QWORD *)(*(_QWORD *)v34 + 48LL);
          v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v38);
          v40 = (void *)(*(_QWORD *)v34 + 48LL);
          *(_BYTE *)(v15 + 676) = 0;
          v41 = v39;
          RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v38 + 16), v40, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(
            (__int64)(v38 + 16),
            *(_QWORD *)v34 + 16LL,
            (__int64)NodeOrParent,
            (unsigned int)SearchResult);
          KeReleaseSpinLock((PKSPIN_LOCK)v38, v41);
          v42 = *(_QWORD *)(*(_QWORD *)v34 + 72LL);
          if ( v42 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v42 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            *(_BYTE *)(*(_QWORD *)(v15 + 680) + 81LL) = 1;
          }
          else
          {
            v43 = *(_QWORD *)(*(_QWORD *)v34 + 64LL);
            if ( v43 )
            {
              v44 = _InterlockedIncrement64((volatile signed __int64 *)(v43 + 8));
              if ( v44 <= 1 )
              {
                KeBugCheck(0x1Cu);
              }
              if ( EndpointReferenceHistory )
              {
                RhAppendHistory((__int64)EndpointReferenceHistory, v44, v43);
              }
              *(_BYTE *)(*(_QWORD *)(v15 + 680) + 80LL) = 1;
            }
          }
          v45 = (_QWORD *)(v15 + 696);
          if ( v41 )
          {
            NetioInsertWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue, (__int64)v45);
          }
          else
          {
            *v45 = 0LL;
            TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)(v15 + 696));
          }
          return 259LL;
        }
        PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v15);
        InetDereferenceAf(v13);
        if ( (unk_1402339C3 & 0x80) != 0 )
        {
          v50 = L"TCB Connect Request Pool (TCP)";
          goto LABEL_114;
        }
      }
      else
      {
        InetDereferenceAf(v13);
        if ( unk_1402339C3 < 0 )
        {
          v50 = L"TCB allocation (TCP)";
LABEL_114:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v49, v50);
        }
      }
      return 3221225495LL;
    }
    if ( dword_140229424 && (unk_1402339C1 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v67 = *(ADDRESS_FAMILY **)(a2 + 88);
      v68 = *(ADDRESS_FAMILY **)(a2 + 64);
      *(_QWORD *)v88.Data4 = 0LL;
      *(_QWORD *)&v88.Data1 = 0LL;
      PsGetProcessStartKey(*(PEPROCESS *)&Process.Data1);
      SOCKADDR_SIZE(*v67);
      v69 = SOCKADDR_SIZE(*v68);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_AF_V1,
        &v88,
        v69,
        (__int64)v68,
        v71,
        (__int64)v67,
        0,
        ProcessId,
        0,
        0,
        v70);
    }
    return 3221225488LL;
  }
  else
  {
    if ( dword_140229424 && (unk_1402339C1 & 8) != 0 )
    {
      v60 = (unsigned __int8)PsGetProcessId(ClientProcess);
      v61 = *(ADDRESS_FAMILY **)(a2 + 88);
      v62 = *(ADDRESS_FAMILY **)(a2 + 64);
      *(_QWORD *)v88.Data4 = 0LL;
      *(_QWORD *)&v88.Data1 = 0LL;
      PsGetProcessStartKey(*(PEPROCESS *)&Process.Data1);
      SOCKADDR_SIZE(*v61);
      v63 = SOCKADDR_SIZE(*v62);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACCESS_V1,
        &v88,
        v63,
        (__int64)v62,
        v65,
        (__int64)v61,
        0,
        v60,
        0,
        0,
        v64);
    }
    return (unsigned int)AccessStatus;
  }
}
