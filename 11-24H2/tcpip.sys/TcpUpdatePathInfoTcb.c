/*
 * XREFs of TcpUpdatePathInfoTcb
 * Callers:
 *     TcpApplySynOptionsToTcb
 *     TcpContinueCreateAndConnect
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpNotifyTcbDelay
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpQueryPathInformation
 *     IpNlpQuerySessionInfo
 *     memset
 *     TcpBwInPathBasedInboundEstimation
 *     TcpBwInPathBasedOutboundEstimation
 *     TcpBwStartInboundEstimation
 *     TcpBwStartOutboundEstimation
 *     TcpBwStopInboundEstimation
 *     TcpBwStopOutboundEstimation
 *     TcpExitBHModeDuetoNextHopChange
 *     TcpMppIsCandidate
 *     TcpRecomputeMss
 *     TcpRefreshMssForTcb
 *     TcpTcbSelectDelAckParameters
 *     TcpUpdateSegmentationOffloadForTcb
 */

__int64 __fastcall TcpUpdatePathInfoTcb(unsigned __int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // r15d
  char v8; // r13
  __int64 v9; // r12
  __int64 v10; // rcx
  ULONGLONG v11; // rdx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64); // rax
  int PathInformation; // eax
  __int16 v15; // cx
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 (__fastcall *v23)(__int64); // rax
  int SessionInfo; // eax
  char v25; // al
  char v26; // si
  bool v27; // zf
  int v28; // eax
  unsigned int *v29; // rdi
  unsigned int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rax
  _DWORD *v33; // rax
  unsigned int v34; // eax
  bool v35; // al
  bool v36; // al
  bool IsCandidate; // al
  __int64 v38; // rdi
  __int64 v39; // rdi
  __int16 v40; // ax
  __int64 result; // rax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  char v44; // [rsp+30h] [rbp-D0h] BYREF
  char v45; // [rsp+31h] [rbp-CFh] BYREF
  int v46; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v47[2]; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  _QWORD v51[18]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  void *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  __int64 v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  __int64 v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  _DWORD *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]

  memset(v51, 0, 0x88uLL);
  v6 = *(_QWORD *)(a1 + 920);
  v7 = 0;
  v8 = 1;
  if ( !v6 || *(_WORD *)(a1 + 812) )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 8);
  }
  HIDWORD(v51[1]) = 1;
  v51[14] = v6;
  if ( a2 )
  {
    v51[0] = a2;
    LOBYTE(v51[1]) = 17;
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(_QWORD *)(a1 + 912);
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(a1 + 32);
  v49 = v51;
  v12 = *(_QWORD *)(v10 + 48);
  v50 = 0LL;
  EventDescriptor.Keyword = v11;
  v13 = *(__int64 (__fastcall **)(__int64))(v12 + 80);
  if ( v13 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&EventDescriptor);
  }
  else
  {
    PathInformation = v13((__int64)&EventDescriptor);
  }
  if ( PathInformation >= 0 )
  {
    v7 = v50;
  }
  if ( v51[0] && a3 )
  {
    *a3 = 1;
  }
  if ( PathInformation < 0 )
  {
    *(_DWORD *)(a1 + 808) |= 4u;
    TcpRefreshMssForTcb(a1, 0);
    goto LABEL_44;
  }
  v15 = LOBYTE(v51[15]);
  v16 = v51[14];
  *(_DWORD *)(a1 + 184) = HIDWORD(v51[15]);
  *(_WORD *)(a1 + 816) = v51[2];
  v44 = 0;
  *(_QWORD *)(a1 + 920) = v16;
  *(_WORD *)(a1 + 812) = v15;
  if ( v15 )
  {
    *(_DWORD *)(a1 + 120) &= 0xFFFCFFFF;
  }
  else if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 )
  {
    if ( v16 == v6 )
    {
      v8 = 0;
    }
    else
    {
      TcpExitBHModeDuetoNextHopChange(a1);
    }
  }
  v17 = *(__int64 **)(a1 + 32);
  v18 = *(_QWORD *)(a1 + 24);
  v53 = 0LL;
  v57 = 1LL;
  v19 = *v17;
  v55 = 0xE00000000LL;
  v20 = *(__int64 **)(v19 + 8);
  v54 = *(_QWORD *)(a1 + 912);
  v21 = *v20;
  UserData.Ptr = *(_QWORD *)(v18 + 40);
  v56 = (__int64)&v44;
  v22 = *(_QWORD *)(v18 + 48);
  *(_QWORD *)&UserData.Size = v21;
  v23 = *(__int64 (__fastcall **)(__int64))(v22 + 248);
  if ( v23 == IpNlpQuerySessionInfo )
  {
    SessionInfo = IpNlpQuerySessionInfo((__int64)&UserData);
  }
  else
  {
    SessionInfo = v23((__int64)&UserData);
  }
  if ( SessionInfo < 0 )
  {
    v25 = 0;
    v44 = 0;
  }
  else
  {
    v25 = v44;
  }
  v26 = BYTE1(v51[15]);
  if ( BYTE1(v51[15]) || (v27 = v25 == 0, v28 = 0, v27) )
  {
    v28 = 0x4000;
  }
  v29 = (unsigned int *)(a1 + 808);
  v30 = v28 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
  v31 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 808) = v30;
  if ( *(_WORD *)(v31 + 24) == 23 )
  {
    if ( v26 )
    {
      *v29 = v30 & 0xFFFFFFFD;
    }
  }
  else
  {
    v26 = 0;
  }
  if ( v8 == 1 )
  {
    TcpRecomputeMss(a1, HIDWORD(v51[2]), v7);
  }
  v32 = *(_QWORD *)(a1 + 32);
  if ( v32
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 8LL) + 48LL) + 12LL) == 131
    && v51[12] <= 0x3B9AC9FFuLL )
  {
    v33 = (_DWORD *)(a1 + 808);
    goto LABEL_26;
  }
  v33 = (_DWORD *)(a1 + 808);
  if ( v51[12] < 0x3B9ACA00uLL )
  {
LABEL_26:
    v34 = *v33 & 0xF1FFFFFF;
    goto LABEL_27;
  }
  v43 = *v29;
  if ( v51[12] >= 0x9502F9000uLL )
  {
    if ( v51[12] >= 0x174876E800uLL )
    {
      v34 = v43 & 0xF1FFFFFF | 0x6000000;
    }
    else
    {
      v34 = v43 & 0xF1FFFFFF | 0x4000000;
    }
  }
  else
  {
    v34 = v43 & 0xF1FFFFFF | 0x2000000;
  }
