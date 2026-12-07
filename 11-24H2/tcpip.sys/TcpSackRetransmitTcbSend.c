/*
 * XREFs of TcpSackRetransmitTcbSend
 * Callers:
 *     TcpFastRetransmitTcbSend
 *     TcpPacingTimeout
 *     TcpRackTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpLocateTcbSend
 *     TcpPaceSend
 *     TcpSendTrackerGetNextRetransmits
 *     TcpUpdatePathInfoTcb
 */

__int64 __fastcall TcpSackRetransmitTcbSend(PKSPIN_LOCK SpinLock, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r12
  __int16 v4; // r11
  unsigned int v8; // r15d
  char *v9; // r15
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  bool v13; // zf
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  unsigned int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned int v22; // r10d
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ecx
  char v26; // al
  _RTL_BALANCED_NODE *NextRetransmits; // rax
  unsigned int v28; // r14d
  int *v29; // rcx
  int *v30; // rdx
  __int64 *v31; // rax
  __int128 v32; // xmm1
  __int64 v33; // xmm0_8
  unsigned int v34; // edx
  int v35; // ecx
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
  GUID v54; // [rsp+120h] [rbp+0h] BYREF
  unsigned __int128 v55; // [rsp+130h] [rbp+10h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = 0;
  v45 = 0;
  LODWORD(v53) = 0;
  v8 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = (char *)TimerTable + 240 * (unsigned int)v3;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v9 + 3) )
    {
      *((_QWORD *)v9 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v3);
      v4 = 0;
      *((_QWORD *)v9 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v10 = *((_QWORD *)v9 + 2);
    v8 = v53;
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    v4 = 0;
  }
  v47 = 0LL;
  v42[0] = 0;
  v44 = 0;
  DWORD1(v48) = 0;
  v11 = *((unsigned int *)SpinLock + 262);
  v12 = v10 / 0x3E8;
  v13 = (*((_BYTE *)SpinLock + 798) & 8) == 0;
  v46 = 0LL;
  if ( v13 )
  {
    v20 = *((unsigned int *)SpinLock + 49) - v11;
    goto LABEL_14;
  }
  v14 = *((_DWORD *)SpinLock + 50);
  v15 = a3 + *((_DWORD *)SpinLock + 239);
  *((_DWORD *)SpinLock + 239) = v15;
  if ( (unsigned int)v11 > v14 )
  {
    v16 = *((_DWORD *)SpinLock + 241);
    if ( !v16 )
    {
      v16 = 1;
    }
    v17 = v16;
    v18 = v15 * (unsigned __int64)v14;
    v19 = v18 % v17;
    v20 = v18 / v17 - *((unsigned int *)SpinLock + 240);
    goto LABEL_10;
  }
  v22 = *((_DWORD *)SpinLock + 240);
  v23 = v15 - v22;
  if ( v15 <= v22 )
  {
    v23 = 0;
  }
  if ( v23 > a3 )
  {
    v24 = v15 - v22;
    if ( v15 <= v22 )
    {
      v24 = 0;
    }
  }
  else
  {
    v24 = a3;
  }
  v25 = v14 - v11;
  v19 = *((unsigned int *)SpinLock + 44);
  if ( v25 < (unsigned int)v19 + v24 )
  {
    goto LABEL_24;
  }
  if ( v15 <= v22 || v15 - v22 <= a3 )
  {
    v25 = v19 + a3;
LABEL_24:
    v20 = v25;
    goto LABEL_10;
  }
  v20 = (unsigned int)v19 + v15 - v22;
LABEL_10:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339CD & 1) != 0 )
  {
    *(_QWORD *)v54.Data4 = 0LL;
    *(_QWORD *)&v54.Data1 = SpinLock;
    McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v19, &v54, SpinLock);
    v4 = 0;
  }
