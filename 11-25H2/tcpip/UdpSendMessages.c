/*
 * XREFs of UdpSendMessages @ 0x140023AB0
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x140023A80 (UdpTlProviderSendMessagesCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     InetChecksumPseudoHeaderAf @ 0x1400206E0 (InetChecksumPseudoHeaderAf.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetInspectAncillaryData @ 0x140022D70 (InetInspectAncillaryData.c)
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     AleBfeEngineAccessCheck @ 0x1400235DC (AleBfeEngineAccessCheck.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IppIsEphemeralAddressCandidate @ 0x140097990 (IppIsEphemeralAddressCandidate.c)
 *     InetReferenceNextHopAf @ 0x1400AC460 (InetReferenceNextHopAf.c)
 *     UdpQueryOffloadSupport @ 0x140117AD8 (UdpQueryOffloadSupport.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x140121A5C (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140133E70 (IppFindOrCreateLocalEphemeralAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall UdpSendMessages(char *SpinLock, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r15
  KIRQL v6; // bl
  unsigned __int16 *v7; // r13
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  KSPIN_LOCK v11; // r8
  __int64 *v12; // rcx
  __int64 (__fastcall *v13)(__int64 *, __int64); // r9
  __int64 *v14; // rbx
  unsigned int v15; // ecx
  __int128 v16; // xmm0
  char v17; // dl
  __int64 v18; // rdx
  unsigned __int16 v19; // r8
  KSPIN_LOCK v20; // rax
  __int64 v21; // rcx
  KSPIN_LOCK v22; // rdi
  KIRQL v23; // r14
  unsigned int v24; // ebx
  __int64 v25; // rdx
  KSPIN_LOCK v26; // r10
  int v27; // edi
  KSPIN_LOCK v28; // r8
  int v29; // eax
  __int16 v30; // cx
  __int64 v31; // r9
  unsigned __int16 *v32; // rax
  KSPIN_LOCK v33; // r8
  int v34; // eax
  unsigned int v35; // ecx
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(__int64 *, __int64); // r8
  __int64 v41; // r8
  KSPIN_LOCK v42; // rdi
  __int128 v43; // xmm0
  char v44; // al
  __int64 (__fastcall *v45)(); // rax
  signed __int64 v46; // rbx
  int v47; // edi
  int v48; // eax
  char v49; // di
  ADDRESS_FAMILY v50; // r14
  ADDRESS_FAMILY v51; // cx
  UCHAR v52; // al
  __int64 v53; // rdx
  int v54; // ebx
  UCHAR v55; // al
  __int64 v56; // r8
  KSPIN_LOCK v57; // rcx
  __int64 v58; // rax
  __int64 (__fastcall *v59)(); // rax
  __int64 v60; // rcx
  char v61; // al
  __int64 v62; // rcx
  int v63; // r11d
  _QWORD *v64; // r9
  _QWORD *v65; // r10
  unsigned __int64 v66; // r8
  int v67; // eax
  int v68; // eax
  __int64 v69; // r8
  bool v70; // zf
  KSPIN_LOCK v71; // r9
  ADDRESS_FAMILY v72; // r14
  _QWORD *v73; // r10
  __int64 v74; // r10
  __int64 v75; // r11
  __int64 v76; // rax
  __int64 (__fastcall *v77)(__int64); // rax
  int PathInformation; // eax
  KSPIN_LOCK v79; // rdi
  int v80; // edx
  unsigned int v81; // eax
  int v82; // ecx
  ADDRESS_FAMILY v83; // r14
  ADDRESS_FAMILY v84; // cx
  UCHAR v85; // al
  __int64 v86; // rdx
  int v87; // ebx
  UCHAR v88; // al
  __int64 v89; // r8
  KSPIN_LOCK v90; // r9
  ADDRESS_FAMILY v91; // cx
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // ebx
  UCHAR v95; // al
  __int64 v96; // r8
  int v97; // [rsp+38h] [rbp-C8h]
  KIRQL v98; // [rsp+80h] [rbp-80h]
  unsigned __int16 v99; // [rsp+82h] [rbp-7Eh]
  int v100; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v101; // [rsp+84h] [rbp-7Ch]
  KSPIN_LOCK v102; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v103; // [rsp+88h] [rbp-78h]
  __int16 v104; // [rsp+90h] [rbp-70h]
  KIRQL v105; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v106; // [rsp+98h] [rbp-68h]
  __int64 v107; // [rsp+A0h] [rbp-60h]
  int v108; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v109; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v110; // [rsp+B0h] [rbp-50h]
  __int64 AddressInScope; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v112; // [rsp+C0h] [rbp-40h]
  KSPIN_LOCK v113; // [rsp+C8h] [rbp-38h]
  _QWORD v114[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v115; // [rsp+E8h] [rbp-18h]
  _QWORD *v116; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v117; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v118; // [rsp+108h] [rbp+8h]
  __int128 v119; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v123[20]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v124[20]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v125[18]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v126[24]; // [rsp+340h] [rbp+240h] BYREF
  int v127; // [rsp+358h] [rbp+258h]
  _QWORD v128[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v129[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v130[2]; // [rsp+380h] [rbp+280h] BYREF

  result = 0LL;
  v5 = 0LL;
  v102 = 0LL;
  v110 = 0LL;
  v106 = 0LL;
  v100 = 0;
  memset(v126, 0, sizeof(v126));
  v127 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    v6 = KfRaiseIrql(2u);
    v98 = v6;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*((_DWORD *)SpinLock + 6) & 4) == 0 )
      goto LABEL_72;
    v7 = *(unsigned __int16 **)(a2 + 32);
    if ( !v7 )
    {
      if ( *((_QWORD *)SpinLock + 37) )
      {
        v8 = *(unsigned int *)(a2 + 56);
        v5 = *((_QWORD *)SpinLock + 39);
        if ( (_DWORD)v8 )
        {
          v100 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 9), *(_WORD *)(v5 + 24), *(_QWORD **)(a2 + 48), v8);
          if ( v100 < 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeLowerIrql(v6);
            return (unsigned int)v100;
          }
        }
        if ( v5 != *((_QWORD *)SpinLock + 14) )
        {
          v9 = *(_QWORD *)(v5 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v9
                                            + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
        }
        memset(v124, 0, sizeof(v124));
        v10 = *(_QWORD *)(v5 + 48);
        v11 = *((_QWORD *)SpinLock + 37);
        v12 = *(__int64 **)(v5 + 40);
        v124[15] = v11;
        v13 = *(__int64 (__fastcall **)(__int64 *, __int64))(v10 + 64);
        if ( v13 == IpNlpJoinPath )
        {
          if ( v11 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 88)) <= 1 )
              __fastfail(0xEu);
            *(_DWORD *)(v11 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v12, (__int64)v124);
          }
        }
        else
        {
          v13(v12, (__int64)v124);
        }
        v107 = v124[15];
        if ( *(_DWORD *)(v124[15] + 28LL) == *((_DWORD *)SpinLock + 72)
          && *(_DWORD *)(v124[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v124[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 73) == UdpUsoEpoch )
        {
          v42 = *((_QWORD *)SpinLock + 38);
          v43 = *((_OWORD *)SpinLock + 23);
          v18 = *((_DWORD *)SpinLock + 6) >> 20;
          LOWORD(v127) = *((_WORD *)SpinLock + 141);
          v110 = v42;
          v44 = (BYTE2(v127) | 1) ^ ((BYTE2(v127) | 1) ^ v18) & 2;
          BYTE2(v127) = v44 ^ (v44 ^ v18) & 4;
          *(_OWORD *)&v126[8] = v43;
          if ( v42 )
          {
            v45 = *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 120LL);
            if ( v45 == IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v42 == 1634496585 )
              {
                v62 = *(_QWORD *)(v42 + 32);
                v18 = (unsigned int)(*(_DWORD *)(v62 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)));
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v62 + v18), 2uLL) & 1) != 0 )
                  _InterlockedAdd64((volatile signed __int64 *)(v62 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v42 == 1701736521 )
              {
                v46 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 96), 2uLL) + 2;
                if ( v46 - 2 < 1 )
                  __fastfail(0xEu);
                if ( (v46 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v46 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v42 + 8) + 316LL));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 344LL) + 88LL));
                }
              }
            }
            else
            {
              ((void (__fastcall *)(KSPIN_LOCK))v45)(v42);
            }
          }
        }
        else
        {
          memset(&v121, 0, sizeof(v121));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v121);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          v14 = (__int64 *)v124[15];
          if ( *(_DWORD *)(v124[15] + 28LL) != *((_DWORD *)SpinLock + 72)
            || *(_DWORD *)(v124[15] + 24LL) != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v124[15] + 8LL) + 20LL) )
          {
            memset(v125, 0, 0x88uLL);
            v125[14] = *((_QWORD *)SpinLock + 38);
            v115 = 0LL;
            v114[2] = v125;
            v76 = *(_QWORD *)(v5 + 48);
            v114[0] = v124[15];
            v114[1] = 0LL;
            v77 = *(__int64 (__fastcall **)(__int64))(v76 + 80);
            if ( v77 == IpNlpQueryPathInformation )
              PathInformation = IpNlpQueryPathInformation((__int64)v114);
            else
              PathInformation = v77((__int64)v114);
            v79 = v125[14];
            v80 = 0;
            v110 = v125[14];
            if ( PathInformation >= 0 )
              v80 = v115;
            if ( v125[14] )
              *((_DWORD *)SpinLock + 72) = HIDWORD(v125[15]);
            v81 = (LOBYTE(v125[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 6) & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 6) = v81;
            if ( v80 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v125[15]) )
              v82 = 0x400000;
            else
              v82 = 0;
            *((_QWORD *)SpinLock + 38) = v79;
            *((_DWORD *)SpinLock + 6) = v82 | v81 & 0xFFBFFFFF;
            if ( v79 )
              InetReferenceNextHopAf(v5, v79);
            *((_WORD *)SpinLock + 141) = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v14 + 16), v14[2], 17);
          }
          v70 = *((_DWORD *)SpinLock + 92) == 0;
          *((_DWORD *)SpinLock + 73) = UdpUsoEpoch;
          if ( v70 || (v90 = *((_QWORD *)SpinLock + 38)) == 0 )
            *(_QWORD *)(SpinLock + 372) = 0LL;
          else
            UdpQueryOffloadSupport(
              (_DWORD)SpinLock,
              *((_QWORD *)SpinLock + 39),
              *((_QWORD *)SpinLock + 37),
              v90,
              *((_WORD *)SpinLock + 140),
              (*((_DWORD *)SpinLock + 6) & 0x400000) != 0,
              (__int64)(SpinLock + 368));
          v15 = *((_DWORD *)SpinLock + 6);
          v16 = *((_OWORD *)SpinLock + 23);
          LOWORD(v127) = *((_WORD *)SpinLock + 141);
          v15 >>= 20;
          v17 = (BYTE2(v127) | 1) ^ (v15 ^ (BYTE2(v127) | 1)) & 2;
          BYTE2(v127) = v17 ^ (v15 ^ v17) & 4;
          *(_OWORD *)&v126[8] = v16;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
          memset(&v122, 0, sizeof(v122));
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v122);
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
          }
        }
        v19 = *((_WORD *)SpinLock + 140);
        v20 = 0LL;
        v102 = 0LL;
        if ( *((_QWORD *)SpinLock + 5) == v5 )
        {
          v20 = *((_QWORD *)SpinLock + 29);
        }
        else if ( v5 == *((_QWORD *)SpinLock + 32) )
        {
          v20 = *((_QWORD *)SpinLock + 31);
        }
        v106 = v20;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        goto LABEL_29;
      }
LABEL_72:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      return 3221225485LL;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
      __fastfail(0xEu);
    v25 = *v7;
    v26 = 0LL;
    v107 = 0LL;
    v110 = 0LL;
    if ( (_WORD)v25 == 23 )
      v27 = *((_DWORD *)v7 + 6);
    else
      v27 = 0;
    v99 = v7[1];
    if ( (*((_DWORD *)SpinLock + 6) & 0x80u) == 0 && (_WORD)v25 != 23 && *((_DWORD *)v7 + 1) == -1 )
    {
      v47 = -1073741790;
      goto LABEL_75;
    }
    v28 = *((_QWORD *)SpinLock + 14);
    v29 = *((_DWORD *)SpinLock + 6) & 0x20;
    v30 = *((_WORD *)SpinLock + 87);
    if ( !*((_QWORD *)SpinLock + 10) )
    {
      v47 = -1073741808;
LABEL_75:
      v100 = v47;
      if ( dword_140229424 && byte_1402338AA < 0 )
      {
        if ( (*((_DWORD *)SpinLock + 6) & 0x20) != 0 )
          v83 = 23;
        else
          v83 = *(_WORD *)(*((_QWORD *)SpinLock + 5) + 24LL);
        v84 = *v7;
        v130[1] = v26;
        v130[0] = SpinLock;
        v85 = SOCKADDR_SIZE(v84);
        LOBYTE(v86) = (_DWORD)v86 != 0;
        v87 = v85;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 5),
          v86,
          *((_QWORD *)SpinLock + 13),
          *((unsigned __int16 *)SpinLock + 84));
        v88 = SOCKADDR_SIZE(v83);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          (unsigned int)v130,
          (_DWORD)SpinLock,
          v88,
          v89,
          v87,
          (__int64)v7,
          v47);
        v6 = v98;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      v19 = v99;
      goto LABEL_29;
    }
    v31 = 0xFFFFLL;
    if ( v30 && !v29 )
    {
      if ( v30 == (_WORD)v25 && (v30 != 23 || !INETADDR_ISV4MAPPED((__int64)v7)) )
        v5 = v28;
      if ( (_WORD)v25 == 23 )
      {
        v32 = v7 + 4;
        goto LABEL_46;
      }
      goto LABEL_45;
    }
    if ( (_WORD)v25 != 23 || v7[4] || v7[5] || v7[6] || v7[7] || v7[8] || v7[9] != 0xFFFF )
    {
      if ( v29 || *(_WORD *)(v28 + 24) != (_WORD)v25 )
        goto LABEL_74;
      v32 = v7 + 4;
      v5 = *((_QWORD *)SpinLock + 14);
      if ( (_WORD)v25 != 23 )
LABEL_45:
        v32 = v7 + 2;
    }
    else
    {
      if ( v29 )
      {
        v5 = *((_QWORD *)SpinLock + 14);
      }
      else
      {
        v105 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(&qword_140232650);
        v5 = qword_140232748;
        if ( qword_140232748 )
        {
          v69 = *(_QWORD *)(qword_140232748 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v69
                                            + (unsigned int)(*(_DWORD *)(v69 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v69 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v69 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_140232658);
        KeLowerIrql(v105);
        v26 = 0LL;
      }
      if ( *v7 == 23 )
        v32 = v7 + 10;
      else
        v32 = v7 + 8;
    }
LABEL_46:
    v109 = v32;
    if ( v5 )
    {
      if ( *((_QWORD *)SpinLock + 5) == v5 )
      {
        v106 = *((_QWORD *)SpinLock + 29);
      }
      else if ( v5 == *((_QWORD *)SpinLock + 32) )
      {
        v106 = *((_QWORD *)SpinLock + 31);
      }
      else
      {
        v106 = v26;
      }
      v33 = *((_QWORD *)SpinLock + 13);
      v103 = v33;
      if ( !v33 )
      {
        v102 = v26;
LABEL_51:
        v34 = *((_DWORD *)SpinLock + 92);
        BYTE2(v127) &= ~1u;
        *(_DWORD *)&v126[8] = v34;
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v35 = *(_DWORD *)(a2 + 56);
        if ( v35 )
        {
          v63 = v26;
          v64 = *(_QWORD **)(a2 + 48);
          if ( *(_WORD *)(v5 + 24) != 2 )
            v63 = 41;
          do
          {
            while ( 1 )
            {
              if ( v35 < 0x10 )
                goto LABEL_117;
              v18 = *v64;
              v65 = v64;
              if ( *v64 < 0x10uLL )
                goto LABEL_144;
              v66 = ((v18 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
              if ( ((v18 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || v35 < v66 )
                goto LABEL_144;
              v64 = (_QWORD *)((char *)v64 + v66);
              v35 -= (v18 + 7) & 0xFFFFFFF8;
              v67 = *((_DWORD *)v65 + 2);
              if ( v67 != v63 )
                break;
              if ( *((_DWORD *)v65 + 3) == 60 )
              {
                v68 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 9));
                v19 = v99;
                v21 = (unsigned int)v68;
                if ( v68 < 0 )
                  goto LABEL_30;
LABEL_117:
                v26 = 0LL;
                goto LABEL_52;
              }
            }
            if ( v67 == 0xFFFF )
            {
              v70 = *((_DWORD *)v65 + 3) == 12299;
            }
            else
            {
              if ( v67 != 17 )
                break;
              v70 = *((_DWORD *)v65 + 3) == 2;
            }
          }
          while ( v70 );
LABEL_144:
          v19 = v99;
          v21 = 3221225485LL;
          goto LABEL_30;
        }
LABEL_52:
        v108 = **((_DWORD **)SpinLock + 10);
        v36 = v26;
        if ( v5 == *((_QWORD *)SpinLock + 5) )
          v36 = *((_QWORD *)SpinLock + 10);
        v101 = v7[1];
        v104 = *((_WORD *)SpinLock + 84);
        v37 = *((_QWORD *)SpinLock + 9);
        v112 = v36;
        v113 = v37;
        memset(v123, 0, sizeof(v123));
        v123[2] = v106;
        LODWORD(v123[3]) = *(_DWORD *)(a2 + 56);
        v123[4] = *(_QWORD *)(a2 + 48);
        v123[8] = v109;
        LODWORD(v123[7]) = v27;
        if ( v112 )
          v123[0] = v112;
        else
          LODWORD(v123[1]) = v108;
        if ( v102 )
        {
          v123[9] = v102;
        }
        else
        {
          v123[11] = 0LL;
          LODWORD(v123[10]) = scopeid_unspecified;
        }
        v38 = *(__int64 **)(v5 + 40);
        WORD2(v123[19]) = v104;
        HIWORD(v123[19]) = v101;
        v123[16] = v113;
        v39 = *(_QWORD *)(v5 + 48);
        LODWORD(v123[19]) = 17;
        v40 = *(__int64 (__fastcall **)(__int64 *, __int64))(v39 + 64);
        if ( v40 == IpNlpJoinPath )
        {
          v41 = v123[15];
          if ( v123[15] )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v123[15] + 88LL)) <= 1 )
              __fastfail(0xEu);
            v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(v41 + 104) = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
            v21 = 0LL;
            v19 = v99;
            v107 = v123[15];
            goto LABEL_30;
          }
          v48 = IppJoinPath(*v38, (__int64)v123);
        }
        else
        {
          v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 (__fastcall *)(__int64 *, __int64), _QWORD))v40)(
                  v38,
                  v123,
                  v40,
                  0LL);
        }
        v49 = v48;
        v100 = v48;
        v107 = v123[15];
        v19 = v99;
        if ( v48 < 0 && dword_140229424 && byte_1402338AA < 0 )
        {
          if ( (*((_DWORD *)SpinLock + 6) & 0x20) != 0 )
            v50 = 23;
          else
            v50 = *(_WORD *)(*((_QWORD *)SpinLock + 5) + 24LL);
          v51 = *v7;
          v128[1] = 0LL;
          v128[0] = SpinLock;
          v52 = SOCKADDR_SIZE(v51);
          LOBYTE(v53) = (_DWORD)v53 != 0;
          v54 = v52;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 5),
            v53,
            *((_QWORD *)SpinLock + 13),
            *((unsigned __int16 *)SpinLock + 84));
          v55 = SOCKADDR_SIZE(v50);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
            (unsigned int)v128,
            (_DWORD)SpinLock,
            v55,
            v56,
            v54,
            (__int64)v7,
            v49);
          v19 = v99;
        }
LABEL_29:
        v21 = (unsigned int)v100;
LABEL_30:
        v22 = v102;
        v23 = v98;
LABEL_31:
        LOBYTE(v18) = *(_QWORD *)(a2 + 32) == 0LL;
        LOWORD(v97) = v19;
        v24 = UdpSendMessagesOnPath(
                v21,
                v18,
                SpinLock,
                v5,
                v107,
                v22,
                v110,
                v97,
                *(_QWORD *)(a2 + 40),
                *(_QWORD *)a2,
                *(_QWORD *)(a2 + 8),
                v106,
                *(_QWORD *)(a2 + 48),
                *(_DWORD *)(a2 + 56),
                *(_QWORD *)(a2 + 24),
                v126);
        KeLowerIrql(v23);
        return v24;
      }
      if ( *(_DWORD *)(v33 + 24) != 1 )
      {
        v102 = v26;
        goto LABEL_51;
      }
      v57 = *((_QWORD *)SpinLock + 14);
      v118 = *((_QWORD *)SpinLock + 13);
      v117 = 0LL;
      v116 = *(_QWORD **)(v57 + 40);
      v58 = *(_QWORD *)(v57 + 48);
      v119 = 0LL;
      v59 = *(__int64 (__fastcall **)())(v58 + 160);
      if ( v59 == IpNlpValidateLocalAddress )
      {
        if ( (*(_BYTE *)(v33 + 56) & 0x20) != 0 )
        {
          AddressInScope = IppFindAddressInScope(
                             **(_QWORD **)(v33 + 8),
                             *(unsigned int *)(*(_QWORD *)(v33 + 16) + 8LL),
                             **(_QWORD **)(v33 + 16),
                             v31);
          v71 = AddressInScope;
          if ( !AddressInScope )
          {
            v73 = *(_QWORD **)(v103 + 8);
            if ( *(_DWORD *)(v73[6] + 12LL) == 24 )
            {
              if ( (unsigned __int8)IppIsEphemeralAddressCandidate(*(_QWORD *)(*v73 + 40LL), **(_QWORD **)(v103 + 16)) )
              {
                IppFindOrCreateLocalEphemeralAddress(v75, v74, &AddressInScope);
                v71 = AddressInScope;
              }
            }
          }
          if ( v71 )
          {
            v118 = v71;
            _InterlockedAdd((volatile signed __int32 *)(*v116 + 72LL * *(unsigned __int16 *)(v116[5] + 4LL) + 556), 2u);
            v61 = 1;
          }
          else
          {
            v61 = 0;
          }
        }
        else
        {
          v60 = *(_QWORD *)(v33 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v60
                                            + (unsigned int)(*(_DWORD *)(v60 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v60 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v60 + 24), 2uLL);
          _InterlockedAdd((volatile signed __int32 *)(*v116 + 72LL * *(unsigned __int16 *)(v116[5] + 4LL) + 556), 2u);
          v61 = 1;
        }
      }
      else
      {
        v61 = ((__int64 (__fastcall *)(_QWORD **, __int64, KSPIN_LOCK, __int64))v59)(&v116, v25, v33, v31);
      }
      if ( v61 )
      {
        v102 = v118;
        if ( v118 )
        {
          v26 = 0LL;
          goto LABEL_51;
        }
        v22 = 0LL;
      }
      else
      {
        v22 = 0LL;
      }
      if ( dword_140229424 && byte_1402338AA < 0 )
      {
        if ( (*((_DWORD *)SpinLock + 6) & 0x20) != 0 )
          v72 = 23;
        else
          v72 = *(_WORD *)(*((_QWORD *)SpinLock + 5) + 24LL);
        v91 = *v7;
        v129[1] = 0LL;
        v129[0] = SpinLock;
        v92 = SOCKADDR_SIZE(v91);
        LOBYTE(v93) = (_DWORD)v93 != 0;
        v94 = v92;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 5),
          v93,
          *((_QWORD *)SpinLock + 13),
          *((unsigned __int16 *)SpinLock + 84));
        v95 = SOCKADDR_SIZE(v72);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
          (unsigned int)v129,
          (_DWORD)SpinLock,
          v95,
          v96,
          v94,
          (__int64)v7,
          0);
      }
      v23 = v98;
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v98);
      v19 = v99;
      v21 = 3221225793LL;
      goto LABEL_31;
    }
LABEL_74:
    v47 = -1073741305;
    goto LABEL_75;
  }
  return result;
}
