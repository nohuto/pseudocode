/*
 * XREFs of UdpSendMessages
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleBfeEngineAccessCheck
 *     INETADDR_ISV4MAPPED
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetReferenceNextHopAf
 *     IpNlpQueryPathInformation
 *     IppFindAddressInScope
 *     IppFindOrCreateLocalEphemeralAddress
 *     IppIsEphemeralAddressCandidate
 *     IppJoinPath
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 */

__int64 __fastcall UdpSendMessages(PKSPIN_LOCK SpinLock, __int64 a2)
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
  USHORT v18; // r8
  KSPIN_LOCK v19; // rax
  int v20; // ecx
  __int64 v21; // rdi
  KIRQL v22; // r14
  unsigned int v23; // ebx
  __int64 v24; // rdx
  KSPIN_LOCK v25; // r10
  int v26; // edi
  KSPIN_LOCK v27; // r8
  int v28; // eax
  __int16 v29; // cx
  __int64 v30; // r9
  unsigned __int16 *v31; // rax
  KSPIN_LOCK v32; // r8
  int v33; // eax
  unsigned int v34; // ecx
  KSPIN_LOCK v35; // rcx
  KSPIN_LOCK v36; // rax
  __int64 *v37; // rcx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64 *, __int64); // r8
  __int64 v40; // r8
  __int64 v41; // rdx
  KSPIN_LOCK v42; // rdi
  __int128 v43; // xmm0
  int v44; // edx
  char v45; // al
  signed __int64 (__fastcall *v46)(unsigned int *); // rax
  signed __int64 v47; // rbx
  int v48; // edi
  int v49; // eax
  int v50; // edi
  ADDRESS_FAMILY v51; // r14
  ADDRESS_FAMILY v52; // cx
  int v53; // edx
  int v54; // ebx
  __int64 v55; // r8
  KSPIN_LOCK v56; // rcx
  __int64 v57; // rax
  __int64 (__fastcall *v58)(); // rax
  __int64 v59; // rcx
  char v60; // al
  __int64 v61; // rcx
  int v62; // r11d
  __int64 *v63; // r9
  __int64 v64; // rdx
  __int64 *v65; // r10
  unsigned __int64 v66; // r8
  int v67; // eax
  int v68; // eax
  __int64 v69; // r8
  bool v70; // zf
  PVOID *v71; // r9
  ADDRESS_FAMILY v72; // r14
  _QWORD *v73; // r10
  volatile signed __int64 *v74; // r10
  IN_ADDR *v75; // r11
  __int64 v76; // rax
  __int64 (*v77)(__int64, ...); // rax
  int PathInformation; // eax
  unsigned int *v79; // rdi
  int v80; // edx
  int v81; // eax
  int v82; // ecx
  ADDRESS_FAMILY v83; // r14
  ADDRESS_FAMILY v84; // cx
  int v85; // edx
  int v86; // ebx
  __int64 v87; // r8
  __int64 v88; // r9
  ADDRESS_FAMILY v89; // cx
  int v90; // edx
  int v91; // ebx
  __int64 v92; // r8
  int v93; // [rsp+20h] [rbp-E0h]
  int v94; // [rsp+20h] [rbp-E0h]
  int v95; // [rsp+20h] [rbp-E0h]
  KIRQL v96; // [rsp+80h] [rbp-80h]
  USHORT v97; // [rsp+82h] [rbp-7Eh]
  int v98; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v99; // [rsp+84h] [rbp-7Ch]
  KSPIN_LOCK v100; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v101; // [rsp+88h] [rbp-78h]
  __int16 v102; // [rsp+90h] [rbp-70h]
  KIRQL v103; // [rsp+90h] [rbp-70h]
  __int64 v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h]
  int v106; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v107; // [rsp+A8h] [rbp-58h]
  volatile signed __int64 *v108; // [rsp+B0h] [rbp-50h]
  PVOID *AddressInScope; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v110; // [rsp+C0h] [rbp-40h]
  KSPIN_LOCK v111; // [rsp+C8h] [rbp-38h]
  _QWORD v112[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-18h]
  _QWORD *v114; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v115; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v116; // [rsp+108h] [rbp+8h]
  __int128 v117; // [rsp+110h] [rbp+10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v120; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v121[20]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v122[20]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v123[18]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v124[24]; // [rsp+340h] [rbp+240h] BYREF
  int v125; // [rsp+358h] [rbp+258h]
  GUID v126; // [rsp+360h] [rbp+260h] BYREF
  GUID v127; // [rsp+370h] [rbp+270h] BYREF
  GUID v128; // [rsp+380h] [rbp+280h] BYREF

  result = 0LL;
  v5 = 0LL;
  v100 = 0LL;
  v108 = 0LL;
  v104 = 0LL;
  v98 = 0;
  memset(v124, 0, sizeof(v124));
  v125 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    v6 = KfRaiseIrql(2u);
    v96 = v6;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock(SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (SpinLock[3] & 4) == 0 )
    {
      goto LABEL_72;
    }
    v7 = *(unsigned __int16 **)(a2 + 32);
    if ( !v7 )
    {
      if ( SpinLock[37] )
      {
        v8 = *(unsigned int *)(a2 + 56);
        v5 = SpinLock[39];
        if ( (_DWORD)v8 )
        {
          v98 = InetInspectAncillaryData(SpinLock[9], *(_WORD *)(v5 + 24), *(_QWORD **)(a2 + 48), v8);
          if ( v98 < 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeLowerIrql(v6);
            return (unsigned int)v98;
          }
        }
        if ( v5 != SpinLock[14] )
        {
          v9 = *(_QWORD *)(v5 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v9
                                            + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
          }
        }
        memset(v122, 0, sizeof(v122));
        v10 = *(_QWORD *)(v5 + 48);
        v11 = SpinLock[37];
        v12 = *(__int64 **)(v5 + 40);
        v122[15] = v11;
        v13 = *(__int64 (__fastcall **)(__int64 *, __int64))(v10 + 64);
        if ( v13 == IpNlpJoinPath )
        {
          if ( v11 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 88)) <= 1 )
            {
              __fastfail(0xEu);
            }
            *(_DWORD *)(v11 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v12, (__int64)v122);
          }
        }
        else
        {
          v13(v12, (__int64)v122);
        }
        v105 = v122[15];
        if ( *(_DWORD *)(v122[15] + 28LL) == *((_DWORD *)SpinLock + 72)
          && *(_DWORD *)(v122[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v122[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 73) == UdpUsoEpoch )
        {
          v42 = SpinLock[38];
          v43 = *((_OWORD *)SpinLock + 23);
          v44 = *((_DWORD *)SpinLock + 6) >> 20;
          LOWORD(v125) = *((_WORD *)SpinLock + 141);
          v108 = (volatile signed __int64 *)v42;
          v45 = (BYTE2(v125) | 1) ^ ((BYTE2(v125) | 1) ^ v44) & 2;
          BYTE2(v125) = v45 ^ (v45 ^ v44) & 4;
          *(_OWORD *)&v124[8] = v43;
          if ( v42 )
          {
            v46 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v5 + 48) + 120LL);
            if ( v46 == IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v42 == 1634496585 )
              {
                v61 = *(_QWORD *)(v42 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v61
                                                  + (unsigned int)(*(_DWORD *)(v61 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v61 + 20)))),
                        2uLL) & 1) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v61 + 24), 2uLL);
                }
              }
              else if ( *(_DWORD *)v42 == 1701736521 )
              {
                v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 96), 2uLL) + 2;
                if ( v47 - 2 < 1 )
                {
                  __fastfail(0xEu);
                }
                if ( (v47 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v47 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v42 + 8) + 316LL));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 344LL) + 88LL));
                }
              }
            }
            else
            {
              v46((unsigned int *)v42);
            }
          }
        }
        else
        {
          memset(&v119, 0, sizeof(v119));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v119);
          while ( *((_DWORD *)SpinLock + 2) )
          {
            ;
          }
          v14 = (__int64 *)v122[15];
          if ( *(_DWORD *)(v122[15] + 28LL) != *((_DWORD *)SpinLock + 72)
            || *(_DWORD *)(v122[15] + 24LL) != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v122[15] + 8LL) + 20LL) )
          {
            memset(v123, 0, 0x88uLL);
            v123[14] = SpinLock[38];
            v113 = 0LL;
            v112[2] = v123;
            v76 = *(_QWORD *)(v5 + 48);
            v112[0] = v122[15];
            v112[1] = 0LL;
            v77 = *(__int64 (**)(__int64, ...))(v76 + 80);
            if ( v77 == IpNlpQueryPathInformation )
            {
              PathInformation = IpNlpQueryPathInformation((__int64)v112);
            }
            else
            {
              PathInformation = v77((__int64)v112);
            }
            v79 = (unsigned int *)v123[14];
            v80 = 0;
            v108 = (volatile signed __int64 *)v123[14];
            if ( PathInformation >= 0 )
            {
              v80 = v113;
            }
            if ( v123[14] )
            {
              *((_DWORD *)SpinLock + 72) = HIDWORD(v123[15]);
            }
            v81 = (LOBYTE(v123[15]) != 0 ? 0x200000 : 0) | SpinLock[3] & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 6) = v81;
            if ( v80 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v123[15]) )
            {
              v82 = 0x400000;
            }
            else
            {
              v82 = 0;
            }
            SpinLock[38] = (KSPIN_LOCK)v79;
            *((_DWORD *)SpinLock + 6) = v82 | v81 & 0xFFBFFFFF;
            if ( v79 )
            {
              InetReferenceNextHopAf(v5, v79);
            }
            *((_WORD *)SpinLock + 141) = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v14 + 16), v14[2], 17);
          }
          v70 = *((_DWORD *)SpinLock + 92) == 0;
          *((_DWORD *)SpinLock + 73) = UdpUsoEpoch;
          if ( v70 || (v88 = SpinLock[38]) == 0 )
          {
            *(PKSPIN_LOCK)((char *)SpinLock + 372) = 0LL;
          }
          else
          {
            UdpQueryOffloadSupport(
              (__int64)SpinLock,
              SpinLock[39],
              SpinLock[37],
              v88,
              *((_WORD *)SpinLock + 140),
              (SpinLock[3] & 0x400000) != 0,
              (__int64)(SpinLock + 46));
          }
          v15 = *((_DWORD *)SpinLock + 6);
          v16 = *((_OWORD *)SpinLock + 23);
          LOWORD(v125) = *((_WORD *)SpinLock + 141);
          v15 >>= 20;
          v17 = (BYTE2(v125) | 1) ^ (v15 ^ (BYTE2(v125) | 1)) & 2;
          BYTE2(v125) = v17 ^ (v15 ^ v17) & 4;
          *(_OWORD *)&v124[8] = v16;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
          memset(&v120, 0, sizeof(v120));
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          if ( !KeTestSpinLock(SpinLock) )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v120);
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
          }
        }
        v18 = *((_WORD *)SpinLock + 140);
        v19 = 0LL;
        v100 = 0LL;
        if ( SpinLock[5] == v5 )
        {
          v19 = SpinLock[29];
        }
        else if ( v5 == SpinLock[32] )
        {
          v19 = SpinLock[31];
        }
        v104 = v19;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
        {
          __fastfail(0xEu);
        }
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        goto LABEL_29;
      }