LABEL_14:
  if ( v20 <= 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return 0LL;
  }
  if ( (unsigned __int64)v20 > 0xFFFFFFFF )
  {
    LODWORD(v20) = -1;
  }
  v26 = *((_BYTE *)SpinLock + 798) & 7;
  LODWORD(v53) = v20;
  if ( v26 == 4 )
  {
    TcpPaceSend((__int64)SpinLock, (int *)&v53, *((_DWORD *)SpinLock + 262), SpinLock[56], v12, v3);
    LODWORD(v20) = v53;
    v4 = 0;
  }
  if ( !a2 )
  {
    a2 = &v47;
    if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 46), (_DWORD *)SpinLock[4]) )
    {
      TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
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
    NextRetransmits = TcpSendTrackerGetNextRetransmits((_RTL_RB_TREE *)(SpinLock + 121), v20, &v44, &v45);
    *(_QWORD *)&v53 = NextRetransmits;
    if ( !NextRetransmits )
    {
      break;
    }
    v28 = v45;
    if ( ((__int64)NextRetransmits->Right & 1) != 0 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * v3 + 15) += v45;
    }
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
    v31 = (__int64 *)TcpBeginTcbSend(
                       (unsigned __int64)SpinLock,
                       (__int64)&v48,
                       v28,
                       0x10u,
                       (__int64)v43,
                       v42,
                       v3,
                       v12,
                       0LL,
                       v53);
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
      if ( unk_1402339C2 < 0 )
      {
        LODWORD(v41) = v48;
        LODWORD(v40) = v28;
        v53 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SACK_RETRANSMIT_SEND,
          (const GUID *)&v53,
          SpinLock,
          v40,
          v41);
      }
    }
    LODWORD(v20) = v20 - v28;
    v8 += v28;
  }
  if ( (SpinLock[15] & 0x80000) != 0
    || (v34 = *((_DWORD *)SpinLock + 44), (unsigned int)v20 < v34)
    || (v35 = *((_DWORD *)SpinLock + 34), (int)(v34 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 40) - v35) >= 0)
    || (int)(v34 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 112) - v35) >= 0 )
  {
    v37 = 0;
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402339C2 < 0 )
    {
      LODWORD(v41) = *((_DWORD *)SpinLock + 35);
      LODWORD(v40) = *((_DWORD *)SpinLock + 44);
      v55 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
        (const GUID *)&v55,
        SpinLock,
        v40,
        v41);
    }
    v36 = (__int64 *)TcpBeginTcbSend(
                       (unsigned __int64)SpinLock,
                       0LL,
                       *((_DWORD *)SpinLock + 44),
                       0x10u,
                       (__int64)v43,
                       v42,
                       v3,
                       v12,
                       0LL,
                       0LL);
    for ( *a2 = (__int64)v36; v36; v36 = (__int64 *)*v36 )
    {
      a2 = v36;
    }
    v8 += *((_DWORD *)SpinLock + 44);
    v37 = 1;
  }
  *a2 = 0LL;
  v38 = v47;
  if ( v47 )
  {
    v39 = (volatile signed __int64 *)SpinLock[115];
    if ( v39 )
    {
      InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
    }
    if ( v37 )
    {
      *((_DWORD *)SpinLock + 30) |= 0x80000u;
    }
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    InetFastSendDatagramsOnPathAf(
      SpinLock[3],
      v38,
      0LL,
      0,
      SpinLock[114],
      SpinLock[4],
      (__int64)v39,
      6,
      (PKSPIN_LOCK)SpinLock[113],
      (unsigned __int16 *)SpinLock + 58,
      (unsigned __int8)v42[0],
      16,
      v43[0] & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      *((_DWORD *)SpinLock + 111),
      1u,
      0,
      SpinLock[106],
      v8);
    if ( v39 )
    {
      InetDereferenceNextHopAf(SpinLock[3], v39);
    }
    if ( !v37 )
    {
      return v8;
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    *((_DWORD *)SpinLock + 30) &= ~0x80000u;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return v8;
}
