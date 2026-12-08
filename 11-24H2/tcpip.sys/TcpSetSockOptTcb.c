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
  int v16; // r14d
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  void *v19; // rdi
  size_t v20; // r15
  signed __int64 v21; // rcx
  int v22; // r12d
  int v23; // esi
  __int64 v24; // rdx
  bool v25; // al
  unsigned __int64 v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rcx
  bool v29; // cf
  int v31; // eax
  int v32; // r9d
  unsigned int v33; // r8d
  PKSPIN_LOCK v34; // rax
  unsigned int v35; // edx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  PKSPIN_LOCK v38; // rax
  KSPIN_LOCK v39; // r11
  LARGE_INTEGER **v40; // r8
  KSPIN_LOCK v41; // r9
  KSPIN_LOCK v42; // r10
  LARGE_INTEGER *v43; // rcx
  __int64 v44; // rax
  __int64 (__fastcall *v45)(__int64 **); // rax
  int v46; // eax
  int v47; // edx
  char v48; // al
  int v49; // r12d
  unsigned int v50; // r8d
  unsigned int v51; // edx
  unsigned int v52; // ecx
  int v53; // eax
  unsigned int v54; // eax
  unsigned int LockArray_high; // r15d
  unsigned __int64 MicrosecondCount; // rax
  char v57; // cl
  unsigned __int64 v58; // rdi
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned __int64 v61; // rdi
  int v62; // edx
  bool v63; // cc
  int *v64; // rdi
  KSPIN_LOCK v65; // rax
  int v66; // eax
  _DWORD *v67; // rdi
  _QWORD *v68; // rcx
  int v69; // ecx
  __int64 v70; // rcx
  signed __int64 inserted; // rax
  _QWORD *v72; // rcx
  int v73; // eax
  char v74; // dl
  bool v75; // r8
  unsigned int ProcessId; // eax
  __int64 v77; // rsi
  void *v78; // rcx
  __int64 v79; // rdx
  _QWORD *v80; // rdi
  __int64 v81; // rdx
  int v82; // r9d
  int v83; // edx
  int v84; // r10d
  int v85; // r11d
  int v86; // edi
  int v87; // eax
  int v88; // r8d
  int v89; // ecx
  int v90; // esi
  int v91; // eax
  volatile signed __int64 *v92; // rdx
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objectb; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v97; // [rsp+30h] [rbp-D0h]
  __int64 v98; // [rsp+38h] [rbp-C8h]
  int v99; // [rsp+40h] [rbp-C0h]
  bool v100[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v101; // [rsp+72h] [rbp-8Eh] BYREF
  void *v102; // [rsp+78h] [rbp-88h]
  PVOID v103; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v105[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v106; // [rsp+A0h] [rbp-60h]
  __int128 v107; // [rsp+B0h] [rbp-50h]
  __int128 v108; // [rsp+C0h] [rbp-40h]
  _OWORD Src[10]; // [rsp+D0h] [rbp-30h] BYREF
  GUID Size; // [rsp+170h] [rbp+70h] BYREF

  v8 = a6;
  v102 = a6;
  v103 = a8;
  v100[0] = 0;
  if ( dword_140229424 && (unk_1402339CC & 8) != 0 )
  {
    *(_QWORD *)Size.Data4 = 0LL;
    v53 = a5;
    *(_QWORD *)&Size.Data1 = SpinLock;
    if ( !a4 )
    {
      v53 = 0;
    }
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &Size,
      SpinLock,
      a2,
      a3,
      v53,
      a4);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C3 & 0x20) != 0 )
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
      if ( a3 > 0xF || (v31 = 37888, !_bittest(&v31, a3)) )
      {
        v16 = TcpSetTcpLevelOption((__int64)(SpinLock + 95), a3, a4, a5, v100);
        if ( v16 < 0 || !v100[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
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
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C3 & 0x20) != 0 )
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
        v32 = *((_DWORD *)SpinLock + 28);
        v33 = *(_DWORD *)a4;
        if ( v32 >= 2 && v33 > 0xFFFF << *((_BYTE *)SpinLock + 801) )
        {
          KeReleaseSpinLock(SpinLock, v13);
          return (unsigned int)-1073741436;
        }
        v34 = SpinLock + 95;
        if ( v33 < *((_DWORD *)SpinLock + 190) && v32 >= 4 && *((char *)SpinLock + 795) >= 0 )
        {
          v16 = 0;
          goto LABEL_37;
        }
        v35 = 4098;
        goto LABEL_71;
      }