LABEL_72:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      return 3221225485LL;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    v24 = *v7;
    v25 = 0LL;
    v105 = 0LL;
    v108 = 0LL;
    if ( (_WORD)v24 == 23 )
    {
      v26 = *((_DWORD *)v7 + 6);
    }
    else
    {
      v26 = 0;
    }
    v97 = v7[1];
    if ( (*((_DWORD *)SpinLock + 6) & 0x80u) == 0 && (_WORD)v24 != 23 && *((_DWORD *)v7 + 1) == -1 )
    {
      v48 = -1073741790;
      goto LABEL_75;
    }
    v27 = SpinLock[14];
    v28 = SpinLock[3] & 0x20;
    v29 = *((_WORD *)SpinLock + 87);
    if ( !SpinLock[10] )
    {
      v48 = -1073741808;
LABEL_75:
      v98 = v48;
      if ( dword_140229424 && unk_1402338AA < 0 )
      {
        if ( (SpinLock[3] & 0x20) != 0 )
        {
          v83 = 23;
        }
        else
        {
          v83 = *(_WORD *)(SpinLock[5] + 24);
        }
        v84 = *v7;
        *(_QWORD *)v128.Data4 = v25;
        *(_QWORD *)&v128.Data1 = SpinLock;
        v86 = SOCKADDR_SIZE(v84);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[5], v85 != 0, SpinLock[13], *((_WORD *)SpinLock + 84));
        v94 = SOCKADDR_SIZE(v83);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          &v128,
          SpinLock,
          v94,
          v87,
          v86,
          v7,
          v48);
        v6 = v96;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      v18 = v97;
      goto LABEL_29;
    }
    v30 = 0xFFFFLL;
    if ( v29 && !v28 )
    {
      if ( v29 == (_WORD)v24 && (v29 != 23 || !INETADDR_ISV4MAPPED((const SOCKADDR *)v7)) )
      {
        v5 = v27;
      }
      if ( (_WORD)v24 == 23 )
      {
        v31 = v7 + 4;
        goto LABEL_46;
      }
      goto LABEL_45;
    }
    if ( (_WORD)v24 != 23 || v7[4] || v7[5] || v7[6] || v7[7] || v7[8] || v7[9] != 0xFFFF )
    {
      if ( v28 || *(_WORD *)(v27 + 24) != (_WORD)v24 )
      {
        goto LABEL_74;
      }
      v31 = v7 + 4;
      v5 = SpinLock[14];
      if ( (_WORD)v24 != 23 )
      {
LABEL_45:
        v31 = v7 + 2;
      }
    }
    else
    {
      if ( v28 )
      {
        v5 = SpinLock[14];
      }
      else
      {
        v103 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_140232650);
        v5 = qword_140232748;
        if ( qword_140232748 )
        {
          v69 = *(_QWORD *)(qword_140232748 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v69
                                            + (unsigned int)(*(_DWORD *)(v69 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v69 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v69 + 24), 2uLL);
          }
        }
        _InterlockedDecrement(dword_140232658);
        KeLowerIrql(v103);
        v25 = 0LL;
      }
      if ( *v7 == 23 )
      {
        v31 = v7 + 10;
      }
      else
      {
        v31 = v7 + 8;
      }
    }
