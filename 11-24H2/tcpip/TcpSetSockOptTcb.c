/*
 * XREFs of TcpSetSockOptTcb @ 0x1400343B0
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x140034280 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetQueryPathInfoAf @ 0x140021000 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpSetSioLevelOption @ 0x140036640 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x140036AA4 (TcpSetSoLevelOption.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     TcpSetTcpLevelOption @ 0x14008B6F0 (TcpSetTcpLevelOption.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     InetInitializeSessionInformationAf @ 0x14008F620 (InetInitializeSessionInformationAf.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400A1530 (TcpTcbSelectDelAckParameters.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400A1604 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpStopTimerTcbInternal @ 0x1400A64D0 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1400ABE60 (TcpTryToIncreaseTcbRcvWnd.c)
 *     InetQuerySessionInformationAf @ 0x1400E6D50 (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1400E7000 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1400F2520 (TcpRefreshMssForTcb.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140101B30 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113294 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 *     InetInspectSocketOption @ 0x14011D960 (InetInspectSocketOption.c)
 *     TcpHasUrgentTcbInput @ 0x140128ABC (TcpHasUrgentTcbInput.c)
 *     QimInspectSetQoS @ 0x14012BC98 (QimInspectSetQoS.c)
 *     TcpFindReceiveProcessorTcb @ 0x1401409EC (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x14014E4CC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140150228 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     WfpAleOnProxyHandleChanged @ 0x1401612BC (WfpAleOnProxyHandleChanged.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int8 *SpinLock,
        unsigned int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        void *a6,
        unsigned __int64 a7,
        void *a8)
{
  void *v8; // r14
  KIRQL v13; // r13
  KSPIN_LOCK v14; // rcx
  NTSTATUS v15; // eax
  NTSTATUS v16; // r14d
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  void *v19; // rdi
  size_t v20; // r15
  __int64 v21; // rcx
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
  int v34; // eax
  int v35; // edx
  unsigned int v36; // edi
  unsigned __int64 v37; // rax
  PKSPIN_LOCK v38; // rax
  KSPIN_LOCK v39; // r11
  __int64 *v40; // r8
  KSPIN_LOCK v41; // r9
  KSPIN_LOCK v42; // r10
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 (__fastcall *v45)(_OWORD *); // rax
  int v46; // eax
  int v47; // edx
  char v48; // al
  int v49; // r12d
  __int64 v50; // rdx
  unsigned int v51; // ecx
  int v52; // eax
  unsigned int v53; // eax
  unsigned int LockArray_high; // r15d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int8 v56; // cl
  unsigned __int64 v57; // rdi
  __int64 v58; // rdx
  unsigned int v59; // eax
  unsigned __int64 v60; // rdi
  int v61; // edx
  bool v62; // cc
  _DWORD *v63; // rdi
  KSPIN_LOCK v64; // rax
  int v65; // eax
  _DWORD *v66; // rdi
  _QWORD *v67; // rcx
  int v68; // ecx
  __int64 v69; // rcx
  signed __int64 inserted; // rax
  _QWORD *v71; // rcx
  int v72; // eax
  unsigned __int8 v73; // dl
  bool v74; // r8
  char ProcessId; // al
  __int64 v76; // rsi
  void *v77; // rcx
  int v78; // edx
  _QWORD *v79; // rdi
  __int64 v80; // rdx
  char v81; // r9
  __int16 v82; // dx
  __int16 v83; // r10
  char v84; // r11
  char v85; // di
  __int16 v86; // ax
  int v87; // r8d
  int v88; // ecx
  int v89; // esi
  int SessionInformationAf; // eax
  volatile signed __int64 *v91; // rdx
  char Object; // [rsp+20h] [rbp-E0h]
  char v93; // [rsp+40h] [rbp-C0h]
  _BYTE v94[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v95; // [rsp+72h] [rbp-8Eh] BYREF
  void *v96; // [rsp+78h] [rbp-88h]
  PVOID v97; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v98; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v99[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v100; // [rsp+A0h] [rbp-60h]
  __int128 v101; // [rsp+B0h] [rbp-50h]
  __int128 v102; // [rsp+C0h] [rbp-40h]
  _OWORD Src[10]; // [rsp+D0h] [rbp-30h] BYREF
  size_t Size; // [rsp+170h] [rbp+70h] BYREF
  __int64 v105; // [rsp+178h] [rbp+78h]

  v8 = a6;
  v96 = a6;
  v97 = a8;
  v94[0] = 0;
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v105 = 0LL;
    v52 = a5;
    Size = (size_t)SpinLock;
    if ( !a4 )
      v52 = 0;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)&Size,
      (_DWORD)SpinLock,
      a2,
      a3,
      v52,
      (__int64)a4);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (SpinLock[804] & 0x80u) != 0) && (byte_1402339C3 & 0x20) != 0 )
    {
      v105 = 0LL;
      Size = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)&Size,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 30) & 0x800) == 0 )
    {
      if ( a3 > 0xF || (v31 = 37888, !_bittest(&v31, a3)) )
      {
        v16 = TcpSetTcpLevelOption((int)SpinLock + 760, a3, (_DWORD)a4, a5, (__int64)v94);
        if ( v16 < 0 || !v94[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
          goto LABEL_37;
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
            *((_DWORD *)SpinLock + 187) = 0;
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
      goto LABEL_59;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (SpinLock[804] & 0x80u) != 0) && (byte_1402339C3 & 0x20) != 0 )
    {
      v105 = 0LL;
      Size = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_SO_OPTION,
        (unsigned int)&Size,
        (_DWORD)SpinLock,
        0,
        a3);
    }
    if ( a3 != 256 )
    {
      if ( a3 == 4098 )
      {
        if ( a5 < 4 )
          goto LABEL_174;
        v32 = *((_DWORD *)SpinLock + 28);
        v33 = *(_DWORD *)a4;
        if ( v32 >= 2 && v33 > 0xFFFF << SpinLock[801] )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
          return (unsigned int)-1073741436;
        }
        v34 = (_DWORD)SpinLock + 760;
        if ( v33 < *((_DWORD *)SpinLock + 190) && v32 >= 4 && (SpinLock[795] & 0x80u) == 0 )
        {
          v16 = 0;
          goto LABEL_37;
        }
        v35 = 4098;
        goto LABEL_71;
      }
LABEL_85:
      v34 = (_DWORD)SpinLock + 760;
      v35 = a3;
LABEL_71:
      v16 = TcpSetSoLevelOption(v34, v35, (_DWORD)a4, a5, (__int64)v94);
      if ( v16 < 0 || !v94[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        goto LABEL_37;
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 30) |= 0x400u;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          v56 = SpinLock[801];
          v57 = MicrosecondCount;
          v58 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v59 = *((_DWORD *)SpinLock + 190);
          v60 = (v58 + ((v57 - v58) >> 1)) >> 9;
          if ( v59 >= 0xFFFF << v56 )
            v59 = 0xFFFF << v56;
          v61 = 1 << v56;
          if ( v59 > 1 << v56 )
            v61 = v59;
          v62 = *((_DWORD *)SpinLock + 28) < 4;
          *((_DWORD *)SpinLock + 190) = v61;
          if ( !v62 )
          {
            if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpFlushDelay(LockArray_high, (unsigned int)v60);
              KeLowerIrql(v13);
              return (unsigned int)v16;
            }
          }
        }
        goto LABEL_37;
      }
      goto LABEL_75;
    }
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 30) & 0x800) == 0 )
      goto LABEL_85;
LABEL_82:
    v16 = -1073741436;
    goto LABEL_37;
  }
  if ( a2 != 65532 )
  {
    if ( a2 != 41 || a3 != 27 )
      goto LABEL_87;
LABEL_59:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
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
    goto LABEL_22;
  if ( a3 == -1744830446 )
  {
LABEL_206:
    v17 = a7;
    v16 = -1073741637;
LABEL_23:
    if ( a3 == -671088601 )
    {
      v98 = 0LL;
      memset(Src, 0, 0x98uLL);
      Size = 0x8800000058LL;
      LODWORD(v105) = 152;
      if ( a4 )
      {
        if ( a5 == 4 )
        {
          v18 = *(unsigned int *)a4;
          if ( (unsigned int)v18 < 3 )
          {
            v19 = v96;
            if ( v96 )
            {
              v20 = *((unsigned int *)&Size + v18);
              if ( v17 >= v20 )
              {
                KeQuerySystemTimePrecise(&v98);
                v21 = (__int64)v98 - *((_QWORD *)SpinLock + 109);
                v22 = *((_DWORD *)SpinLock + 103);
                v23 = *((_DWORD *)SpinLock + 99);
                LODWORD(Src[0]) = *((_DWORD *)SpinLock + 28);
                DWORD1(Src[0]) = *((_DWORD *)SpinLock + 44);
                v24 = (unsigned __int128)(v21 * (__int128)0x346DC5D63886594BLL) >> 64;
                HIDWORD(Src[1]) = *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34);
                LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
                HIDWORD(Src[5]) = v22;
                v25 = (SpinLock[793] & 4) != 0;
                *((_QWORD *)&Src[0] + 1) = ((unsigned __int64)v24 >> 63) + (v24 >> 11);
                LOBYTE(Src[1]) = v25;
                DWORD1(Src[1]) = *((_DWORD *)SpinLock + 178) >> 3;
                DWORD2(Src[1]) = *((_DWORD *)SpinLock + 180);
                LODWORD(Src[2]) = *((_DWORD *)SpinLock + 49);
                DWORD1(Src[2]) = *((_DWORD *)SpinLock + 40);
                DWORD2(Src[2]) = *((_DWORD *)SpinLock + 136);
                HIDWORD(Src[2]) = *((_DWORD *)SpinLock + 190);
                *(_QWORD *)&Src[3] = *((_QWORD *)SpinLock + 48);
                *((_QWORD *)&Src[3] + 1) = *((_QWORD *)SpinLock + 64);
                LODWORD(Src[4]) = *((_DWORD *)SpinLock + 286);
                *(_QWORD *)((char *)&Src[4] + 4) = *((_QWORD *)SpinLock + 140);
                HIDWORD(Src[4]) = *((_DWORD *)SpinLock + 282);
                LODWORD(Src[5]) = *((_DWORD *)SpinLock + 283);
                BYTE4(Src[5]) = SpinLock[1140];
                DWORD2(Src[5]) = *((_DWORD *)SpinLock + 102);
                *(_QWORD *)&Src[6] = *((_QWORD *)SpinLock + 52);
                DWORD2(Src[6]) = *((_DWORD *)SpinLock + 106);
                LODWORD(v96) = *((_DWORD *)SpinLock + 107);
                HIDWORD(Src[6]) = (_DWORD)v96;
                *(_QWORD *)&Src[7] = *((_QWORD *)SpinLock + 54);
                DWORD2(Src[7]) = *((_DWORD *)SpinLock + 98);
                *(_QWORD *)&Src[8] = *((_QWORD *)SpinLock + 50);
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
                    HIDWORD(Src[6]) = v28 + (_DWORD)v96 - *((_DWORD *)SpinLock + 110);
                  }
                }
                else
                {
                  HIDWORD(Src[7]) = v28 + v23 - *((_DWORD *)SpinLock + 110);
                }
                v29 = _bittest16((const signed __int16 *)SpinLock + 64, 0xDu);
                DWORD2(Src[8]) = *((_DWORD *)SpinLock + 288);
                BYTE12(Src[8]) = v29 && (*((_DWORD *)SpinLock + 202) & 0x400) != 0;
                LODWORD(Src[9]) = *((_DWORD *)SpinLock + 289);
                DWORD1(Src[9]) = *((_DWORD *)SpinLock + 284);
                memmove(v19, Src, v20);
                if ( v97 )
                  *(_QWORD *)v97 = v20;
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
      if ( v16 < 0 || !v94[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        goto LABEL_37;
LABEL_75:
      if ( (SpinLock[794] & 4) != 0 )
      {
        SpinLock[754] = 0;
        v36 = HIDWORD(KeGetPcr()[1].LockArray);
        v37 = TcpQueryMicrosecondCount(v36, 0);
        TcpStartTimerTcbInternal((__int64)SpinLock, 4, *((_DWORD *)SpinLock + 191), v37 / 0x3E8, v36, 4);
      }
      else if ( (*((_DWORD *)SpinLock + 202) & 0x40) == 0 )
      {
        TcpStopTimerTcbInternal(SpinLock, 4LL, 4LL);
      }
      goto LABEL_37;
    }
    if ( a3 > 0x98000016 )
    {
      if ( a3 != -1744830441 )
      {
        if ( a3 != -1744830440 )
          goto LABEL_37;
        if ( v17 >= 8 )
        {
          v16 = 0;
          v66 = v96;
          v67 = v97;
          *(_DWORD *)v96 = SpinLock[796] >> 5;
          v66[1] = ((unsigned __int8)~SpinLock[798] >> 4) & 2;
          if ( v67 )
            *v67 = 8LL;
          goto LABEL_37;
        }
LABEL_130:
        v16 = -1073741789;
        goto LABEL_37;
      }
      if ( v16 < 0 || !v94[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        goto LABEL_37;
      if ( !*((_WORD *)SpinLock + 406) )
        TcpTcbSelectDelAckParameters(SpinLock);
      if ( !dword_140229424 )
        goto LABEL_37;
      if ( !TcpipTraceFiltersExist )
      {
LABEL_245:
        if ( (byte_1402339C3 & 0x10) != 0 )
        {
          v81 = SpinLock[787];
          v82 = *((_WORD *)SpinLock + 391);
          v83 = *((_WORD *)SpinLock + 392);
          v84 = SpinLock[788];
          v85 = SpinLock[792] & 7;
          v86 = *((_WORD *)SpinLock + 389);
          v87 = (SpinLock[796] >> 1) & 1;
          v88 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          v89 = (SpinLock[797] >> 3) & 1;
          v105 = 0LL;
          Size = (size_t)SpinLock;
          McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TEMPLATE_PARAMETERS,
            (unsigned int)&Size,
            (_DWORD)SpinLock,
            v88,
            v86,
            v87,
            v82,
            v85,
            v84,
            v83,
            v81,
            1,
            v89);
        }
        goto LABEL_37;
      }
LABEL_115:
      if ( (SpinLock[804] & 0x80u) == 0 )
        goto LABEL_37;
      goto LABEL_245;
    }
    switch ( a3 )
    {
      case 0x98000016:
        if ( v16 < 0 || !v94[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
          goto LABEL_37;
        if ( SpinLock[786] )
        {
          v53 = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
          if ( *((_DWORD *)SpinLock + 49) < v53 )
            *((_DWORD *)SpinLock + 49) = v53;
        }
        else
        {
          v72 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
          if ( v72 != 5 && v72 != 7 )
            *((_WORD *)SpinLock + 391) = word_140233724[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 189) << 8) >> 8)];
        }
        if ( !dword_140229424 )
          goto LABEL_37;
        if ( !TcpipTraceFiltersExist )
          goto LABEL_245;
        goto LABEL_115;
      case 0x98000013:
        if ( !a4 || a5 < 0x10 )
          goto LABEL_174;
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
        {
          LOBYTE(v76) = 0;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
            v77 = (void *)*((_QWORD *)a4 + 2);
            v97 = 0LL;
            v16 = ObReferenceObjectByHandle(v77, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v97, 0LL);
            v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v16 >= 0 )
            {
              v79 = v97;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v97 + 1)) )
              {
                v76 = v79[3];
                LOBYTE(v80) = 1;
                v16 = NetioNrtAssociateContext(SpinLock, v80, v76, SpinLock + 1112);
                if ( v16 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 113), *((_QWORD *)SpinLock + 139));
              }
              else
              {
                v16 = -1073741816;
              }
              ObfDereferenceObject(v79);
            }
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || (SpinLock[804] & 0x80u) != 0)
              && (byte_1402339CA & 0x20) != 0 )
            {
              v105 = 0LL;
              Size = (size_t)SpinLock;
              McTemplateK0pqpq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v78,
                (unsigned int)&Size,
                (_DWORD)SpinLock,
                1,
                v76,
                v16);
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
            goto LABEL_174;
          if ( a4[32] )
          {
            v16 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
            goto LABEL_37;
          }
        }
        else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16 )
        {
          goto LABEL_132;
        }
        v16 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
        goto LABEL_37;
      case 0x58000028u:
        if ( v17 >= 4 )
        {
          *(_DWORD *)v96 = *((_DWORD *)SpinLock + 287);
          goto LABEL_37;
        }
        goto LABEL_130;
    }
    if ( a3 != -1744830444 )
      goto LABEL_37;
    if ( !a4 )
      goto LABEL_174;
    v63 = v96;
    if ( !v96 || a5 < 0x10 || v17 < 4 )
      goto LABEL_174;
    if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
      && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
    {
LABEL_132:
      v16 = -1073741811;
      goto LABEL_37;
    }
    v64 = *((_QWORD *)SpinLock + 5);
    if ( v64 )
    {
      v99[1] = 0LL;
      v100 = 0LL;
      v101 = 0LL;
      v102 = 0LL;
      v99[0] = v64;
      NetioNcmTlObjectRequest(v99, 2LL);
      v65 = DWORD2(v101);
      *v63 = DWORD2(v101);
      if ( (unsigned int)(v65 - 1) > 1 )
      {
LABEL_146:
        if ( v16 >= 0 && v97 )
          *(_QWORD *)v97 = 4LL;
        goto LABEL_149;
      }
      if ( *((_DWORD *)SpinLock + 28) == 4 )
      {
        if ( (*((_DWORD *)SpinLock + 202) & 0xE0000) != 0 )
          TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, 0LL, 0LL);
        goto LABEL_146;
      }
    }
    else if ( *((_DWORD *)SpinLock + 28) == 4 )
    {
      v16 = -1073741637;
LABEL_149:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (SpinLock[804] & 0x80u) != 0) && (byte_1402339C8 & 1) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v93 = *v63;
        Object = *((_QWORD *)SpinLock + 5);
        v105 = 0LL;
        Size = (size_t)SpinLock;
        McTemplateK0ppqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
          (unsigned int)&Size,
          (_DWORD)SpinLock,
          Object,
          0,
          ProcessId,
          0,
          v93,
          v16);
      }
      goto LABEL_37;
    }
    *v63 = 5;
    goto LABEL_146;
  }
  if ( a3 == -671088601 || a3 + 1744830442 <= 1 )
    goto LABEL_22;
  switch ( a3 )
  {
    case 0x8800000B:
LABEL_17:
      if ( *((_QWORD *)SpinLock + 113) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
          __fastfail(0xEu);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
        v14 = *((_QWORD *)SpinLock + 113);
        if ( a3 == -2013265909 )
          v15 = QimInspectSetQoS(v14, a4, a5);
        else
          v15 = QimInspectAssociateQoS(v14, a4, a5);
        v16 = v15;
        TcpDereferenceTcb((__int64)SpinLock);
        return (unsigned int)v16;
      }
      v16 = -1073741808;
LABEL_37:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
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
      v16 = TcpSetSioLevelOption((int)SpinLock + 760, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)v94);
      goto LABEL_23;
    case 0x980000E6:
      goto LABEL_22;
  }
  if ( a3 + 1744830264 <= 0x15 && (v68 = 3145757, _bittest(&v68, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
    return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 113), a3, a4, a5, a6, a7, v97);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
    v69 = *((_QWORD *)SpinLock + 113);
    v16 = 0;
    if ( v69 && a7 >= 8 && v96 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v69);
      v71 = v97;
      *(_QWORD *)v96 = inserted;
      if ( v71 )
        *v71 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v16;
  }
  if ( a3 == 1207959589 )
    return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v13, (_DWORD)a6, a7, (__int64)v97);
LABEL_87:
  v38 = (PKSPIN_LOCK)(SpinLock + 912);
  if ( !*((_QWORD *)SpinLock + 114) )
  {
    v16 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 3), SpinLock + 912);
    if ( v16 < 0 )
      goto LABEL_37;
    v8 = v96;
    v38 = (PKSPIN_LOCK)(SpinLock + 912);
  }
  v39 = *v38;
  v40 = (__int64 *)*((_QWORD *)SpinLock + 4);
  v41 = *((_QWORD *)SpinLock + 3);
  v42 = *((_QWORD *)SpinLock + 113);
  HIDWORD(Src[1]) = 0;
  v43 = *v40;
  *((_QWORD *)&Src[2] + 1) = 0LL;
  HIDWORD(Src[4]) = 0;
  HIDWORD(Src[5]) = 0;
  *(_QWORD *)&Src[7] = 0LL;
  *(_QWORD *)&Src[0] = *(_QWORD *)(v41 + 40);
  v98 = *(_QWORD **)(v43 + 8);
  v95 = 0;
  LODWORD(v96) = 0;
  *(_QWORD *)&Src[1] = *v98;
  memset(&Src[8], 0, 24);
  DWORD2(Src[1]) = **(_DWORD **)&Src[1];
  if ( v43 )
    *(_QWORD *)&Src[2] = v98;
  else
    *(_QWORD *)&Src[2] = 0LL;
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
  v45 = *(__int64 (__fastcall **)(_OWORD *))(v44 + 256);
  if ( (char *)v45 == (char *)IpNlpSetSessionInfo )
    v46 = IpNlpSetSessionInfo(Src);
  else
    v46 = v45(Src);
  v47 = v46;
  v16 = v46;
  if ( v46 < 0 )
  {
    v48 = 0;
  }
  else
  {
    if ( v97 )
      *(_QWORD *)v97 = DWORD2(Src[5]);
    v48 = BYTE1(Src[8]);
    if ( BYTE1(Src[8]) == 1 )
    {
      v49 = 0;
      v50 = DWORD1(Src[8]);
      v51 = DWORD2(Src[8]);
      v95 = WORD6(Src[8]);
      LODWORD(v96) = Src[9];
LABEL_99:
      if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
        v50 = v51;
      TcpRecomputeMss(SpinLock, v50);
      v29 = (_DWORD)v96 != 0;
      LODWORD(v96) = -(int)v96;
      *((_WORD *)SpinLock + 408) = v95;
      *((_DWORD *)SpinLock + 202) = *((_DWORD *)SpinLock + 202) & 0xFFFF7FFF | (v29 ? 0x8000 : 0);
      goto LABEL_159;
    }
  }
  if ( v47 < 0 )
    goto LABEL_37;
  v49 = 0;
  v50 = 0LL;
  v51 = 0;
  if ( v48 == 1 )
    goto LABEL_99;
LABEL_159:
  if ( (!a2 || a2 == 41) && a3 == 71 )
  {
    v73 = SpinLock[795];
    SpinLock[795] = v73 | 4;
    v74 = *a4 < 2u;
    SpinLock[795] = v73 & 0xF9 | 4 | (2 * v74);
    if ( v74 != ((v73 & 2) != 0) )
    {
      if ( v74 )
      {
        memset(Src, 0, 0x88uLL);
        if ( (int)InetQueryPathInfoAf(
                    *((_QWORD *)SpinLock + 3),
                    *((_QWORD *)SpinLock + 4),
                    *((_QWORD *)SpinLock + 114),
                    (__int64)Src,
                    0LL) >= 0 )
          TcpRefreshMssForTcb(SpinLock, DWORD1(Src[1]));
        if ( *(_QWORD *)&Src[7] )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), *(volatile signed __int64 **)&Src[7]);
      }
      else
      {
        TcpRefreshMssForTcb(SpinLock, 0LL);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v13);
  if ( (!a2 || a2 == 41) && a3 == 14 )
  {
    LOBYTE(v95) = 0;
    memset(Src, 0, 0x88uLL);
    SessionInformationAf = InetQuerySessionInformationAf(
                             *((_QWORD *)SpinLock + 3),
                             *((_QWORD *)SpinLock + 114),
                             **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL),
                             a2,
                             14,
                             (__int64)&v95,
                             1,
                             (__int64)&v98);
    if ( SessionInformationAf < 0 )
      LOBYTE(v95) = 0;
    if ( (int)InetQueryPathInfoAf(
                *((_QWORD *)SpinLock + 3),
                *((_QWORD *)SpinLock + 4),
                *((_QWORD *)SpinLock + 114),
                (__int64)Src,
                0LL) >= 0 )
    {
      if ( !BYTE9(Src[7]) && (_BYTE)v95 )
      {
LABEL_264:
        v91 = *(volatile signed __int64 **)&Src[7];
        *((_DWORD *)SpinLock + 202) = v49 | *((_DWORD *)SpinLock + 202) & 0xFFFFBFFF;
        if ( v91 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v91);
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
