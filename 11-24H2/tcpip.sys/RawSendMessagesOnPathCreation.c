/*
 * XREFs of RawSendMessagesOnPathCreation
 * Callers:
 *     RawSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetLeavePathAf
 *     InetSendDatagramsOnPathAf
 *     IpNlpQueryPathInformation
 *     IppFillChecksumAtOffset
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     RawDereferenceEndpoint
 *     RtlAcquireWriteLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        int a1,
        __int64 a2,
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
  __int64 v24; // r13
  __int64 *v25; // rdx
  __int64 *v26; // r13
  __int16 v27; // cx
  _QWORD *v28; // rcx
  KIRQL v29; // al
  unsigned __int64 v30; // r9
  __int64 v31; // r12
  __int64 v33; // rax
  IN_ADDR *v34; // r13
  unsigned __int8 ProcessId; // al
  _KPROCESS *v36; // rcx
  char v37; // bl
  UCHAR v38; // al
  __int64 v39; // rdx
  char v40; // r9
  int v41; // r10d
  __int64 v42; // r11
  __int64 v43; // r8
  unsigned int v44; // eax
  unsigned int v45; // eax
  _MDL *Pool2; // rax
  __int64 v47; // rax
  __int64 (__fastcall *v48)(__int64); // rax
  int v49; // eax
  volatile signed __int64 *v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rbx
  IN_ADDR *v53; // rbx
  SOCKADDR_IN6_LH *v54; // r9
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v56; // al
  int v57; // r8d
  __int64 v58; // r9
  __int64 v59; // [rsp+20h] [rbp-F0h]
  __int64 v60; // [rsp+20h] [rbp-F0h]
  __int64 v61; // [rsp+28h] [rbp-E8h]
  __int64 v62; // [rsp+28h] [rbp-E8h]
  __int64 v63; // [rsp+30h] [rbp-E0h]
  __int64 v64; // [rsp+38h] [rbp-D8h]
  __int64 v65; // [rsp+48h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+90h] [rbp-80h]
  unsigned int v67; // [rsp+94h] [rbp-7Ch]
  __int64 v68; // [rsp+98h] [rbp-78h]
  __int64 *VirtualAddress; // [rsp+A0h] [rbp-70h]
  unsigned __int64 VirtualAddressa; // [rsp+A0h] [rbp-70h]
  SOCKADDR_IN6_LH *v71; // [rsp+A8h] [rbp-68h]
  ULONG Length[2]; // [rsp+B0h] [rbp-60h]
  _QWORD v73[4]; // [rsp+D8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-18h] BYREF
  _DWORD *v75[18]; // [rsp+110h] [rbp+0h] BYREF
  GUID v76; // [rsp+1A0h] [rbp+90h] BYREF
  unsigned __int128 v77; // [rsp+1B0h] [rbp+A0h] BYREF

  v13 = (__int64)a5;
  v15 = a10;
  v17 = a1;
  *(_QWORD *)&v76.Data1 = a7;
  v18 = 0LL;
  v68 = a10;
  v67 = 0;
  if ( a1 < 0 )
  {
    goto LABEL_24;
  }
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
    || !a5
    || (v33 = *a5, !*(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL)) )
  {
    if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    {
      goto LABEL_5;
    }
    memset(v75, 0, 0x88uLL);
    v73[0] = a5;
    v73[2] = v75;
    v73[1] = a9;
    v47 = *(_QWORD *)(a4 + 48);
    v73[3] = 0LL;
    v48 = *(__int64 (__fastcall **)(__int64))(v47 + 80);
    v49 = v48 == IpNlpQueryPathInformation ? IpNlpQueryPathInformation((__int64)v73) : v48((__int64)v73);
    v17 = v49;
    if ( v49 >= 0 )
    {
      v50 = (volatile signed __int64 *)v75[14];
      if ( v75[14] )
      {
        if ( (unsigned int)NlppNextHopAddressType(v75[14]) == 4 )
        {
          v17 = -1073741790;
        }
      }
      else
      {
        v17 = -1073741251;
      }
      InetDereferenceNextHopAf(a4, v50);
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
              *(_QWORD *)(v30 + *(_QWORD *)(a4 + 128) + 16) += v67;
              KeLowerIrql(v29);
              goto LABEL_24;
            }
            v20 = PplAllocateFromLookasideList(RawSendMessagesPool);
            if ( !v20 )
            {
              goto LABEL_22;
            }
            v21 = 0xFFFFLL;
            v22 = *(_QWORD *)(v15 + 24);
            if ( *(_WORD *)(a4 + 24) != 23 )
            {
              v21 = 65515LL;
            }
            if ( v22 > v21 )
            {
              PplFreeToLookasideList(RawSendMessagesPool, v20);
              *((_DWORD *)v18 + 10) = -1073741306;
              goto LABEL_23;
            }
            if ( !v22 )
            {
              break;
            }
            v23 = *(unsigned int *)(v15 + 16);
            v24 = *(_QWORD *)(v15 + 8);
            if ( !(_DWORD)v23 )
            {
              goto LABEL_14;
            }
            v44 = *(_DWORD *)(v68 + 24);
            if ( v44 >= *(_DWORD *)(v24 + 40) - (int)v23 )
            {
              v44 = *(_DWORD *)(v24 + 40) - v23;
            }
            VirtualAddressa = v23 + *(_QWORD *)(v24 + 32) + *(unsigned int *)(v24 + 44);
            *(_QWORD *)Length = v44;
            v45 = MmSizeOfMdl((PVOID)VirtualAddressa, v44);
            Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v45, 'MPaR');
            *v20 = Pool2;
            v24 = (__int64)Pool2;
            if ( !Pool2 )
            {
              goto LABEL_21;
            }
            Pool2->Next = 0LL;
            Pool2->MdlFlags = 0;
            Pool2->ByteCount = Length[0];
            Pool2->ByteOffset = VirtualAddressa & 0xFFF;
            Pool2->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
            Pool2->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
            IoBuildPartialMdl(*(PMDL *)(v68 + 8), Pool2, (PVOID)VirtualAddressa, Length[0]);
            *(_QWORD *)*v20 = **(_QWORD **)(v68 + 8);
LABEL_15:
            LOBYTE(v61) = 0;
            LODWORD(v59) = *(_DWORD *)(v68 + 24);
            v25 = (__int64 *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                               (__int64)RawSendMessagesDatagramsComplete,
                               (__int64)v20,
                               v24,
                               0LL,
                               v59,
                               v61);
            VirtualAddress = v25;
            if ( !v25 )
            {
              v28 = (_QWORD *)*v20;
              if ( *v20 )
              {
                if ( (*((_BYTE *)v28 + 10) & 0x20) != 0 )
                {
                  MmUnmapLockedPages((PVOID)v28[3], (PMDL)*v20);
                }
                ExFreePoolWithTag((PVOID)*v20, 0);
                *v20 = 0LL;
              }
LABEL_21:
              PplFreeToLookasideList(RawSendMessagesPool, v20);
LABEL_22:
              *((_DWORD *)v18 + 10) = -1073741801;
              goto LABEL_23;
            }
            v26 = (__int64 *)v68;
            v20[1] = v18;
            *((_QWORD *)v18 + 4) += *(_QWORD *)(v68 + 24);
            _InterlockedIncrement((volatile signed __int32 *)v18 + 6);
            ++v67;
            if ( unk_1402339C2 < 0 )
            {
              NewIrql = KfRaiseIrql(2u);
              v53 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 56),
                      *(_QWORD *)(a2 + 56) != a4,
                      *(_QWORD *)(a2 + 112),
                      0);
              v54 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
                      *(_QWORD *)(a2 + 56) != a4,
                      1,
                      *(const IN_ADDR **)(v13 + 16),
                      *(SCOPE_ID *)(v13 + 8),
                      0);
              if ( dword_140229424 )
              {
                v77 = 0LL;
                if ( unk_1402339C2 < 0 )
                {
                  sin6_family = v54->sin6_family;
                  v77 = (unsigned __int64)a2;
                  SOCKADDR_SIZE(sin6_family);
                  v56 = SOCKADDR_SIZE(v53->S_un.S_un_w.s_w1);
                  LODWORD(v65) = v57;
                  LODWORD(v64) = v56;
                  LODWORD(v63) = *(_DWORD *)(v68 + 24);
                  LODWORD(v62) = v67;
                  LODWORD(v60) = *(_DWORD *)(a2 + 64);
                  McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &RAW_ENDPOINT_SEND_MESSAGES,
                    (const GUID *)&v77,
                    a2,
                    v60,
                    v62,
                    v63,
                    v64,
                    v53,
                    v65,
                    v58);
                }
              }
              KeLowerIrql(NewIrql);
              v25 = VirtualAddress;
            }
            if ( *(_WORD *)(a4 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v51 = v25[1], *(_DWORD *)(v51 + 24)) )
            {
              v27 = 2;
              if ( v51 )
              {
                do
                {
                  IppFillChecksumAtOffset(0, 2u, v51);
                  v51 = *(_QWORD *)v51;
                }
                while ( v51 );
                v13 = (__int64)a5;
                v26 = (__int64 *)v68;
                v27 = 2;
                v25 = VirtualAddress;
              }
            }
            else
            {
              v27 = -1;
            }
            InetSendDatagramsOnPathAf(
              a4,
              v25,
              *(__int64 *)&v76.Data1,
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
            v68 = v15;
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
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = -1073741634;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v33 + 10);
  if ( unk_1402339C8 < 0 )
  {
    v34 = InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 56) != a4,
            *(_QWORD *)(a2 + 112),
            0);
    v71 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
            *(_QWORD *)(a2 + 56) != a4,
            1,
            (const IN_ADDR *)a5[2],
            (SCOPE_ID)a5[1],
            0);
    if ( dword_140229424 )
    {
      if ( unk_1402339C8 < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v36 = *(_KPROCESS **)(a2 + 72);
        *(_QWORD *)v76.Data4 = 0LL;
        v37 = ProcessId;
        *(_QWORD *)&v76.Data1 = a2;
        PsGetProcessStartKey(v36);
        SOCKADDR_SIZE(v71->sin6_family);
        v38 = SOCKADDR_SIZE(v34->S_un.S_un_w.s_w1);
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v39,
          &v76,
          3,
          a2,
          v38,
          (__int64)v34,
          v41,
          v42,
          v65,
          v37,
          *(_DWORD *)(v39 + 8),
          v40);
      }
    }
  }
LABEL_25:
  InetLeavePathAf(a4, v13);
LABEL_26:
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      RtlAcquireWriteLock(a2, &LockHandle);
      v52 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v52;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v31);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
  {
    InetDereferenceAf(a4);
  }
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 6, 0xFFFFFFFF) != 1 )
    {
      return 259LL;
    }
    v17 = *((_DWORD *)v18 + 10);
    v43 = *((_QWORD *)v18 + 4);
  }
  else
  {
    v43 = 0LL;
  }
  a11(a12, (unsigned int)v17, v43);
  RawDereferenceEndpoint(a2);
  if ( v18 )
  {
    PplFreeToLookasideList(RawSendMessageListPool, v18);
  }
  return 259LL;
}
