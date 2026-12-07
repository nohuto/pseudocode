/*
 * XREFs of TcpPtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpCanTcbSend
 *     TcpComputeRtoTcbSend
 *     TcpDereferenceTcb
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 */

void __fastcall TcpPtoTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v4; // r9d
  int v5; // r15d
  unsigned __int64 v6; // rdi
  unsigned __int8 v7; // si
  unsigned int v8; // eax
  unsigned int v9; // r13d
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // r12d
  int v13; // r14d
  __int64 v14; // rdx
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // r8
  volatile signed __int64 *v21; // rdi
  __int64 v22; // rdx
  char v23[4]; // [rsp+A8h] [rbp-29h] BYREF
  __int16 v24; // [rsp+ACh] [rbp-25h] BYREF
  int v25; // [rsp+B0h] [rbp-21h]
  unsigned int v26; // [rsp+B4h] [rbp-1Dh]
  __int128 *v27; // [rsp+B8h] [rbp-19h]
  __int128 v28; // [rsp+C0h] [rbp-11h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-1h]
  __int64 v30; // [rsp+E0h] [rbp+Fh]
  unsigned __int128 v31; // [rsp+E8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = LockArray_high;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *((_DWORD *)SpinLock + 36);
  v5 = *((_DWORD *)SpinLock + 34);
  v24 = 0;
  v23[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
  v25 = v4;
  LODWORD(v30) = 0;
  v6 = MicrosecondCount / 0x3E8;
  v7 = 16;
  if ( v5 == v4 )
  {
    if ( TcpCanTcbSend((__int64)SpinLock) )
    {
      *((_DWORD *)SpinLock + 30) |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
    }
  }
  else
  {
    v8 = *((_DWORD *)SpinLock + 40);
    v9 = *((_DWORD *)SpinLock + 112);
    v10 = *((unsigned int *)SpinLock + 44);
    v11 = *((_DWORD *)SpinLock + 35);
    if ( v8 >= v9 )
    {
      v8 = *((_DWORD *)SpinLock + 112);
    }
    v12 = v11 + v10;
    if ( (int)(v11 + v10 - (v8 + v5)) >= 0 )
    {
      v12 = v8 + v5;
    }
    v13 = v12 - v10;
    if ( v12 - (int)v10 - v5 < 0 )
    {
      v13 = v5;
    }
    if ( (TcpThFlags[*((int *)SpinLock + 28)] & 1) != 0 && v12 == v5 + v9 )
    {
      v7 = 17;
    }
    if ( v13 == v11 )
    {
      v27 = 0LL;
    }
    else
    {
      v28 = 0LL;
      v30 = 0LL;
      LODWORD(v28) = v13;
      v29 = 0LL;
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v28);
      v4 = v25;
      v27 = &v28;
    }
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0)
      && (unk_1402339C2 & 0x80) != 0 )
    {
      v31 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqqqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (const GUID *)&v31,
        SpinLock,
        v5,
        v4,
        v9,
        v13,
        v12,
        v7 & 1,
        v7);
    }
    ++*((_DWORD *)SpinLock + 284);
    if ( (SpinLock[97] & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 132LL);
    }
    v14 = (__int64)v27;
    *((_DWORD *)SpinLock + 30) |= 0x40000u;
    v15 = v12 - v13;
    v16 = v26;
    v17 = TcpBeginTcbSend((unsigned __int64)SpinLock, v14, v15, v7, (__int64)&v24, v23, v26, v6, 0LL, 0LL);
    *((_DWORD *)SpinLock + 30) &= ~0x40000u;
    *((_WORD *)SpinLock + 64) |= 0x80u;
    v18 = v17;
    v19 = TcpComputeRtoTcbSend((__int64)SpinLock);
    *((_DWORD *)SpinLock + 187) += v19;
    TcpStartTimerTcbInternal((__int64)SpinLock, 0, v19, v6, v16, 0);
    if ( v18 )
    {
      v21 = (volatile signed __int64 *)SpinLock[115];
      if ( v21 )
      {
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v18,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v21,
        6,
        (PKSPIN_LOCK)SpinLock[113],
        (unsigned __int16 *)SpinLock + 58,
        (unsigned __int8)v23[0],
        16,
        v24 & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v15);
      if ( v21 )
      {
        InetDereferenceNextHopAf(SpinLock[3], v21);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpDereferenceTcb((__int64)SpinLock, v22);
    }
    else if ( (unk_1402339C3 & 0x80) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"Tail Loss Probe NBL (TCP)");
    }
  }
}
