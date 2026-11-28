/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1400AD5F0
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A06A4 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x1400AC79C (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpRackTimeout @ 0x1400B8520 (TcpRackTimeout.c)
 *     TcpPacingTimeout @ 0x14012D148 (TcpPacingTimeout.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     InetReferenceNextHopAf @ 0x1400AC0A0 (InetReferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1400ACC10 (NlppIsCachedPathInformationValid.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x1400ADD40 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPaceSend @ 0x140108058 (TcpPaceSend.c)
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x140111B88 (McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSackRetransmitTcbSend(unsigned int *SpinLock, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r12
  __int16 v4; // r11
  unsigned int v8; // r15d
  __int64 v9; // rbx
  char *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  bool v14; // zf
  unsigned int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rsi
  unsigned int v22; // r10d
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ecx
  char v26; // al
  __int64 NextRetransmits; // rax
  unsigned int v28; // r14d
  int *v29; // rcx
  int *v30; // rdx
  __int64 *v31; // rax
  __int128 v32; // xmm1
  __int64 v33; // xmm0_8
  unsigned int v34; // edx
  unsigned int v35; // ecx
  __int64 *v36; // rax
  char v37; // r14
  __int64 v38; // rbx
  volatile signed __int64 *v39; // rsi
  __int64 v40; // [rsp+20h] [rbp-100h]
  __int64 v41; // [rsp+28h] [rbp-F8h]
  char v42[4]; // [rsp+A0h] [rbp-80h] BYREF
  _WORD v43[2]; // [rsp+A4h] [rbp-7Ch] BYREF
  int v44; // [rsp+A8h] [rbp-78h] BYREF
  unsigned int v45; // [rsp+ACh] [rbp-74h] BYREF
  int *v46; // [rsp+B0h] [rbp-70h]
  __int64 v47; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v48; // [rsp+C0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-50h]
  __int64 v50; // [rsp+E0h] [rbp-40h]
  _OWORD v51[2]; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v52; // [rsp+108h] [rbp-18h]
  unsigned __int128 v53; // [rsp+110h] [rbp-10h] BYREF
  _QWORD v54[2]; // [rsp+120h] [rbp+0h] BYREF
  unsigned __int128 v55; // [rsp+130h] [rbp+10h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = 0;
  v45 = 0;
  LODWORD(v53) = 0;
  v8 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = (char *)TimerTable + 240 * (unsigned int)v3;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v10 + 3) )
    {
      *((_QWORD *)v10 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * (unsigned int)v3);
      v4 = 0;
      *((_QWORD *)v10 + 3) = v9;
    }
    v11 = *((_QWORD *)v10 + 2);
    v8 = v53;
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    v4 = 0;
  }
  v47 = 0LL;
  v42[0] = 0;
  v44 = 0;
  DWORD1(v48) = 0;
  v12 = SpinLock[262];
  v13 = v11 / 0x3E8;
  v14 = (*((_BYTE *)SpinLock + 798) & 8) == 0;
  v46 = 0LL;
  if ( v14 )
  {
    v20 = SpinLock[49] - v12;
    goto LABEL_14;
  }
  v15 = SpinLock[50];
  v16 = a3 + SpinLock[239];
  SpinLock[239] = v16;
  if ( (unsigned int)v12 > v15 )
  {
    v17 = SpinLock[241];
    if ( !v17 )
      v17 = 1;
    v18 = v17;
    v19 = v16 * (unsigned __int64)v15;
    v12 = v19 % v18;
    v20 = v19 / v18 - SpinLock[240];
    goto LABEL_10;
  }
  v22 = SpinLock[240];
  v23 = v16 - v22;
  if ( v16 <= v22 )
    v23 = 0;
  if ( v23 > a3 )
  {
    v24 = v16 - v22;
    if ( v16 <= v22 )
      v24 = 0;
  }
  else
  {
    v24 = a3;
  }
  v25 = v15 - v12;
  LODWORD(v12) = SpinLock[44];
  if ( v25 < (unsigned int)v12 + v24 )
    goto LABEL_24;
  if ( v16 <= v22 || v16 - v22 <= a3 )
  {
    v25 = v12 + a3;
LABEL_24:
    v20 = v25;
    goto LABEL_10;
  }
  v20 = (unsigned int)v12 + v16 - v22;
LABEL_10:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339CD & 1) != 0 )
  {
    v54[1] = 0LL;
    v54[0] = SpinLock;
    McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v12,
      (unsigned int)v54,
      (_DWORD)SpinLock);
    v4 = 0;
  }
