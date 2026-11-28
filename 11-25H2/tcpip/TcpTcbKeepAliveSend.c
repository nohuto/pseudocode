/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1400ABA5C
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbEcnCodepoint @ 0x1400AC0B0 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1400AC140 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1400AC2A0 (TcpComputeTcbRcvWnd.c)
 *     InetReferenceNextHopAf @ 0x1400AC460 (InetReferenceNextHopAf.c)
 *     TcpipTransferActivityIDToNBL @ 0x140108734 (TcpipTransferActivityIDToNBL.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  PKSPIN_LOCK v3; // rdi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r14d
  unsigned int v15; // ebp
  __int64 v16; // rax
  char *v17; // rax
  char *v18; // rbx
  char v19; // al
  volatile signed __int64 *v20; // rbx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-D8h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-D8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D0h]
  int Prioritya; // [rsp+28h] [rbp-D0h]
  __int64 v25; // [rsp+A0h] [rbp-58h] BYREF
  GUID v26; // [rsp+A8h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 30) &= ~0x4000u;
  v2 = &v25;
  v3 = SpinLock;
  v25 = 0LL;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 794) & 4) == 0 && (SpinLock[101] & 0x40) == 0 || *((_DWORD *)SpinLock + 299) )
  {
    if ( v2 != &v25 )
      return;
LABEL_35:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  v4 = (_DWORD *)SpinLock[4];
  if ( v4[7] != *((_DWORD *)SpinLock + 46) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || *((char *)v3 + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    Prioritya = 0;
    BugCheckOnFailurea = *((_DWORD *)v3 + 34);
    *(_QWORD *)v26.Data4 = 0LL;
    *(_QWORD *)&v26.Data1 = v3;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECTION_KEEPALIVE,
      &v26,
      (__int64)v3,
      BugCheckOnFailurea,
      Prioritya);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal((__int64)v3, 4, *((_DWORD *)v3 + 192), MicrosecondCount / 0x3E8, LockArray_high, 4);
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = TcpSendDatagramsComplete;
  v7 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *v2 = v7;
  if ( !v7 )
  {
    if ( v2 != &v25 )
      return;
    SpinLock = v3;
    goto LABEL_35;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
  v10 = *v2;
  v11 = *(_QWORD *)(*v2 + 8);
  *(_QWORD *)(*v2 + 208) = *((unsigned int *)v3 + 16);
  *(_QWORD *)(v10 + 168) = InetInspectQueryQoSFlowHandle(v3[113]);
  if ( v3[139] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v13, v12) )
    *(_QWORD *)(v10 + 280) = *(_QWORD *)(v3[139] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*v2, v3, 24LL);
  v14 = *((_DWORD *)v3 + 34) - 1;
  v15 = (unsigned int)TcpComputeTcbRcvWnd(v3) >> *((_BYTE *)v3 + 801);
  if ( v15 > 0xFFFF )
    LOWORD(v15) = -1;
  v16 = *(_QWORD *)(v11 + 8);
  if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    v17 = *(char **)(v16 + 24);
  else
    v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
  v18 = &v17[*(unsigned int *)(v11 + 16)];
  *(_WORD *)v18 = *((_WORD *)v3 + 58);
  *((_WORD *)v18 + 1) = *((_WORD *)v3 + 59);
  *((_DWORD *)v18 + 1) = _byteswap_ulong(v14);
  *((_DWORD *)v18 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 132));
  v19 = TcpTcbEcnFlags(v3, v14, 1LL);
  *((_WORD *)v18 + 7) = __ROR2__(v15, 8);
  v18[13] = v19 | 0x10;
  v18[12] = 80;
  *((_DWORD *)v18 + 4) = 0;
  v18[20] = 0;
  TcpTcbEcnCodepoint(v3, v14, 1LL, v11 + 80, BugCheckOnFailure, *(_QWORD *)Priority);
  if ( v2 == &v25 )
  {
    v20 = (volatile signed __int64 *)v3[115];
    if ( v20 )
      InetReferenceNextHopAf(v3[3], v3[115]);
    if ( _InterlockedIncrement64((volatile signed __int64 *)v3 + 1) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLockFromDpcLevel(v3);
    InetFastSendDatagramsOnPathAf(
      v3[3],
      *v2,
      0LL,
      0,
      v3[114],
      v3[4],
      (__int64)v20,
      6u,
      (PKSPIN_LOCK)v3[113],
      (__int16 *)v3 + 58,
      21,
      16,
      0,
      *((unsigned __int16 *)v3 + 406),
      *((_WORD *)v3 + 91),
      *((_DWORD *)v3 + 111),
      1u,
      0,
      0LL,
      0LL);
    if ( v20 )
      InetDereferenceNextHopAf(v3[3], v20);
    TcpDereferenceTcb((__int64)v3);
  }
}
