/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x14004BE18
 * Callers:
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     RawDereferenceEndpoint @ 0x140064F68 (RawDereferenceEndpoint.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     InetSendDatagramsOnPathAf @ 0x14008FAE0 (InetSendDatagramsOnPathAf.c)
 *     NlppNextHopAddressType @ 0x1400A7220 (NlppNextHopAddressType.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppFillChecksumAtOffset @ 0x1400C4180 (IppFillChecksumAtOffset.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x140110114 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x140122C90 (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        int a1,
        unsigned __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v13; // r12
  __int64 v15; // r13
  int v17; // r14d
  PVOID v18; // rdi
  _DWORD *v19; // rax
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  struct _MDL *v24; // r13
  __int64 v25; // rdx
  __int64 *v26; // r13
  __int16 v27; // cx
  _QWORD *v28; // rcx
  KIRQL v29; // al
  unsigned __int64 v30; // r9
  __int64 v31; // r12
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  ADDRESS_FAMILY *v38; // r13
  __int64 v39; // rdx
  __int64 v40; // rcx
  UCHAR v41; // al
  int v42; // edx
  int v43; // r10d
  __int64 v44; // r11
  __int64 v45; // r8
  unsigned int v46; // eax
  unsigned int v47; // eax
  struct _MDL *Pool2; // rax
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64); // rax
  int v51; // eax
  volatile signed __int64 *v52; // rcx
  __int64 *v53; // rbx
  __int64 v54; // rbx
  KIRQL v55; // al
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rcx
  ADDRESS_FAMILY *v60; // rbx
  __int64 v61; // rdx
  ADDRESS_FAMILY *v62; // r9
  ADDRESS_FAMILY v63; // cx
  UCHAR v64; // al
  int v65; // r8d
  __int64 v66; // r9
  int v67; // [rsp+28h] [rbp-E8h]
  KIRQL NewIrql; // [rsp+90h] [rbp-80h]
  unsigned int v69; // [rsp+94h] [rbp-7Ch]
  __int64 v70; // [rsp+98h] [rbp-78h]
  PVOID VirtualAddress; // [rsp+A0h] [rbp-70h]
  unsigned __int64 VirtualAddressa; // [rsp+A0h] [rbp-70h]
  ADDRESS_FAMILY *v73; // [rsp+A8h] [rbp-68h]
  ULONG Length[2]; // [rsp+B0h] [rbp-60h]
  _QWORD v75[4]; // [rsp+D8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-18h] BYREF
  _QWORD v77[18]; // [rsp+110h] [rbp+0h] BYREF
  _QWORD v78[2]; // [rsp+1A0h] [rbp+90h] BYREF
  __int128 v79; // [rsp+1B0h] [rbp+A0h] BYREF

  v13 = (__int64)a5;
  v15 = a10;
  v17 = a1;
  v78[0] = a7;
  v18 = 0LL;
  v70 = a10;
  v69 = 0;
  if ( a1 < 0 )
    goto LABEL_24;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
    || !a5
    || (v33 = *a5, !*(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL)) )
  {
    if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
      goto LABEL_5;
    memset(v77, 0, 0x88uLL);
    v75[0] = a5;
    v75[2] = v77;
    v75[1] = a9;
    v49 = *(_QWORD *)(a4 + 48);
    v75[3] = 0LL;
    v50 = *(__int64 (__fastcall **)(__int64))(v49 + 80);
    v51 = v50 == IpNlpQueryPathInformation ? IpNlpQueryPathInformation((__int64)v75) : v50((__int64)v75);
    v17 = v51;
    if ( v51 >= 0 )
    {
      v52 = (volatile signed __int64 *)v77[14];
      if ( v77[14] )
      {
        if ( (unsigned int)NlppNextHopAddressType(v77[14]) == 4 )
          v17 = -1073741790;
      }
      else
      {
        v17 = -1073741251;
      }
      InetDereferenceNextHopAf(a4, v52);
      if ( v17 >= 0 )
      {
LABEL_5:
        v19 = PplAllocateFromLookasideList(RawSendMessageListPool);
        v18 = v19;
        if ( v19 )
        {
          v19[6] = 1;
          v17 = 259;
          *((_QWORD *)v19 + 2) = a2;
          *((_QWORD *)v19 + 4) = 0LL;
          *((_QWORD *)v19 + 1) = a12;
          *(_QWORD *)v19 = a11;
          v19[10] = 0;
          while ( 1 )
          {
            if ( !v15 )
            {
LABEL_23:
              v29 = KfRaiseIrql(2u);
              v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              *(_QWORD *)(v30 + *(_QWORD *)(a4 + 128) + 16) += v69;
              KeLowerIrql(v29);
              goto LABEL_24;
            }
            v20 = PplAllocateFromLookasideList(RawSendMessagesPool);
            if ( !v20 )
              goto LABEL_22;
            v21 = 0xFFFFLL;
            v22 = *(_QWORD *)(v15 + 24);
            if ( *(_WORD *)(a4 + 24) != 23 )
              v21 = 65515LL;
            if ( v22 > v21 )
            {
              PplFreeToLookasideList(RawSendMessagesPool, v20);
              *((_DWORD *)v18 + 10) = -1073741306;
              goto LABEL_23;
            }
            if ( !v22 )
              break;
            v23 = *(unsigned int *)(v15 + 16);
            v24 = *(struct _MDL **)(v15 + 8);
            if ( !(_DWORD)v23 )
              goto LABEL_14;
            v46 = *(_DWORD *)(v70 + 24);
            if ( v46 >= v24->ByteCount - (int)v23 )
              v46 = v24->ByteCount - v23;
            VirtualAddressa = (unsigned __int64)v24->StartVa + v24->ByteOffset + v23;
            *(_QWORD *)Length = v46;
            v47 = MmSizeOfMdl((PVOID)VirtualAddressa, v46);
            Pool2 = (struct _MDL *)ExAllocatePool2(66LL, v47, 1297113426LL);
            *v20 = Pool2;
            v24 = Pool2;
            if ( !Pool2 )
              goto LABEL_21;
            Pool2->Next = 0LL;
            Pool2->MdlFlags = 0;
            Pool2->ByteCount = Length[0];
            Pool2->ByteOffset = VirtualAddressa & 0xFFF;
            Pool2->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
            Pool2->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
            IoBuildPartialMdl(*(PMDL *)(v70 + 8), Pool2, (PVOID)VirtualAddressa, Length[0]);
            *(_QWORD *)*v20 = **(_QWORD **)(v70 + 8);
LABEL_15:
            LOBYTE(v67) = 0;
            v25 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    RawSendMessagesDatagramsComplete,
                    v20,
                    v24,
                    0LL,
                    *(_DWORD *)(v70 + 24),
                    v67);
            VirtualAddress = (PVOID)v25;
            if ( !v25 )
            {
              v28 = (_QWORD *)*v20;
              if ( *v20 )
              {
                if ( (*((_BYTE *)v28 + 10) & 0x20) != 0 )
                  MmUnmapLockedPages((PVOID)v28[3], (PMDL)*v20);
                ExFreePoolWithTag((PVOID)*v20, 0);
                *v20 = 0LL;
              }
LABEL_21:
              PplFreeToLookasideList(RawSendMessagesPool, v20);
LABEL_22:
              *((_DWORD *)v18 + 10) = -1073741801;
              goto LABEL_23;
            }
            v26 = (__int64 *)v70;
            v20[1] = v18;
            *((_QWORD *)v18 + 4) += *(_QWORD *)(v70 + 24);
            _InterlockedIncrement((volatile signed __int32 *)v18 + 6);
            ++v69;
            if ( byte_1402339C2 < 0 )
            {
              v55 = KfRaiseIrql(2u);
              v56 = *(_QWORD *)(a2 + 56);
              NewIrql = v55;
              LOBYTE(v57) = v56 != a4;
              v58 = InetFormatLocalSockAddrAtDispatchLevel(v56, v57, *(_QWORD *)(a2 + 112), 0LL);
              v59 = *(_QWORD *)(a2 + 56);
              v60 = (ADDRESS_FAMILY *)v58;
              LOBYTE(v61) = v59 != a4;
              v62 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                        *(unsigned __int16 *)(v59 + 24),
                                        v61,
                                        1LL,
                                        *(_QWORD *)(v13 + 16),
                                        *(_DWORD *)(v13 + 8),
                                        0);
              if ( dword_140229424 )
              {
                v79 = 0LL;
                if ( byte_1402339C2 < 0 )
                {
                  v63 = *v62;
                  v79 = a2;
                  SOCKADDR_SIZE(v63);
                  v64 = SOCKADDR_SIZE(*v60);
                  McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&RAW_ENDPOINT_SEND_MESSAGES,
                    (unsigned int)&v79,
                    a2,
                    *(_DWORD *)(a2 + 64),
                    v69,
                    *(_DWORD *)(v70 + 24),
                    v64,
                    (__int64)v60,
                    v65,
                    v66);
                }
              }
              KeLowerIrql(NewIrql);
              v25 = (__int64)VirtualAddress;
            }
            if ( *(_WORD *)(a4 + 24) == 23
              && *(_DWORD *)(a2 + 64) == 58
              && (v53 = *(__int64 **)(v25 + 8), *((_DWORD *)v53 + 6)) )
            {
              v27 = 2;
              if ( v53 )
              {
                do
                {
                  IppFillChecksumAtOffset(0LL, 2LL, v53);
                  v53 = (__int64 *)*v53;
                }
                while ( v53 );
                v13 = (__int64)a5;
                v26 = (__int64 *)v70;
                v27 = 2;
                LODWORD(v25) = (_DWORD)VirtualAddress;
              }
            }
            else
            {
              v27 = -1;
            }
            InetSendDatagramsOnPathAf(
              a4,
              v25,
              v78[0],
              a8,
              a9,
              v13,
              0LL,
              *(_DWORD *)(a2 + 64),
              *(_QWORD *)(a2 + 88),
              0LL,
              0,
              v27,
              0,
              0,
              0,
              *(_QWORD *)(a2 + 72),
              *((_QWORD *)v18 + 4));
            v15 = *v26;
            v70 = v15;
          }
          v24 = 0LL;
LABEL_14:
          *v20 = 0LL;
          goto LABEL_15;
        }
        v17 = -1073741801;
      }
    }