LABEL_85:
      v34 = SpinLock + 95;
      v35 = a3;
LABEL_71:
      v16 = TcpSetSoLevelOption(v34, v35, a4, a5, v100);
      if ( v16 < 0 || !v100[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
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
          v57 = *((_BYTE *)SpinLock + 801);
          v58 = MicrosecondCount;
          v59 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v60 = *((_DWORD *)SpinLock + 190);
          v61 = (v59 + ((v58 - v59) >> 1)) >> 9;
          if ( v60 >= 0xFFFF << v57 )
          {
            v60 = 0xFFFF << v57;
          }
          v62 = 1 << v57;
          if ( v60 > 1 << v57 )
          {
            v62 = v60;
          }
          v63 = *((_DWORD *)SpinLock + 28) < 4;
          *((_DWORD *)SpinLock + 190) = v62;
          if ( !v63 )
          {
            if ( TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, LockArray_high, 0) )
            {
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              TcpFlushDelay(LockArray_high, (unsigned int)v61);
              KeLowerIrql(v13);
              return (unsigned int)v16;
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
    v16 = -1073741436;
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
    v17 = a7;
    v16 = -1073741637;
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
          v18 = *(unsigned int *)a4;
          if ( (unsigned int)v18 < 3 )
          {
            v19 = v102;
            if ( v102 )
            {
              v20 = *(&Size.Data1 + v18);
              if ( v17 >= v20 )
              {
                KeQuerySystemTimePrecise(&CurrentTime);
                v21 = CurrentTime.QuadPart - SpinLock[109];
                v22 = *((_DWORD *)SpinLock + 103);
                v23 = *((_DWORD *)SpinLock + 99);
                LODWORD(Src[0]) = *((_DWORD *)SpinLock + 28);
                DWORD1(Src[0]) = *((_DWORD *)SpinLock + 44);
                v24 = (unsigned __int128)(v21 * (__int128)0x346DC5D63886594BLL) >> 64;
                HIDWORD(Src[1]) = *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34);
                LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
                HIDWORD(Src[5]) = v22;
                v25 = (*((_BYTE *)SpinLock + 793) & 4) != 0;
                *((_QWORD *)&Src[0] + 1) = ((unsigned __int64)v24 >> 63) + (v24 >> 11);
                LOBYTE(Src[1]) = v25;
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
                LODWORD(v102) = *((_DWORD *)SpinLock + 107);
                HIDWORD(Src[6]) = (_DWORD)v102;
                *(_QWORD *)&Src[7] = SpinLock[54];
                DWORD2(Src[7]) = *((_DWORD *)SpinLock + 98);
                *(_QWORD *)&Src[8] = SpinLock[50];
                HIDWORD(Src[7]) = v23;
                v26 = TcpQueryMicrosecondCount(v21, 0);
                v27 = *((_DWORD *)SpinLock + 125);
                v28 = v26 / 0x3E8;
                if ( v27 )
                {
                  if ( v27 == 1 )
                  {
                    HIDWORD(Src[5]) = v28 + v22 - *((_DWORD *)SpinLock + 110);
                  }
                  else if ( v27 == 2 )
                  {
                    HIDWORD(Src[6]) = v28 + (_DWORD)v102 - *((_DWORD *)SpinLock + 110);
                  }
                }
                else
                {
                  HIDWORD(Src[7]) = v28 + v23 - *((_DWORD *)SpinLock + 110);
                }
                v29 = _bittest16((const signed __int16 *)SpinLock + 64, 0xDu);
                DWORD2(Src[8]) = *((_DWORD *)SpinLock + 288);
                BYTE12(Src[8]) = v29 && (SpinLock[101] & 0x400) != 0;
                LODWORD(Src[9]) = *((_DWORD *)SpinLock + 289);
                DWORD1(Src[9]) = *((_DWORD *)SpinLock + 284);
                memmove(v19, Src, v20);
                if ( v103 )
                {
                  *(_QWORD *)v103 = v20;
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
      if ( v16 < 0 || !v100[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        goto LABEL_37;
      }
LABEL_75:
      if ( (*((_BYTE *)SpinLock + 794) & 4) != 0 )
      {
        *((_BYTE *)SpinLock + 754) = 0;
        v36 = HIDWORD(KeGetPcr()[1].LockArray);
        v37 = TcpQueryMicrosecondCount(v36, 0);
        TcpStartTimerTcbInternal((__int64)SpinLock, 4, *((_DWORD *)SpinLock + 191), v37 / 0x3E8, v36, 4);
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
        if ( v17 >= 8 )
        {
          v16 = 0;
          v67 = v102;
          v68 = v103;
          *(_DWORD *)v102 = *((unsigned __int8 *)SpinLock + 796) >> 5;
          v67[1] = ((unsigned __int8)~*((_BYTE *)SpinLock + 798) >> 4) & 2;
          if ( v68 )
          {
            *v68 = 8LL;
          }
          goto LABEL_37;
        }
LABEL_130:
        v16 = -1073741789;
        goto LABEL_37;
      }
      if ( v16 < 0 || !v100[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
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
        if ( (unk_1402339C3 & 0x10) != 0 )
        {
          v82 = *((unsigned __int8 *)SpinLock + 787);
          v83 = *((unsigned __int16 *)SpinLock + 391);
          v84 = *((unsigned __int16 *)SpinLock + 392);
          v85 = *((unsigned __int8 *)SpinLock + 788);
          v86 = SpinLock[99] & 7;
          v87 = *((unsigned __int16 *)SpinLock + 389);
          v88 = (*((unsigned __int8 *)SpinLock + 796) >> 1) & 1;
          v89 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          v90 = (*((unsigned __int8 *)SpinLock + 797) >> 3) & 1;
          *(_QWORD *)Size.Data4 = 0LL;
          LODWORD(v98) = v83;
          LODWORD(v97) = v88;
          LODWORD(HandleInformation) = v87;
          LODWORD(Object) = v89;
          *(_QWORD *)&Size.Data1 = SpinLock;
          McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TEMPLATE_PARAMETERS,
            &Size,
            SpinLock,
            Object,
            HandleInformation,
            v97,
            v98,
            v86,
            v85,
            v84,
            v82,
            1,
            v90);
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
        if ( v16 < 0 || !v100[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        {
          goto LABEL_37;
        }
        if ( *((_BYTE *)SpinLock + 786) )
        {
          v54 = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
          if ( *((_DWORD *)SpinLock + 49) < v54 )
          {
            *((_DWORD *)SpinLock + 49) = v54;
          }
        }
        else
        {
          v73 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          if ( v73 != 5 && v73 != 7 )
          {
            *((_WORD *)SpinLock + 391) = word_140233724[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 189) << 8) >> 8)];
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
          v77 = 0LL;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock(SpinLock, v13);
            v78 = (void *)*((_QWORD *)a4 + 2);
            v103 = 0LL;
            v16 = ObReferenceObjectByHandle(v78, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v103, 0LL);
            v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
            if ( v16 >= 0 )
            {
              v80 = v103;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v103 + 1)) )
              {
                v77 = v80[3];
                LOBYTE(v81) = 1;
                v16 = NetioNrtAssociateContext((__int64)SpinLock, v81, v77, (__int64)(SpinLock + 139));
                if ( v16 >= 0 )
                {
                  WfpAleOnProxyHandleChanged(SpinLock[113], SpinLock[139]);
                }
              }
              else
              {
                v16 = -1073741816;
              }
              ObfDereferenceObject(v80);
            }
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
              && (unk_1402339CA & 0x20) != 0 )
            {
              LODWORD(v97) = v16;
              LODWORD(Objecta) = 1;
              *(_QWORD *)Size.Data4 = 0LL;
              *(_QWORD *)&Size.Data1 = SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v79,
                &Size,
                SpinLock,
                Objecta,
                v77,
                v97);
            }
            goto LABEL_37;
          }
          goto LABEL_174;
        }
        if ( a5 < 0x20 )
        {
LABEL_174:
          v16 = -1073741306;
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
            v16 = TcpTcbProcessNotificationChannelUnmarkRequest(SpinLock, v13);
            goto LABEL_37;
          }
        }
        else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
        {
          goto LABEL_132;
        }
        v16 = TcpTcbProcessNotificationChannelSetupRequest(SpinLock, (_OWORD *)a4 + 1, v13);
        goto LABEL_37;
      case 0x58000028u:
        if ( v17 >= 4 )
        {
          *(_DWORD *)v102 = *((_DWORD *)SpinLock + 287);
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
    v64 = (int *)v102;
    if ( !v102 || a5 < 0x10 || v17 < 4 )
    {
      goto LABEL_174;
    }
    if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
      && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
    {
LABEL_132:
      v16 = -1073741811;
      goto LABEL_37;
    }
    v65 = SpinLock[5];
    if ( v65 )
    {
      v105[1] = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      v108 = 0LL;
      v105[0] = v65;
      NetioNcmTlObjectRequest((__int64)v105, 2LL);
      v66 = DWORD2(v107);
      *v64 = DWORD2(v107);
      if ( (unsigned int)(v66 - 1) > 1 )
      {
LABEL_146:
        if ( v16 >= 0 && v103 )
        {
          *(_QWORD *)v103 = 4LL;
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
      v16 = -1073741637;
LABEL_149:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C8 & 1) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
        v99 = *v64;
        LODWORD(v98) = 0;
        LODWORD(v97) = ProcessId;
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
          v97,
          v98,
          v99,
          v16);
      }
      goto LABEL_37;
    }
    *v64 = 5;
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
        v16 = v15;
        TcpDereferenceTcb((__int64)SpinLock);
        return (unsigned int)v16;
      }
      v16 = -1073741808;
LABEL_37:
      KeReleaseSpinLock(SpinLock, v13);
      return (unsigned int)v16;
    case 0x58000028u:
      goto LABEL_22;
    case 0x8800001A:
      goto LABEL_17;
    case 0x98000018:
LABEL_181:
      if ( *((int *)SpinLock + 28) >= 2 )
      {
        v17 = a7;
        v16 = -1073741436;
        goto LABEL_23;
      }
LABEL_22:
      v17 = a7;
      v16 = TcpSetSioLevelOption((__int64)(SpinLock + 95), a3, a4, a5, (__int64)a6, a7, (char *)v100);
      goto LABEL_23;
    case 0x980000E6:
      goto LABEL_22;
  }
  if ( a3 + 1744830264 <= 0x15 && (v69 = 3145757, _bittest(&v69, a3 + 1744830264)) || a3 == -671088439 )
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
                           (size_t *)v103);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v13);
    v70 = SpinLock[113];
    v16 = 0;
    if ( v70 && a7 >= 8 && v102 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v70);
      v72 = v103;
      *(_QWORD *)v102 = inserted;
      if ( v72 )
      {
        *v72 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v16;
  }
  if ( a3 == 1207959589 )
  {
    return (unsigned int)TcpFindReceiveProcessorTcb((__int64)SpinLock, v13, (__int64)a6, a7, v103);
  }