LABEL_14:
  if ( v20 <= 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return 0LL;
  }
  if ( (unsigned __int64)v20 > 0xFFFFFFFF )
    LODWORD(v20) = -1;
  v26 = *((_BYTE *)SpinLock + 798) & 7;
  LODWORD(v53) = v20;
  if ( v26 == 4 )
  {
    TcpPaceSend((_DWORD)SpinLock, (unsigned int)&v53, SpinLock[262], *((_QWORD *)SpinLock + 56), v13, v3);
    LODWORD(v20) = v53;
    v4 = 0;
  }
  if ( !a2 )
  {
    a2 = &v47;
    if ( !NlppIsCachedPathInformationValid(SpinLock[46], *((_DWORD **)SpinLock + 4)) )
    {
      TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      v4 = 0;
    }
  }
  v43[0] = v4;
  v48 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v52 = 0LL;
  memset(v51, 0, sizeof(v51));
  while ( (_DWORD)v20 )
  {
    NextRetransmits = TcpSendTrackerGetNextRetransmits(SpinLock + 242, (unsigned int)v20, &v44, &v45);
    *(_QWORD *)&v53 = NextRetransmits;
    if ( !NextRetransmits )
      break;
    v28 = v45;
    if ( (*(_DWORD *)(NextRetransmits + 8) & 1) != 0 )
      *((_QWORD *)TcpipGlobalCounters + 40 * v3 + 15) += v45;
    v29 = v46;
    if ( v46 )
    {
      v30 = v46;
      v32 = v49;
      *(_OWORD *)v46 = v48;
      v33 = v50;
      *((_OWORD *)v29 + 1) = v32;
      *((_QWORD *)v29 + 4) = v33;
    }
    else
    {
      v30 = 0LL;
      v46 = (int *)v51;
    }
    LODWORD(v48) = v44;
    TcpLocateTcbSend((__int64)SpinLock, v30, (__int64)&v48);
    v31 = TcpBeginTcbSend((__int64)SpinLock, (unsigned __int8 *)&v48, v28, 0x10u, (__int64)v43, v42, v3, v13, 0LL, v53);
    *a2 = (__int64)v31;
    if ( !v31 )
    {
      LODWORD(v20) = 0;
      break;
    }
    do
    {
      a2 = v31;
      v31 = (__int64 *)*v31;
    }
    while ( v31 );
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v53 = 0LL;
      if ( byte_1402339C2 < 0 )
      {
        LODWORD(v41) = v48;
        LODWORD(v40) = v28;
        v53 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SACK_RETRANSMIT_SEND,
          (const GUID *)&v53,
          (__int64)SpinLock,
          v40,
          v41);
      }
    }
    LODWORD(v20) = v20 - v28;
    v8 += v28;
  }
  if ( (SpinLock[30] & 0x80000) != 0
    || (v34 = SpinLock[44], (unsigned int)v20 < v34)
    || (v35 = SpinLock[34], (int)(v34 + SpinLock[35] - SpinLock[40] - v35) >= 0)
    || (int)(v34 + SpinLock[35] - SpinLock[112] - v35) >= 0 )
  {
    v37 = 0;
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
    {
      LODWORD(v41) = SpinLock[35];
      LODWORD(v40) = SpinLock[44];
      v55 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
        (const GUID *)&v55,
        (__int64)SpinLock,
        v40,
        v41);
    }
    v36 = TcpBeginTcbSend((__int64)SpinLock, 0LL, SpinLock[44], 0x10u, (__int64)v43, v42, v3, v13, 0LL, 0LL);
    for ( *a2 = (__int64)v36; v36; v36 = (__int64 *)*v36 )
      a2 = v36;
    v8 += SpinLock[44];
    v37 = 1;
  }
  *a2 = 0LL;
  v38 = v47;
  if ( v47 )
  {
    v39 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
    if ( v39 )
      InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((unsigned int **)SpinLock + 115));
    if ( v37 )
      SpinLock[30] |= 0x80000u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetFastSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 3),
      v38,
      0LL,
      0,
      *((_QWORD *)SpinLock + 114),
      *((_QWORD *)SpinLock + 4),
      (__int64)v39,
      6u,
      *((PKSPIN_LOCK *)SpinLock + 113),
      (__int16 *)SpinLock + 58,
      (unsigned __int8)v42[0],
      16,
      v43[0] & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      SpinLock[111],
      1u,
      0,
      *((_QWORD *)SpinLock + 106),
      v8);
    if ( v39 )
      InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v39);
    if ( !v37 )
      return v8;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    SpinLock[30] &= ~0x80000u;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v8;
}