LABEL_24:
    if ( !v13 )
      goto LABEL_26;
    goto LABEL_25;
  }
  LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = -1073741634;
  v34 = 320 * v33;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v33 + 10);
  if ( byte_1402339C8 < 0 )
  {
    v35 = *(_QWORD *)(a2 + 56);
    LOBYTE(v34) = v35 != a4;
    v36 = InetFormatLocalSockAddrAtDispatchLevel(v35, v34, *(_QWORD *)(a2 + 112), 0LL);
    v37 = *(_QWORD *)(a2 + 56);
    v38 = (ADDRESS_FAMILY *)v36;
    LOBYTE(v39) = v37 != a4;
    v73 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v37 + 24),
                              v39,
                              1LL,
                              a5[2],
                              *((_DWORD *)a5 + 2),
                              0);
    if ( dword_140229424 )
    {
      if ( byte_1402339C8 < 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v40 = *(_QWORD *)(a2 + 72);
        v78[1] = 0LL;
        v78[0] = a2;
        PsGetProcessStartKey(v40);
        SOCKADDR_SIZE(*v73);
        v41 = SOCKADDR_SIZE(*v38);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v42,
          (unsigned int)v78,
          3,
          a2,
          v41,
          (__int64)v38,
          v43,
          v44);
      }
    }
  }
LABEL_25:
  InetLeavePathAf(a4, (_DWORD *)v13);
LABEL_26:
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      RtlAcquireWriteLock(a2, &LockHandle);
      v54 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v54;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v31);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 6, 0xFFFFFFFF) != 1 )
      return 259LL;
    v17 = *((_DWORD *)v18 + 10);
    v45 = *((_QWORD *)v18 + 4);
  }
  else
  {
    v45 = 0LL;
  }
  a11(a12, (unsigned int)v17, v45);
  RawDereferenceEndpoint(a2);
  if ( v18 )
    PplFreeToLookasideList(RawSendMessageListPool, v18);
  return 259LL;
}