LABEL_87:
  v38 = SpinLock + 114;
  if ( !SpinLock[114] )
  {
    v16 = InetInitializeSessionInformationAf(SpinLock[3], SpinLock + 114);
    if ( v16 < 0 )
    {
      goto LABEL_37;
    }
    v8 = v102;
    v38 = SpinLock + 114;
  }
  v39 = *v38;
  v40 = (LARGE_INTEGER **)SpinLock[4];
  v41 = SpinLock[3];
  v42 = SpinLock[113];
  HIDWORD(Src[1]) = 0;
  v43 = *v40;
  *((_QWORD *)&Src[2] + 1) = 0LL;
  HIDWORD(Src[4]) = 0;
  HIDWORD(Src[5]) = 0;
  *(_QWORD *)&Src[7] = 0LL;
  *(_QWORD *)&Src[0] = *(_QWORD *)(v41 + 40);
  CurrentTime = v43[1];
  v101 = 0;
  LODWORD(v102) = 0;
  *(_QWORD *)&Src[1] = *(_QWORD *)CurrentTime.QuadPart;
  memset(&Src[8], 0, 24);
  DWORD2(Src[1]) = **(_DWORD **)&Src[1];
  if ( v43 )
  {
    *(LARGE_INTEGER *)&Src[2] = CurrentTime;
  }
  else
  {
    *(_QWORD *)&Src[2] = 0LL;
  }
  DWORD2(Src[5]) = a7;
  v44 = *(_QWORD *)(v41 + 48);
  *(_QWORD *)&Src[3] = v39;
  Src[6] = 0uLL;
  *((_QWORD *)&Src[3] + 1) = __PAIR64__(a3, a2);
  *(_QWORD *)&Src[4] = a4;
  DWORD2(Src[4]) = a5;
  *(_QWORD *)&Src[5] = v8;
  *((_QWORD *)&Src[7] + 1) = v42;
  *((_QWORD *)&Src[0] + 1) = v40;
  v45 = *(__int64 (__fastcall **)(__int64 **))(v44 + 256);
  if ( v45 == IpNlpSetSessionInfo )
  {
    v46 = IpNlpSetSessionInfo((__int64 **)Src);
  }
  else
  {
    v46 = v45((__int64 **)Src);
  }
  v47 = v46;
  v16 = v46;
  if ( v46 < 0 )
  {
    v48 = 0;
  }
  else
  {
    if ( v103 )
    {
      *(_QWORD *)v103 = DWORD2(Src[5]);
    }
    v48 = BYTE1(Src[8]);
    if ( BYTE1(Src[8]) == 1 )
    {
      v49 = 0;
      v50 = Src[9];
      v51 = DWORD1(Src[8]);
      v52 = DWORD2(Src[8]);
      v101 = WORD6(Src[8]);
      LODWORD(v102) = Src[9];
LABEL_99:
      if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
      {
        v51 = v52;
      }
      TcpRecomputeMss((__int64)SpinLock, v51, v50);
      v29 = (_DWORD)v102 != 0;
      LODWORD(v102) = -(int)v102;
      *((_WORD *)SpinLock + 408) = v101;
      *((_DWORD *)SpinLock + 202) = SpinLock[101] & 0xFFFF7FFF | (v29 ? 0x8000 : 0);
      goto LABEL_159;
    }
  }
  if ( v47 < 0 )
  {
    goto LABEL_37;
  }
  v50 = (unsigned int)v102;
  v49 = 0;
  v51 = 0;
  v52 = 0;
  if ( v48 == 1 )
  {
    goto LABEL_99;
  }
