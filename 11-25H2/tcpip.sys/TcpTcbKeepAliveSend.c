/*
 * XREFs of TcpTcbKeepAliveSend
 * Callers:
 *     TcpFlushDelay
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetInspectQueryQoSFlowHandle
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpComputeTcbRcvWnd
 *     TcpDereferenceTcb
 *     TcpipTransferActivityIDToNBL
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 *     TcpTcbEcnCodepoint
 *     TcpTcbEcnFlags
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, __int64 *a2)
{
  __int64 *v2; // rsi
  KSPIN_LOCK *v3; // rdi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // r14d
  unsigned int v13; // ebp
  __int64 v14; // rax
  char *v15; // rax
  char *v16; // rbx
  char v17; // al
  volatile signed __int64 *v18; // rbx
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  int Priority; // [rsp+28h] [rbp-D0h]
  __int64 v21; // [rsp+A0h] [rbp-58h] BYREF
  GUID v22; // [rsp+A8h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 30) &= ~0x4000u;
  v2 = &v21;
  v3 = SpinLock;
  v21 = 0LL;
  if ( a2 )
  {
    v2 = a2;
  }
  if ( (*((_BYTE *)SpinLock + 794) & 4) == 0 && (SpinLock[101] & 0x40) == 0 || *((_DWORD *)SpinLock + 299) )
  {
    if ( v2 != &v21 )
    {
      return;
    }
LABEL_35:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  v4 = (_DWORD *)SpinLock[4];
  if ( v4[7] != *((_DWORD *)SpinLock + 46) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || *((char *)v3 + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    Priority = 0;
    BugCheckOnFailure = *((_DWORD *)v3 + 34);
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = v3;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECTION_KEEPALIVE,
      &v22,
      v3,
      BugCheckOnFailure,
      Priority);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal((__int64)v3, 4, *((_DWORD *)v3 + 192), MicrosecondCount / 0x3E8, LockArray_high, 4);
  v7 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         21LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  *v2 = v7;
  if ( !v7 )
  {
    if ( v2 != &v21 )
    {
      return;
    }
    SpinLock = v3;
    goto LABEL_35;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8) )
  {
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*v2 + 16) + 10LL) + *(_QWORD *)(*v2 + 16) + 16LL) = 0LL;
  }
  v10 = *v2;
  v11 = *(_QWORD *)(*v2 + 8);
  *(_QWORD *)(*v2 + 208) = *((unsigned int *)v3 + 16);
  *(_QWORD *)(v10 + 168) = InetInspectQueryQoSFlowHandle(v3[113]);
  if ( v3[139] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
  {
    *(_QWORD *)(v10 + 280) = *(_QWORD *)(v3[139] + 88);
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    TcpipTransferActivityIDToNBL(*v2, (__int64)v3, 24);
  }
  v12 = *((_DWORD *)v3 + 34) - 1;
  v13 = (unsigned int)TcpComputeTcbRcvWnd((__int64)v3) >> *((_BYTE *)v3 + 801);
  if ( v13 > 0xFFFF )
  {
    LOWORD(v13) = -1;
  }
  v14 = *(_QWORD *)(v11 + 8);
  if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
  {
    v15 = *(char **)(v14 + 24);
  }
  else
  {
    v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v16 = &v15[*(unsigned int *)(v11 + 16)];
  *(_WORD *)v16 = *((_WORD *)v3 + 58);
  *((_WORD *)v16 + 1) = *((_WORD *)v3 + 59);
  *((_DWORD *)v16 + 1) = _byteswap_ulong(v12);
  *((_DWORD *)v16 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 132));
  v17 = TcpTcbEcnFlags((__int64)v3, v12, 1);
  *((_WORD *)v16 + 7) = __ROR2__(v13, 8);
  v16[13] = v17 | 0x10;
  v16[12] = 80;
  *((_DWORD *)v16 + 4) = 0;
  v16[20] = 0;
  TcpTcbEcnCodepoint(v3, v12, 1, v11 + 80);
  if ( v2 == &v21 )
  {
    v18 = (volatile signed __int64 *)v3[115];
    if ( v18 )
    {
      InetReferenceNextHopAf(v3[3], (unsigned int *)v3[115]);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v3 + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLockFromDpcLevel(v3);
    InetFastSendDatagramsOnPathAf(
      v3[3],
      *v2,
      0LL,
      0,
      v3[114],
      v3[4],
      (__int64)v18,
      6,
      (PKSPIN_LOCK)v3[113],
      (unsigned __int16 *)v3 + 58,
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
    if ( v18 )
    {
      InetDereferenceNextHopAf(v3[3], v18);
    }
    TcpDereferenceTcb((__int64)v3);
  }
}
