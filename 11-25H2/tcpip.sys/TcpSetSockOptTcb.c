/*
 * XREFs of TcpSetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     InetInspectSocketOption
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     IpNlpSetSessionInfo
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     TcpDereferenceTcb
 *     TcpFindReceiveProcessorTcb
 *     TcpFlushDelay
 *     TcpHasUrgentTcbInput
 *     TcpQueryMicrosecondCount
 *     TcpRecomputeMss
 *     TcpRefreshMssForTcb
 *     TcpSetSioLevelOption
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     TcpStartTimerTcbInternal
 *     TcpStopTimerTcbInternal
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 *     TcpTcbSelectDelAckParameters
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTryToIncreaseTcbRcvWnd
 *     WfpAleOnProxyHandleChanged
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        int a2,
        unsigned int a3,
        char *a4,
        unsigned __int64 a5,
        void *a6,
        unsigned __int64 a7,
        void *a8)
{
  void *v8; // r14
  KIRQL v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r14d
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  void *v20; // rdi
  size_t v21; // r15
  signed __int64 v22; // rcx
  int v23; // r12d
  int v24; // esi
  __int64 v25; // rdx
  bool v26; // al
  unsigned __int64 v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // rcx
  bool v30; // cf
  int v32; // eax
  int v33; // r9d
  unsigned int v34; // r8d
  PKSPIN_LOCK v35; // rax
  unsigned int v36; // edx
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  PKSPIN_LOCK v39; // rax
  KSPIN_LOCK v40; // r11
  LARGE_INTEGER **v41; // r8
  KSPIN_LOCK v42; // r9
  KSPIN_LOCK v43; // r10
  LARGE_INTEGER *v44; // rcx
  __int64 v45; // rax
  __int64 (__fastcall *v46)(__int64 **); // rax
  int v47; // eax
  int v48; // edx
  char v49; // al
  int v50; // r12d
  unsigned int v51; // r8d
  unsigned int v52; // edx
  unsigned int v53; // ecx
  int v54; // eax
  unsigned int v55; // eax
  unsigned int LockArray_high; // r15d
  unsigned __int64 MicrosecondCount; // rax
  char v58; // cl
  unsigned __int64 v59; // rdi
  __int64 v60; // rdx
  unsigned int v61; // eax
  unsigned __int64 v62; // rdi
  int v63; // edx
  bool v64; // cc
  int *v65; // rdi
  KSPIN_LOCK v66; // rax
  int v67; // eax
  _DWORD *v68; // rdi
  _QWORD *v69; // rcx
  int v70; // ecx
  __int64 v71; // rcx
  signed __int64 inserted; // rax
  _QWORD *v73; // rcx
  int v74; // eax
  char v75; // dl
  bool v76; // r8
  unsigned int ProcessId; // eax
  __int64 v78; // rsi
  void *v79; // rcx
  __int64 v80; // rdx
  _QWORD *v81; // rdi
  __int64 v82; // rdx
  int v83; // r9d
  int v84; // edx
  int v85; // r10d
  int v86; // r11d
  int v87; // edi
  int v88; // eax
  int v89; // r8d
  int v90; // ecx
  int v91; // esi
  int v92; // eax
  volatile signed __int64 *v93; // rdx
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objectb; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+38h] [rbp-C8h]
  int v100; // [rsp+40h] [rbp-C0h]
  bool v101[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v102; // [rsp+72h] [rbp-8Eh] BYREF
  void *v103; // [rsp+78h] [rbp-88h]
  PVOID v104; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v106[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v107; // [rsp+A0h] [rbp-60h]
  __int128 v108; // [rsp+B0h] [rbp-50h]
  __int128 v109; // [rsp+C0h] [rbp-40h]
  _OWORD Src[10]; // [rsp+D0h] [rbp-30h] BYREF
  GUID Size; // [rsp+170h] [rbp+70h] BYREF

  v8 = a6;
  v103 = a6;
  v104 = a8;
  v101[0] = 0;
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)Size.Data4 = 0LL;
    v54 = a5;
    *(_QWORD *)&Size.Data1 = SpinLock;
    if ( !a4 )
    {
      v54 = 0;
    }
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &Size,
      SpinLock,
      a2,
      a3,
      v54,
      a4);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = 0;
      LODWORD(Object) = a3;
      *(_QWORD *)Size.Data4 = 0LL;
      *(_QWORD *)&Size.Data1 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_OPTION,
        &Size,
        SpinLock,
        Object,
        HandleInformation);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !TcpHasUrgentTcbInput((__int64)SpinLock) && (SpinLock[15] & 0x800) == 0 )
    {
      if ( a3 > 0xF || (v32 = 37888, !_bittest(&v32, a3)) )
      {
        v17 = TcpSetTcpLevelOption((__int64)(SpinLock + 95), a3, a4, a5, v101);
        if ( v17 < 0 || !v101[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        {
          goto LABEL_37;
        }
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
          {
            *((_DWORD *)SpinLock + 187) = 0;
          }
          goto LABEL_37;
        }
        goto LABEL_75;
      }
    }
    goto LABEL_82;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) == 0 )
    {
      goto LABEL_59;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = a3;
      LODWORD(Object) = 0;
      *(_QWORD *)Size.Data4 = 0LL;
      *(_QWORD *)&Size.Data1 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_SO_OPTION,
        &Size,
        SpinLock,
        Object,
        HandleInformation);
    }
    if ( a3 != 256 )
    {
      if ( a3 == 4098 )
      {
        if ( a5 < 4 )
        {
          goto LABEL_174;
        }
        v33 = *((_DWORD *)SpinLock + 28);
        v34 = *(_DWORD *)a4;
        if ( v33 >= 2 && v34 > 0xFFFF << *((_BYTE *)SpinLock + 801) )
        {
          KeReleaseSpinLock(SpinLock, v13);
          return (unsigned int)-1073741436;
        }
        v35 = SpinLock + 95;
        if ( v34 < *((_DWORD *)SpinLock + 190) && v33 >= 4 && *((char *)SpinLock + 795) >= 0 )
        {
          v17 = 0;
          goto LABEL_37;
        }
        v36 = 4098;
        goto LABEL_71;
      }
LABEL_85:
      v35 = SpinLock + 95;
      v36 = a3;
LABEL_71:
      v17 = TcpSetSoLevelOption(v35, v36, a4, a5, v101);
      if ( v17 < 0 || !v101[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        goto LABEL_37;
      }
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 30) |= 0x400u;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          v58 = *((_BYTE *)SpinLock + 801);
          v59 = MicrosecondCount;
          v60 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v61 = *((_DWORD *)SpinLock + 190);
          v62 = (v60 + ((v59 - v60) >> 1)) >> 9;
          if ( v61 >= 0xFFFF << v58 )
          {
            v61 = 0xFFFF << v58;
          }
          v63 = 1 << v58;
          if ( v61 > 1 << v58 )
          {
            v63 = v61;
          }
          v64 = *((_DWORD *)SpinLock + 28) < 4;
          *((_DWORD *)SpinLock + 190) = v63;
          if ( !v64 )
          {
            if ( TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, LockArray_high, 0) )
            {
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              TcpFlushDelay(LockArray_high, (unsigned int)v62);
              KeLowerIrql(v13);
              return (unsigned int)v17;
            }
          }
        }
        goto LABEL_37;
      }
      goto LABEL_75;
    }
    if ( !TcpHasUrgentTcbInput((__int64)SpinLock) && (SpinLock[15] & 0x800) == 0 )
    {
      goto LABEL_85;
    }
LABEL_82:
    v17 = -1073741436;
    goto LABEL_37;
  }
  if ( a2 != 65532 )
  {
    if ( a2 != 41 || a3 != 27 )
    {
      goto LABEL_87;
    }
LABEL_59:
    KeReleaseSpinLock(SpinLock, v13);
    return (unsigned int)-1073741256;
  }
  switch ( a3 )
  {
    case 0x98000004:
    case 0x9800012C:
      goto LABEL_22;
    case 0x98000010:
      goto LABEL_206;
    case 0x98000011:
      goto LABEL_181;
  }
  if ( a3 + 1744830445 <= 1 )
  {
    goto LABEL_22;
  }
  if ( a3 == -1744830446 )
  {
LABEL_206:
    v18 = a7;
    v17 = -1073741637;
LABEL_23:
    if ( a3 == -671088601 )
    {
      CurrentTime.QuadPart = 0LL;
      memset(Src, 0, 0x98uLL);
      *(_QWORD *)&Size.Data1 = 0x8800000058LL;
      *(_DWORD *)Size.Data4 = 152;
      if ( a4 )
      {
        if ( a5 == 4 )
        {
          v19 = *(unsigned int *)a4;
          if ( (unsigned int)v19 < 3 )
          {
            v20 = v103;
            if ( v103 )
            {
              v21 = *(&Size.Data1 + v19);
              if ( v18 >= v21 )
              {
                KeQuerySystemTimePrecise(&CurrentTime);
                v22 = CurrentTime.QuadPart - SpinLock[109];
                v23 = *((_DWORD *)SpinLock + 103);
                v24 = *((_DWORD *)SpinLock + 99);
                LODWORD(Src[0]) = *((_DWORD *)SpinLock + 28);
                DWORD1(Src[0]) = *((_DWORD *)SpinLock + 44);
                v25 = (unsigned __int128)(v22 * (__int128)0x346DC5D63886594BLL) >> 64;
                HIDWORD(Src[1]) = *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34);
                LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
                HIDWORD(Src[5]) = v23;
                v26 = (*((_BYTE *)SpinLock + 793) & 4) != 0;
                *((_QWORD *)&Src[0] + 1) = ((unsigned __int64)v25 >> 63) + (v25 >> 11);
                LOBYTE(Src[1]) = v26;
                DWORD1(Src[1]) = *((_DWORD *)SpinLock + 178) >> 3;
                DWORD2(Src[1]) = *((_DWORD *)SpinLock + 180);
                LODWORD(Src[2]) = *((_DWORD *)SpinLock + 49);
                DWORD1(Src[2]) = *((_DWORD *)SpinLock + 40);
                DWORD2(Src[2]) = *((_DWORD *)SpinLock + 136);
                HIDWORD(Src[2]) = *((_DWORD *)SpinLock + 190);
                *(_QWORD *)&Src[3] = SpinLock[48];
                *((_QWORD *)&Src[3] + 1) = SpinLock[64];
                LODWORD(Src[4]) = *((_DWORD *)SpinLock + 286);
                *(_QWORD *)((char *)&Src[4] + 4) = SpinLock[140];
                HIDWORD(Src[4]) = *((_DWORD *)SpinLock + 282);
                LODWORD(Src[5]) = *((_DWORD *)SpinLock + 283);
                BYTE4(Src[5]) = *((_BYTE *)SpinLock + 1140);
                DWORD2(Src[5]) = *((_DWORD *)SpinLock + 102);
                *(_QWORD *)&Src[6] = SpinLock[52];
                DWORD2(Src[6]) = *((_DWORD *)SpinLock + 106);
                LODWORD(v103) = *((_DWORD *)SpinLock + 107);
                HIDWORD(Src[6]) = (_DWORD)v103;
                *(_QWORD *)&Src[7] = SpinLock[54];
                DWORD2(Src[7]) = *((_DWORD *)SpinLock + 98);
                *(_QWORD *)&Src[8] = SpinLock[50];
                HIDWORD(Src[7]) = v24;
                v27 = TcpQueryMicrosecondCount(v22, 0);
                v28 = *((_DWORD *)SpinLock + 125);
                v29 = v27 / 0x3E8;
                if ( v28 )
                {
                  if ( v28 == 1 )
                  {
                    HIDWORD(Src[5]) = v29 + v23 - *((_DWORD *)SpinLock + 110);
                  }
                  else if ( v28 == 2 )
                  {
                    HIDWORD(Src[6]) = v29 + (_DWORD)v103 - *((_DWORD *)SpinLock + 110);
                  }
                }
                else
                {
                  HIDWORD(Src[7]) = v29 + v24 - *((_DWORD *)SpinLock + 110);
                }
                v30 = _bittest16((const signed __int16 *)SpinLock + 64, 0xDu);
                DWORD2(Src[8]) = *((_DWORD *)SpinLock + 288);
                BYTE12(Src[8]) = v30 && (SpinLock[101] & 0x400) != 0;
                LODWORD(Src[9]) = *((_DWORD *)SpinLock + 289);
                DWORD1(Src[9]) = *((_DWORD *)SpinLock + 284);
                memmove(v20, Src, v21);
                if ( v104 )
                {
                  *(_QWORD *)v104 = v21;
                }
                goto LABEL_37;
              }
              goto LABEL_130;
            }
            goto LABEL_174;
          }
        }
      }
      goto LABEL_132;
    }
    if ( a3 == -1744830460 )
    {
      if ( v17 < 0 || !v101[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        goto LABEL_37;
      }
LABEL_75:
      if ( (*((_BYTE *)SpinLock + 794) & 4) != 0 )
      {
        *((_BYTE *)SpinLock + 754) = 0;
        v37 = HIDWORD(KeGetPcr()[1].LockArray);
        v38 = TcpQueryMicrosecondCount(v37, 0);
        TcpStartTimerTcbInternal((__int64)SpinLock, 4, *((_DWORD *)SpinLock + 191), v38 / 0x3E8, v37, 4);
      }
      else if ( (SpinLock[101] & 0x40) == 0 )
      {
        TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
      }
      goto LABEL_37;
    }
    if ( a3 > 0x98000016 )
    {
      if ( a3 != -1744830441 )
      {
        if ( a3 != -1744830440 )
        {
          goto LABEL_37;
        }
        if ( v18 >= 8 )
        {
          v17 = 0;
          v68 = v103;
          v69 = v104;
          *(_DWORD *)v103 = *((unsigned __int8 *)SpinLock + 796) >> 5;
          v68[1] = ((unsigned __int8)~*((_BYTE *)SpinLock + 798) >> 4) & 2;
          if ( v69 )
          {
            *v69 = 8LL;
          }
          goto LABEL_37;
        }
LABEL_130:
        v17 = -1073741789;
        goto LABEL_37;
      }
      if ( v17 < 0 || !v101[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        goto LABEL_37;
      }
      if ( !*((_WORD *)SpinLock + 406) )
      {
        TcpTcbSelectDelAckParameters((__int64)SpinLock);
      }
      if ( !dword_140229424 )
      {
        goto LABEL_37;
      }
      if ( !TcpipTraceFiltersExist )
      {
LABEL_245:
        if ( (unk_1402338A3 & 0x10) != 0 )
        {
          v83 = *((unsigned __int8 *)SpinLock + 787);
          v84 = *((unsigned __int16 *)SpinLock + 391);
          v85 = *((unsigned __int16 *)SpinLock + 392);
          v86 = *((unsigned __int8 *)SpinLock + 788);
          v87 = SpinLock[99] & 7;
          v88 = *((unsigned __int16 *)SpinLock + 389);
          v89 = (*((unsigned __int8 *)SpinLock + 796) >> 1) & 1;
          v90 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          v91 = (*((unsigned __int8 *)SpinLock + 797) >> 3) & 1;
          *(_QWORD *)Size.Data4 = 0LL;
          LODWORD(v99) = v84;
          LODWORD(v98) = v89;
          LODWORD(HandleInformation) = v88;
          LODWORD(Object) = v90;
          *(_QWORD *)&Size.Data1 = SpinLock;
          McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TEMPLATE_PARAMETERS,
            &Size,
            SpinLock,
            Object,
            HandleInformation,
            v98,
            v99,
            v87,
            v86,
            v85,
            v83,
            1,
            v91);
        }
        goto LABEL_37;
      }
LABEL_115:
      if ( *((char *)SpinLock + 804) >= 0 )
      {
        goto LABEL_37;
      }
      goto LABEL_245;
    }
    switch ( a3 )
    {
      case 0x98000016:
        if ( v17 < 0 || !v101[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        {
          goto LABEL_37;
        }
        if ( *((_BYTE *)SpinLock + 786) )
        {
          v55 = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
          if ( *((_DWORD *)SpinLock + 49) < v55 )
          {
            *((_DWORD *)SpinLock + 49) = v55;
          }
        }
        else
        {
          v74 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          if ( v74 != 5 && v74 != 7 )
          {
            *((_WORD *)SpinLock + 391) = word_140233604[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 189) << 8) >> 8)];
          }
        }
        if ( !dword_140229424 )
        {
          goto LABEL_37;
        }
        if ( !TcpipTraceFiltersExist )
        {
          goto LABEL_245;
        }
        goto LABEL_115;
      case 0x98000013:
        if ( !a4 || a5 < 0x10 )
        {
          goto LABEL_174;
        }
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
        {
          v78 = 0LL;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock(SpinLock, v13);
            v79 = (void *)*((_QWORD *)a4 + 2);
            v104 = 0LL;
            v17 = ObReferenceObjectByHandle(v79, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v104, 0LL);
            v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
            if ( v17 >= 0 )
            {
              v81 = v104;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v104 + 1)) )
              {
                v78 = v81[3];
                LOBYTE(v82) = 1;
                v17 = NetioNrtAssociateContext((__int64)SpinLock, v82, v78, (__int64)(SpinLock + 139));
                if ( v17 >= 0 )
                {
                  WfpAleOnProxyHandleChanged(SpinLock[113], SpinLock[139]);
                }
              }
              else
              {
                v17 = -1073741816;
              }
              ObfDereferenceObject(v81);
            }
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
              && (unk_1402338AA & 0x20) != 0 )
            {
              LODWORD(v98) = v17;
              LODWORD(Objecta) = 1;
              *(_QWORD *)Size.Data4 = 0LL;
              *(_QWORD *)&Size.Data1 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v80,
                &Size,
                SpinLock,
                Objecta,
                v78,
                v98);
            }
            goto LABEL_37;
          }
          goto LABEL_174;
        }
        if ( a5 < 0x20 )
        {
LABEL_174:
          v17 = -1073741306;
          goto LABEL_37;
        }
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
        {
          if ( a5 < 0x24 )
          {
            goto LABEL_174;
          }
          if ( a4[32] )
          {
            v17 = TcpTcbProcessNotificationChannelUnmarkRequest(SpinLock, v13);
            goto LABEL_37;
          }
        }
        else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
        {
          goto LABEL_132;
        }
        v17 = TcpTcbProcessNotificationChannelSetupRequest(SpinLock, (_OWORD *)a4 + 1, v13);
        goto LABEL_37;
      case 0x58000028u:
        if ( v18 >= 4 )
        {
          *(_DWORD *)v103 = *((_DWORD *)SpinLock + 287);
          goto LABEL_37;
        }
        goto LABEL_130;
    }
    if ( a3 != -1744830444 )
    {
      goto LABEL_37;
    }
    if ( !a4 )
    {
      goto LABEL_174;
    }
    v65 = (int *)v103;
    if ( !v103 || a5 < 0x10 || v18 < 4 )
    {
      goto LABEL_174;
    }
    if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
      && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
    {
LABEL_132:
      v17 = -1073741811;
      goto LABEL_37;
    }
    v66 = SpinLock[5];
    if ( v66 )
    {
      v106[1] = 0LL;
      v107 = 0LL;
      v108 = 0LL;
      v109 = 0LL;
      v106[0] = v66;
      NetioNcmTlObjectRequest((__int64)v106, 2LL);
      v67 = DWORD2(v108);
      *v65 = DWORD2(v108);
      if ( (unsigned int)(v67 - 1) > 1 )
      {
LABEL_146:
        if ( v17 >= 0 && v104 )
        {
          *(_QWORD *)v104 = 4LL;
        }
        goto LABEL_149;
      }
      if ( *((_DWORD *)SpinLock + 28) == 4 )
      {
        if ( (SpinLock[101] & 0xE0000) != 0 )
        {
          TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
        }
        goto LABEL_146;
      }
    }
    else if ( *((_DWORD *)SpinLock + 28) == 4 )
    {
      v17 = -1073741637;
LABEL_149:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A8 & 1) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
        v100 = *v65;
        LODWORD(v99) = 0;
        LODWORD(v98) = ProcessId;
        LODWORD(HandleInformation) = 0;
        Objectb = (PVOID *)SpinLock[5];
        *(_QWORD *)Size.Data4 = 0LL;
        *(_QWORD *)&Size.Data1 = SpinLock;
        McTemplateK0ppqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
          &Size,
          SpinLock,
          Objectb,
          HandleInformation,
          v98,
          v99,
          v100,
          v17);
      }
      goto LABEL_37;
    }
    *v65 = 5;
    goto LABEL_146;
  }
  if ( a3 == -671088601 || a3 + 1744830442 <= 1 )
  {
    goto LABEL_22;
  }
  switch ( a3 )
  {
    case 0x8800000B:
LABEL_17:
      if ( SpinLock[113] )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseSpinLock(SpinLock, v13);
        v14 = SpinLock[113];
        if ( a3 == -2013265909 )
        {
          v15 = QimInspectSetQoS(v14, (__int64)a4, a5);
        }
        else
        {
          v15 = QimInspectAssociateQoS(v14, (__int64)a4, a5);
        }
        v17 = v15;
        TcpDereferenceTcb((__int64)SpinLock, v16);
        return (unsigned int)v17;
      }
      v17 = -1073741808;
LABEL_37:
      KeReleaseSpinLock(SpinLock, v13);
      return (unsigned int)v17;
    case 0x58000028u:
      goto LABEL_22;
    case 0x8800001A:
      goto LABEL_17;
    case 0x98000018:
LABEL_181:
      if ( *((int *)SpinLock + 28) >= 2 )
      {
        v18 = a7;
        v17 = -1073741436;
        goto LABEL_23;
      }
LABEL_22:
      v18 = a7;
      v17 = TcpSetSioLevelOption((__int64)(SpinLock + 95), a3, a4, a5, (__int64)a6, a7, (char *)v101);
      goto LABEL_23;
    case 0x980000E6:
      goto LABEL_22;
  }
  if ( a3 + 1744830264 <= 0x15 && (v70 = 3145757, _bittest(&v70, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v13);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           SpinLock[113],
                           a3,
                           (__int16 *)a4,
                           a5,
                           a6,
                           a7,
                           (size_t *)v104);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v13);
    v71 = SpinLock[113];
    v17 = 0;
    if ( v71 && a7 >= 8 && v103 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v71);
      v73 = v104;
      *(_QWORD *)v103 = inserted;
      if ( v73 )
      {
        *v73 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v17;
  }
  if ( a3 == 1207959589 )
  {
    return (unsigned int)TcpFindReceiveProcessorTcb((__int64)SpinLock, v13, (__int64)a6, a7, v104);
  }
LABEL_87:
  v39 = SpinLock + 114;
  if ( !SpinLock[114] )
  {
    v17 = InetInitializeSessionInformationAf(SpinLock[3], SpinLock + 114);
    if ( v17 < 0 )
    {
      goto LABEL_37;
    }
    v8 = v103;
    v39 = SpinLock + 114;
  }
  v40 = *v39;
  v41 = (LARGE_INTEGER **)SpinLock[4];
  v42 = SpinLock[3];
  v43 = SpinLock[113];
  HIDWORD(Src[1]) = 0;
  v44 = *v41;
  *((_QWORD *)&Src[2] + 1) = 0LL;
  HIDWORD(Src[4]) = 0;
  HIDWORD(Src[5]) = 0;
  *(_QWORD *)&Src[7] = 0LL;
  *(_QWORD *)&Src[0] = *(_QWORD *)(v42 + 40);
  CurrentTime = v44[1];
  v102 = 0;
  LODWORD(v103) = 0;
  *(_QWORD *)&Src[1] = *(_QWORD *)CurrentTime.QuadPart;
  memset(&Src[8], 0, 24);
  DWORD2(Src[1]) = **(_DWORD **)&Src[1];
  if ( v44 )
  {
    *(LARGE_INTEGER *)&Src[2] = CurrentTime;
  }
  else
  {
    *(_QWORD *)&Src[2] = 0LL;
  }
  DWORD2(Src[5]) = a7;
  v45 = *(_QWORD *)(v42 + 48);
  *(_QWORD *)&Src[3] = v40;
  Src[6] = 0uLL;
  *((_QWORD *)&Src[3] + 1) = __PAIR64__(a3, a2);
  *(_QWORD *)&Src[4] = a4;
  DWORD2(Src[4]) = a5;
  *(_QWORD *)&Src[5] = v8;
  *((_QWORD *)&Src[7] + 1) = v43;
  *((_QWORD *)&Src[0] + 1) = v41;
  v46 = *(__int64 (__fastcall **)(__int64 **))(v45 + 256);
  if ( v46 == IpNlpSetSessionInfo )
  {
    v47 = IpNlpSetSessionInfo((__int64 **)Src);
  }
  else
  {
    v47 = v46((__int64 **)Src);
  }
  v48 = v47;
  v17 = v47;
  if ( v47 < 0 )
  {
    v49 = 0;
  }
  else
  {
    if ( v104 )
    {
      *(_QWORD *)v104 = DWORD2(Src[5]);
    }
    v49 = BYTE1(Src[8]);
    if ( BYTE1(Src[8]) == 1 )
    {
      v50 = 0;
      v51 = Src[9];
      v52 = DWORD1(Src[8]);
      v53 = DWORD2(Src[8]);
      v102 = WORD6(Src[8]);
      LODWORD(v103) = Src[9];
LABEL_99:
      if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
      {
        v52 = v53;
      }
      TcpRecomputeMss((__int64)SpinLock, v52, v51);
      v30 = (_DWORD)v103 != 0;
      LODWORD(v103) = -(int)v103;
      *((_WORD *)SpinLock + 408) = v102;
      *((_DWORD *)SpinLock + 202) = SpinLock[101] & 0xFFFF7FFF | (v30 ? 0x8000 : 0);
      goto LABEL_159;
    }
  }
  if ( v48 < 0 )
  {
    goto LABEL_37;
  }
  v51 = (unsigned int)v103;
  v50 = 0;
  v52 = 0;
  v53 = 0;
  if ( v49 == 1 )
  {
    goto LABEL_99;
  }
LABEL_159:
  if ( (!a2 || a2 == 41) && a3 == 71 )
  {
    v75 = *((_BYTE *)SpinLock + 795);
    *((_BYTE *)SpinLock + 795) = v75 | 4;
    v76 = (unsigned __int8)*a4 < 2u;
    *((_BYTE *)SpinLock + 795) = v75 & 0xF9 | 4 | (2 * v76);
    if ( v76 != ((v75 & 2) != 0) )
    {
      if ( v76 )
      {
        memset(Src, 0, 0x88uLL);
        if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
        {
          TcpRefreshMssForTcb((__int64)SpinLock, DWORD1(Src[1]));
        }
        if ( *(_QWORD *)&Src[7] )
        {
          InetDereferenceNextHopAf(SpinLock[3], *(volatile signed __int64 **)&Src[7]);
        }
      }
      else
      {
        TcpRefreshMssForTcb((__int64)SpinLock, 0);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v13);
  if ( (!a2 || a2 == 41) && a3 == 14 )
  {
    LOBYTE(v102) = 0;
    memset(Src, 0, 0x88uLL);
    v92 = InetQuerySessionInformationAf(
            SpinLock[3],
            SpinLock[114],
            **(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL),
            a2,
            14,
            (__int64)&v102,
            1u,
            &CurrentTime);
    if ( v92 < 0 )
    {
      LOBYTE(v102) = 0;
    }
    if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
    {
      if ( !BYTE9(Src[7]) && (_BYTE)v102 )
      {
LABEL_264:
        v93 = *(volatile signed __int64 **)&Src[7];
        *((_DWORD *)SpinLock + 202) = v50 | SpinLock[101] & 0xFFFFBFFF;
        if ( v93 )
        {
          InetDereferenceNextHopAf(SpinLock[3], v93);
        }
        return (unsigned int)v17;
      }
    }
    else
    {
      BYTE9(Src[7]) = 1;
    }
    v50 = 0x4000;
    goto LABEL_264;
  }
  return (unsigned int)v17;
}
