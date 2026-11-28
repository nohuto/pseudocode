/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1400AAF04
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpNotifyTcbDelay @ 0x1400AABA0 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpApplySynOptionsToTcb @ 0x140101484 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     TcpMppIsCandidate @ 0x140064510 (TcpMppIsCandidate.c)
 *     TcpUpdateSegmentationOffloadForTcb @ 0x140079730 (TcpUpdateSegmentationOffloadForTcb.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400A18F0 (TcpTcbSelectDelAckParameters.c)
 *     TcpBwStopOutboundEstimation @ 0x1400A7E50 (TcpBwStopOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1400A7FB0 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1400A8080 (TcpBwStartOutboundEstimation.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6A90 (IpNlpQuerySessionInfo.c)
 *     TcpRecomputeMss @ 0x1400E6CB0 (TcpRecomputeMss.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1400EE8F0 (TcpBwInPathBasedInboundEstimation.c)
 *     TcpBwInPathBasedOutboundEstimation @ 0x1400F0BC0 (TcpBwInPathBasedOutboundEstimation.c)
 *     TcpRefreshMssForTcb @ 0x1400F2420 (TcpRefreshMssForTcb.c)
 *     TcpBwStopInboundEstimation @ 0x14011E34C (TcpBwStopInboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1401561FC (TcpExitBHModeDuetoNextHopChange.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rdi
  char v7; // r13
  __int64 v8; // r12
  __int64 v9; // rcx
  ULONGLONG v10; // rdx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64); // rax
  int PathInformation; // eax
  __int16 v14; // cx
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(void **); // rax
  int v23; // eax
  char v24; // al
  char v25; // si
  bool v26; // zf
  int v27; // eax
  unsigned int *v28; // rdi
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  _DWORD *v33; // rax
  unsigned int v34; // eax
  char v35; // al
  char v36; // al
  __int64 v37; // rdx
  bool IsCandidate; // al
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int16 v41; // ax
  __int64 result; // rax
  unsigned int v43; // ecx
  unsigned int v44; // eax
  char v45; // [rsp+30h] [rbp-D0h] BYREF
  char v46; // [rsp+31h] [rbp-CFh] BYREF
  int v47; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v48[2]; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  _QWORD v52[18]; // [rsp+60h] [rbp-A0h] BYREF
  void *UserData; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-8h]
  void *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  __int64 v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  __int64 v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  _DWORD *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]

  memset(v52, 0, 0x88uLL);
  v6 = *(_QWORD *)(a1 + 920);
  v7 = 1;
  if ( !v6 || *(_WORD *)(a1 + 812) )
    v8 = 0LL;
  else
    v8 = *(_QWORD *)(v6 + 8);
  HIDWORD(v52[1]) = 1;
  v52[14] = v6;
  if ( a2 )
  {
    v52[0] = a2;
    LOBYTE(v52[1]) = 17;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(_QWORD *)(a1 + 912);
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(a1 + 32);
  v50 = v52;
  v11 = *(_QWORD *)(v9 + 48);
  v51 = 0LL;
  EventDescriptor.Keyword = v10;
  v12 = *(__int64 (__fastcall **)(__int64))(v11 + 80);
  if ( v12 == IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation((__int64)&EventDescriptor);
  else
    PathInformation = v12((__int64)&EventDescriptor);
  if ( v52[0] && a3 )
    *a3 = 1;
  if ( PathInformation < 0 )
  {
    *(_DWORD *)(a1 + 808) |= 4u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_42;
  }
  v14 = LOBYTE(v52[15]);
  v15 = v52[14];
  *(_DWORD *)(a1 + 184) = HIDWORD(v52[15]);
  *(_WORD *)(a1 + 816) = v52[2];
  v45 = 0;
  *(_QWORD *)(a1 + 920) = v15;
  *(_WORD *)(a1 + 812) = v14;
  if ( v14 )
  {
    *(_DWORD *)(a1 + 120) &= 0xFFFCFFFF;
  }
  else if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 )
  {
    if ( v15 == v6 )
      v7 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v16 = *(__int64 **)(a1 + 32);
  v17 = *(_QWORD *)(a1 + 24);
  v55 = 0LL;
  v59 = 1LL;
  v18 = *v16;
  v57 = 0xE00000000LL;
  v19 = *(__int64 **)(v18 + 8);
  v56 = *(_QWORD *)(a1 + 912);
  v20 = *v19;
  UserData = *(void **)(v17 + 40);
  v58 = (__int64)&v45;
  v21 = *(_QWORD *)(v17 + 48);
  v54 = v20;
  v22 = *(__int64 (__fastcall **)(void **))(v21 + 248);
  if ( (char *)v22 == (char *)IpNlpQuerySessionInfo )
    v23 = IpNlpQuerySessionInfo(&UserData);
  else
    v23 = v22(&UserData);
  if ( v23 < 0 )
  {
    v24 = 0;
    v45 = 0;
  }
  else
  {
    v24 = v45;
  }
  v25 = BYTE1(v52[15]);
  if ( BYTE1(v52[15]) || (v26 = v24 == 0, v27 = 0, v26) )
    v27 = 0x4000;
  v28 = (unsigned int *)(a1 + 808);
  v29 = v27 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
  v30 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 808) = v29;
  if ( *(_WORD *)(v30 + 24) == 23 )
  {
    if ( v25 )
      *v28 = v29 & 0xFFFFFFFD;
  }
  else
  {
    v25 = 0;
  }
  if ( v7 == 1 )
    TcpRecomputeMss(a1, HIDWORD(v52[2]));
  v31 = *(_QWORD *)(a1 + 32);
  v32 = v52[12];
  if ( v31
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31 + 8LL) + 48LL) + 12LL) == 131
    && v52[12] <= 0x3B9AC9FFuLL )
  {
    v33 = (_DWORD *)(a1 + 808);
    goto LABEL_24;
  }
  v33 = (_DWORD *)(a1 + 808);
  if ( v52[12] < 0x3B9ACA00uLL )
  {
LABEL_24:
    v34 = *v33 & 0xF1FFFFFF;
    goto LABEL_25;
  }
  v44 = *v28;
  if ( v52[12] >= 0x9502F9000uLL )
  {
    if ( v52[12] >= 0x174876E800uLL )
      v34 = v44 & 0xF1FFFFFF | 0x6000000;
    else
      v34 = v44 & 0xF1FFFFFF | 0x4000000;
  }
  else
  {
    v34 = v44 & 0xF1FFFFFF | 0x2000000;
  }
LABEL_25:
  *v28 = v34;
  v35 = TcpBwInPathBasedOutboundEstimation(a1, v32);
  if ( LOBYTE(v52[5]) )
  {
    if ( !v35 )
      TcpBwStartOutboundEstimation(a1, 1);
  }
  else if ( v35 )
  {
    TcpBwStopOutboundEstimation(a1, 1);
  }
  v36 = TcpBwInPathBasedInboundEstimation(a1);
  if ( LOBYTE(v52[8]) )
  {
    if ( !v36 )
      TcpBwStartInboundEstimation(a1, 1);
  }
  else if ( v36 )
  {
    LOBYTE(v37) = 1;
    TcpBwStopInboundEstimation(a1, v37);
  }
  IsCandidate = TcpMppIsCandidate(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 116), *(_WORD *)(a1 + 812) != 0);
  v39 = *(_QWORD *)(a1 + 920);
  *(_WORD *)(a1 + 804) = *(_WORD *)(a1 + 804) & 0xFFFE | IsCandidate;
  if ( !v39 || *(_WORD *)(a1 + 812) )
  {
    v41 = -*(_WORD *)(a1 + 812);
    *(_WORD *)(a1 + 784) = 200;
    *(_BYTE *)(a1 + 787) = 2 - (v41 != 0);
LABEL_39:
    *(_DWORD *)(a1 + 808) |= 4u;
    goto LABEL_40;
  }
  v40 = *(_QWORD *)(v39 + 8);
  TcpTcbSelectDelAckParameters(a1);
  if ( !v40 )
    goto LABEL_39;
  if ( !v8 )
  {
    if ( (*(_DWORD *)(a1 + 808) & 4) == 0 && !v25 )
      TcpUpdateSegmentationOffloadForTcb(a1);
    goto LABEL_40;
  }
  if ( v8 != v40 )
    goto LABEL_39;
LABEL_40:
  if ( (unsigned int)dword_140229448 > 5 )
  {
    v43 = *(_DWORD *)(a1 + 808);
    v57 = (__int64)&v46;
    v46 = v25;
    v47 = (v43 >> 1) & 1;
    v48[0] = (v43 >> 2) & 1;
    v59 = (__int64)&v47;
    v58 = 1LL;
    v61 = v48;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_140229450;
    v60 = 4LL;
    v62 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    LODWORD(v54) = *(unsigned __int16 *)off_140229450;
    v55 = &unk_1401F9294;
    HIDWORD(v54) = 2;
    v56 = 0x10000005ALL;
    v48[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
LABEL_42:
  result = *(unsigned int *)(a1 + 176);
  if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 196) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 200) < (unsigned int)result )
      *(_DWORD *)(a1 + 200) = result;
  }
  return result;
}