LABEL_159:
  if ( (!a2 || a2 == 41) && a3 == 71 )
  {
    v74 = *((_BYTE *)SpinLock + 795);
    *((_BYTE *)SpinLock + 795) = v74 | 4;
    v75 = (unsigned __int8)*a4 < 2u;
    *((_BYTE *)SpinLock + 795) = v74 & 0xF9 | 4 | (2 * v75);
    if ( v75 != ((v74 & 2) != 0) )
    {
      if ( v75 )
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
    LOBYTE(v101) = 0;
    memset(Src, 0, 0x88uLL);
    v91 = InetQuerySessionInformationAf(
            SpinLock[3],
            SpinLock[114],
            **(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL),
            a2,
            14,
            (__int64)&v101,
            1u,
            &CurrentTime);
    if ( v91 < 0 )
    {
      LOBYTE(v101) = 0;
    }
    if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
    {
      if ( !BYTE9(Src[7]) && (_BYTE)v101 )
      {
LABEL_264:
        v92 = *(volatile signed __int64 **)&Src[7];
        *((_DWORD *)SpinLock + 202) = v49 | SpinLock[101] & 0xFFFFBFFF;
        if ( v92 )
        {
          InetDereferenceNextHopAf(SpinLock[3], v92);
        }
        return (unsigned int)v16;
      }
    }
    else
    {
      BYTE9(Src[7]) = 1;
    }
    v49 = 0x4000;
    goto LABEL_264;
  }
  return (unsigned int)v16;
}