LABEL_27:
  *v29 = v34;
  v35 = TcpBwInPathBasedOutboundEstimation(a1);
  if ( LOBYTE(v51[5]) )
  {
    if ( !v35 )
    {
      TcpBwStartOutboundEstimation(a1, 1);
    }
  }
  else if ( v35 )
  {
    TcpBwStopOutboundEstimation(a1, 1);
  }
  v36 = TcpBwInPathBasedInboundEstimation(a1);
  if ( LOBYTE(v51[8]) )
  {
    if ( !v36 )
    {
      TcpBwStartInboundEstimation(a1, 1);
    }
  }
  else if ( v36 )
  {
    TcpBwStopInboundEstimation(a1, 1);
  }
  IsCandidate = TcpMppIsCandidate(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 116), *(_WORD *)(a1 + 812) != 0);
  v38 = *(_QWORD *)(a1 + 920);
  *(_WORD *)(a1 + 804) = *(_WORD *)(a1 + 804) & 0xFFFE | IsCandidate;
  if ( !v38 || *(_WORD *)(a1 + 812) )
  {
    v40 = -*(_WORD *)(a1 + 812);
    *(_WORD *)(a1 + 784) = 200;
    *(_BYTE *)(a1 + 787) = 2 - (v40 != 0);
LABEL_41:
    *(_DWORD *)(a1 + 808) |= 4u;
    goto LABEL_42;
  }
  v39 = *(_QWORD *)(v38 + 8);
  TcpTcbSelectDelAckParameters(a1);
  if ( !v39 )
  {
    goto LABEL_41;
  }
  if ( !v9 )
  {
    if ( (*(_DWORD *)(a1 + 808) & 4) == 0 && !v26 )
    {
      TcpUpdateSegmentationOffloadForTcb(a1);
    }
    goto LABEL_42;
  }
  if ( v9 != v39 )
  {
    goto LABEL_41;
  }
LABEL_42:
  if ( (unsigned int)dword_140229448 > 5 )
  {
    v42 = *(_DWORD *)(a1 + 808);
    v55 = (__int64)&v45;
    v45 = v26;
    v46 = (v42 >> 1) & 1;
    v47[0] = (v42 >> 2) & 1;
    v57 = (__int64)&v46;
    v56 = 1LL;
    v59 = v47;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_140229450;
    v58 = 4LL;
    v60 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140229450;
    v53 = &unk_1401F92C1;
    UserData.Reserved = 2;
    v54 = 0x10000005ALL;
    v47[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
LABEL_44:
  result = *(unsigned int *)(a1 + 176);
  if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 196) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 200) < (unsigned int)result )
    {
      *(_DWORD *)(a1 + 200) = result;
    }
  }
  return result;
}