LABEL_46:
    v107 = v31;
    if ( v5 )
    {
      if ( SpinLock[5] == v5 )
      {
        v104 = SpinLock[29];
      }
      else if ( v5 == SpinLock[32] )
      {
        v104 = SpinLock[31];
      }
      else
      {
        v104 = v25;
      }
      v32 = SpinLock[13];
      v101 = v32;
      if ( !v32 )
      {
        v100 = v25;
LABEL_51:
        v33 = *((_DWORD *)SpinLock + 92);
        BYTE2(v125) &= ~1u;
        *(_DWORD *)&v124[8] = v33;
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v34 = *(_DWORD *)(a2 + 56);
        if ( v34 )
        {
          v62 = v25;
          v63 = *(__int64 **)(a2 + 48);
          if ( *(_WORD *)(v5 + 24) != 2 )
          {
            v62 = 41;
          }
          do
          {
            while ( 1 )
            {
              if ( v34 < 0x10 )
              {
                goto LABEL_117;
              }
              v64 = *v63;
              v65 = v63;
              if ( (unsigned __int64)*v63 < 0x10 )
              {
                goto LABEL_144;
              }
              v66 = ((v64 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
              if ( ((v64 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || v34 < v66 )
              {
                goto LABEL_144;
              }
              v63 = (__int64 *)((char *)v63 + v66);
              v34 -= (v64 + 7) & 0xFFFFFFF8;
              v67 = *((_DWORD *)v65 + 2);
              if ( v67 != v62 )
              {
                break;
              }
              if ( *((_DWORD *)v65 + 3) == 60 )
              {
                v68 = AleBfeEngineAccessCheck(SpinLock[9], v64, v66, (__int64)v63);
                v18 = v97;
                v20 = v68;
                if ( v68 < 0 )
                {
                  goto LABEL_30;
                }
LABEL_117:
                v25 = 0LL;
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
              {
                break;
              }
              v70 = *((_DWORD *)v65 + 3) == 2;
            }
          }
          while ( v70 );
LABEL_144:
          v18 = v97;
          v20 = -1073741811;
          goto LABEL_30;
        }
LABEL_52:
        v106 = *(_DWORD *)SpinLock[10];
        v35 = v25;
        if ( v5 == SpinLock[5] )
        {
          v35 = SpinLock[10];
        }
        v99 = v7[1];
        v102 = *((_WORD *)SpinLock + 84);
        v36 = SpinLock[9];
        v110 = v35;
        v111 = v36;
        memset(v121, 0, sizeof(v121));
        v121[2] = v104;
        LODWORD(v121[3]) = *(_DWORD *)(a2 + 56);
        v121[4] = *(_QWORD *)(a2 + 48);
        v121[8] = v107;
        LODWORD(v121[7]) = v26;
        if ( v110 )
        {
          v121[0] = v110;
        }
        else
        {
          LODWORD(v121[1]) = v106;
        }
        if ( v100 )
        {
          v121[9] = v100;
        }
        else
        {
          v121[11] = 0LL;
          LODWORD(v121[10]) = scopeid_unspecified;
        }
        v37 = *(__int64 **)(v5 + 40);
        WORD2(v121[19]) = v102;
        HIWORD(v121[19]) = v99;
        v121[16] = v111;
        v38 = *(_QWORD *)(v5 + 48);
        LODWORD(v121[19]) = 17;
        v39 = *(__int64 (__fastcall **)(__int64 *, __int64))(v38 + 64);
        if ( v39 == IpNlpJoinPath )
        {
          v40 = v121[15];
          if ( v121[15] )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v121[15] + 88LL)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v41 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(v40 + 104) = (v41 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v41) >> 1)) >> 8;
            v20 = 0;
            v18 = v97;
            v105 = v121[15];
            goto LABEL_30;
          }
          v49 = IppJoinPath(*v37, (__int64)v121);
        }
        else
        {
          v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 (__fastcall *)(__int64 *, __int64), _QWORD))v39)(
                  v37,
                  v121,
                  v39,
                  0LL);
        }
        v50 = v49;
        v98 = v49;
        v105 = v121[15];
        v18 = v97;
        if ( v49 < 0 && dword_140229424 && unk_1402338AA < 0 )
        {
          if ( (SpinLock[3] & 0x20) != 0 )
          {
            v51 = 23;
          }
          else
          {
            v51 = *(_WORD *)(SpinLock[5] + 24);
          }
          v52 = *v7;
          *(_QWORD *)v126.Data4 = 0LL;
          *(_QWORD *)&v126.Data1 = SpinLock;
          v54 = SOCKADDR_SIZE(v52);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[5], v53 != 0, SpinLock[13], *((_WORD *)SpinLock + 84));
          v93 = SOCKADDR_SIZE(v51);
          McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
            &v126,
            SpinLock,
            v93,
            v55,
            v54,
            v7,
            v50);
          v18 = v97;
        }
LABEL_29:
        v20 = v98;
LABEL_30:
        v21 = v100;
        v22 = v96;
LABEL_31:
        v23 = UdpSendMessagesOnPath(
                v20,
                *(_QWORD *)(a2 + 32) == 0LL,
                (__int64)SpinLock,
                v5,
                v105,
                v21,
                v108,
                v18,
                *(_QWORD *)(a2 + 40),
                *(_QWORD *)a2,
                *(_QWORD *)(a2 + 8),
                v104,
                *(_QWORD **)(a2 + 48),
                *(_DWORD *)(a2 + 56),
                *(_QWORD *)(a2 + 24),
                (__int64)v124);
        KeLowerIrql(v22);
        return v23;
      }
      if ( *(_DWORD *)(v32 + 24) != 1 )
      {
        v100 = v25;
        goto LABEL_51;
      }
      v56 = SpinLock[14];
      v116 = SpinLock[13];
      v115 = 0LL;
      v114 = *(_QWORD **)(v56 + 40);
      v57 = *(_QWORD *)(v56 + 48);
      v117 = 0LL;
      v58 = *(__int64 (__fastcall **)())(v57 + 160);
      if ( v58 == IpNlpValidateLocalAddress )
      {
        if ( (*(_BYTE *)(v32 + 56) & 0x20) != 0 )
        {
          AddressInScope = IppFindAddressInScope(
                             **(_QWORD **)(v32 + 8),
                             *(_DWORD *)(*(_QWORD *)(v32 + 16) + 8LL),
                             **(UCHAR ***)(v32 + 16));
          v71 = AddressInScope;
          if ( !AddressInScope )
          {
            v73 = *(_QWORD **)(v101 + 8);
            if ( *(_DWORD *)(v73[6] + 12LL) == 24
              && IppIsEphemeralAddressCandidate(*(int **)(*v73 + 40LL), **(int ***)(v101 + 16)) )
            {
              IppFindOrCreateLocalEphemeralAddress(v75, v74, &AddressInScope);
              v71 = AddressInScope;
            }
          }
          if ( v71 )
          {
            v116 = (KSPIN_LOCK)v71;
            _InterlockedAdd((volatile signed __int32 *)(*v114 + 72LL * *(unsigned __int16 *)(v114[5] + 4LL) + 556), 2u);
            v60 = 1;
          }
          else
          {
            v60 = 0;
          }
        }
        else
        {
          v59 = *(_QWORD *)(v32 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v59
                                            + (unsigned int)(*(_DWORD *)(v59 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v59 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v59 + 24), 2uLL);
          }
          _InterlockedAdd((volatile signed __int32 *)(*v114 + 72LL * *(unsigned __int16 *)(v114[5] + 4LL) + 556), 2u);
          v60 = 1;
        }
      }
      else
      {
        v60 = ((__int64 (__fastcall *)(_QWORD **, __int64, KSPIN_LOCK, __int64))v58)(&v114, v24, v32, v30);
      }
      if ( v60 )
      {
        v100 = v116;
        if ( v116 )
        {
          v25 = 0LL;
          goto LABEL_51;
        }
        v21 = 0LL;
      }
      else
      {
        v21 = 0LL;
      }
      if ( dword_140229424 && unk_1402338AA < 0 )
      {
        if ( (SpinLock[3] & 0x20) != 0 )
        {
          v72 = 23;
        }
        else
        {
          v72 = *(_WORD *)(SpinLock[5] + 24);
        }
        v89 = *v7;
        *(_QWORD *)v127.Data4 = 0LL;
        *(_QWORD *)&v127.Data1 = SpinLock;
        v91 = SOCKADDR_SIZE(v89);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[5], v90 != 0, SpinLock[13], *((_WORD *)SpinLock + 84));
        v95 = SOCKADDR_SIZE(v72);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_SEND_MESSAGES_VALIDATION_FAILURE,
          &v127,
          SpinLock,
          v95,
          v92,
          v91,
          v7,
          0);
      }
      v22 = v96;
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v96);
      v18 = v97;
      v20 = -1073741503;
      goto LABEL_31;
    }
LABEL_74:
    v48 = -1073741305;
    goto LABEL_75;
  }
  return result;
}
