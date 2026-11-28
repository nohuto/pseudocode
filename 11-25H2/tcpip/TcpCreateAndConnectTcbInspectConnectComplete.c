/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetChecksumPseudoHeaderAf @ 0x1400206E0 (InetChecksumPseudoHeaderAf.c)
 *     TcpInitializeRttEstimateTcb @ 0x140020EC0 (TcpInitializeRttEstimateTcb.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     InetInspectConnectComplete @ 0x140062910 (InetInspectConnectComplete.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpComputeHashKey @ 0x140094CF0 (TcpComputeHashKey.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpGetIsn @ 0x1400E410C (TcpGetIsn.c)
 *     RngGetBufferRngPool @ 0x1400F20E8 (RngGetBufferRngPool.c)
 *     TcpSelectRcvWndScaleFactor @ 0x1400F3324 (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbIsWindowScalingEnabled @ 0x1401016FC (TcpTcbIsWindowScalingEnabled.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1401070AC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x140112A6C (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012372C (InetTraceFailDataCore.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectComplete(char *SpinLock, int a2)
{
  REGHANDLE *v2; // r13
  int v3; // ebx
  int v5; // ecx
  __int64 v6; // rdi
  char IsWindowScalingEnabled; // al
  PKSPIN_LOCK v8; // rbx
  char v9; // al
  unsigned int v10; // edx
  __int64 *v11; // r8
  char v12; // cl
  unsigned int v13; // eax
  int v14; // eax
  __int16 v15; // ax
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 *v20; // rdx
  __int16 v21; // r9
  __int64 v22; // rcx
  ADDRESS_FAMILY v23; // r12
  __int64 v24; // rdx
  KSPIN_LOCK *v25; // r15
  int inserted; // eax
  __int64 v27; // rbx
  unsigned __int64 v28; // r15
  int Isn; // eax
  int v30; // edx
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  KSPIN_LOCK v33; // rdx
  char *PartitionFromKey; // rax
  __int64 v36; // rdx
  int v37; // r9d
  int v38; // edx
  KIRQL v39; // al
  char v40; // cl
  __int64 v41; // r9
  __int64 v42; // r8
  KSPIN_LOCK *v43; // rdx
  KSPIN_LOCK v44; // r10
  int v45; // ecx
  ADDRESS_FAMILY v46; // di
  char v47; // bl
  char *v48; // rax
  __int64 v49; // rsi
  int v50; // edi
  UCHAR v51; // al
  __int64 v52; // rdx
  unsigned __int64 v53; // rdx
  KSPIN_LOCK v54; // r11
  int v55; // ecx
  ADDRESS_FAMILY v56; // di
  char v57; // bl
  char *v58; // rax
  __int64 v59; // rsi
  int v60; // edi
  UCHAR v61; // al
  __int64 v62; // rdx
  unsigned __int64 MicrosecondCount; // rax
  int v64; // r9d
  unsigned __int64 v65; // r8
  _OWORD *ErrorLogEntry; // rax
  int v67; // ebx
  int v68; // [rsp+20h] [rbp-69h]
  int v69; // [rsp+20h] [rbp-69h]
  __int16 v70; // [rsp+28h] [rbp-61h]
  __int16 v71; // [rsp+28h] [rbp-61h]
  int v72; // [rsp+28h] [rbp-61h]
  __int64 v73; // [rsp+30h] [rbp-59h]
  char v74; // [rsp+30h] [rbp-59h]
  __int64 v75; // [rsp+38h] [rbp-51h]
  __int64 v76; // [rsp+40h] [rbp-49h]
  KIRQL NewIrql; // [rsp+60h] [rbp-29h] BYREF
  char v78[7]; // [rsp+61h] [rbp-28h] BYREF
  __int128 v79; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int128 v80; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v81[2]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v82[2]; // [rsp+98h] [rbp+Fh] BYREF

  v2 = MICROSOFT_TCPIP_PROVIDER_Context;
  v3 = a2;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
  {
    v80 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v80 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
        (const GUID *)&v80,
        (__int64)SpinLock,
        a2,
        0);
    }
  }
  if ( v3 < 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v37 = 9;
LABEL_29:
    v38 = v3;
LABEL_30:
    TcpShutdownTcb((unsigned int *)SpinLock, v38, 0, v37);
LABEL_31:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
  }
  v5 = *((_DWORD *)SpinLock + 44);
  *((_DWORD *)SpinLock + 50) = -1;
  *((_DWORD *)SpinLock + 40) = 2 * v5;
  *((_DWORD *)SpinLock + 49) = 10 * v5;
  TcpInitializeRttEstimateTcb((__int64)SpinLock);
  v6 = *((_QWORD *)SpinLock + 3);
  IsWindowScalingEnabled = TcpTcbIsWindowScalingEnabled(v6, SpinLock);
  v8 = (PKSPIN_LOCK)(SpinLock + 760);
  SpinLock[793] ^= (SpinLock[793] ^ (16 * IsWindowScalingEnabled)) & 0x10;
  if ( (IsWindowScalingEnabled & 1) != 0 )
  {
    v9 = TcpSelectRcvWndScaleFactor(v6, SpinLock + 760);
    *((_DWORD *)SpinLock + 30) |= 0x400u;
  }
  else
  {
    v9 = 0;
  }
  SpinLock[801] = v9;
  v10 = *(_DWORD *)v8;
  v11 = (__int64 *)*((_QWORD *)SpinLock + 4);
  v12 = v9;
  v13 = 0xFFFF << v9;
  if ( *(_DWORD *)v8 >= v13 )
    v10 = v13;
  v14 = 1 << v12;
  if ( v10 > 1 << v12 )
    v14 = v10;
  *(_DWORD *)v8 = v14;
  v15 = InetChecksumPseudoHeaderAf(v6, **(_QWORD **)(*v11 + 16), v11[2], 6);
  v17 = *((_DWORD *)SpinLock + 189) << 8;
  *((_WORD *)SpinLock + 91) = v15;
  v18 = v17 >> 8;
  *((_DWORD *)SpinLock + 136) = *(_DWORD *)v8;
  if ( v18 != TcpGlobalDefaultTemplate && dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
  {
    v79 = 0LL;
    if ( (byte_1402338A7 & 1) != 0 )
    {
      v79 = (unsigned __int64)SpinLock;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (unsigned int)&v79,
        (_DWORD)SpinLock,
        v18,
        (__int64)L"Updating Template Connect Inspect completed.");
    }
  }
  LOBYTE(v70) = 1;
  v19 = TcpComputeHashKey(
          *((_QWORD *)SpinLock + 3),
          **((_QWORD **)SpinLock + 4),
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          *((_WORD *)SpinLock + 59),
          *((_WORD *)SpinLock + 58),
          v70);
  v20 = (__int64 *)*((_QWORD *)SpinLock + 4);
  v21 = *((_WORD *)SpinLock + 59);
  v22 = *((_QWORD *)SpinLock + 3);
  *((_QWORD *)SpinLock + 8) = v19;
  LOBYTE(v71) = 0;
  v23 = 23;
  *((_QWORD *)SpinLock + 11) = (unsigned int)TcpComputeHashKey(v22, *v20, v20[2], v21, *((_WORD *)SpinLock + 58), v71);
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL) == 23 )
  {
    PartitionFromKey = TcpGetPartitionFromKey(*((_QWORD *)SpinLock + 8), v24);
    RngGetBufferRngPool(PartitionFromKey + 80, v36, SpinLock + 444);
  }
  if ( (*((_WORD *)SpinLock + 64) & 0x100) == 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    goto LABEL_16;
  }
  v78[0] = 0;
  v39 = KfRaiseIrql(2u);
  v40 = SpinLock[798];
  v41 = *((unsigned __int16 *)SpinLock + 58);
  v42 = *((_QWORD *)SpinLock + 4);
  v43 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 113);
  NewIrql = v39;
  LOBYTE(v76) = (v40 & 0x20) != 0;
  LOBYTE(v75) = (SpinLock[796] & 0xE0u) < 0x40;
  v3 = InetInspectConnectComplete(
         (__int64)SpinLock,
         v43,
         v42,
         v41,
         *((_WORD *)SpinLock + 59),
         0,
         v73,
         v75,
         v76,
         (__int64)v78);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v3 < 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_1402338A1 & 8) != 0 )
    {
      v79 = (unsigned __int64)SpinLock;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        (__int64)&v79,
        0,
        0LL,
        0,
        0LL,
        v3,
        0,
        0,
        (char)SpinLock,
        0);
    }
    v37 = 12;
    goto LABEL_29;
  }
  *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ ((unsigned __int8)v78[0] << 8)) & 0x100;
LABEL_16:
  v25 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 168));
  KeAcquireSpinLockAtDpcLevel(v25);
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  SpinLock[676] = 1;
  if ( SpinLock[677] )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_1402338A1 & 4) != 0 )
    {
      v54 = *((_QWORD *)SpinLock + 3);
      v55 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v55 )
      {
        v56 = 23;
      }
      else
      {
        v23 = *(_WORD *)(v54 + 24);
        v56 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      }
      v57 = v55 != 0;
      v58 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v54 + 24),
              v55 != 0,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
              *((_WORD *)SpinLock + 59));
      v79 = (unsigned __int64)SpinLock;
      v59 = (__int64)v58;
      v60 = SOCKADDR_SIZE(v56);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 3),
        v57,
        **((_QWORD **)SpinLock + 4),
        *((unsigned __int16 *)SpinLock + 58));
      v61 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_CONNECT_TCB_CANCEL_V1,
        (__int64)&v79,
        v61,
        v62,
        v60,
        v59,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v25);
    v37 = 13;
    v38 = -1073741536;
    goto LABEL_30;
  }
  KeReleaseSpinLockFromDpcLevel(v25);
  inserted = TcpInsertTcb(SpinLock, 0LL, (unsigned int)v2);
  v27 = (unsigned int)inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb((unsigned int *)SpinLock, inserted, 0, 16);
    if ( (_DWORD)v27 == -1073741302 )
    {
      LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v27 + *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 20);
      if ( qword_1402334A0 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, 3221225994LL);
      KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v27, 0);
      v64 = 2073600000;
      v65 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
        v64 = 120000 << TcpTimeWaitCollisionLogs;
      if ( TcpTimeWaitCollisionLogTickCount
        && (int)v65 - TcpTimeWaitCollisionLogTickCount >= 0
        && (int)v65 - TcpTimeWaitCollisionLogTickCount - v64 < 0 )
      {
        KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
      }
      else
      {
        TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
        ++TcpTimeWaitCollisionLogs;
        KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
        ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
        if ( ErrorLogEntry )
        {
          *ErrorLogEntry = 0LL;
          ErrorLogEntry[1] = 0LL;
          ErrorLogEntry[2] = 0LL;
          *((_DWORD *)ErrorLogEntry + 3) = -2147479421;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
      }
    }
    goto LABEL_31;
  }
  TcpInvokeCcb(
    *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
    1,
    3,
    **((_QWORD **)SpinLock + 4),
    *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
    *((_WORD *)SpinLock + 58),
    *((_WORD *)SpinLock + 59),
    *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL));
  v28 = TcpQueryMicrosecondCount((unsigned int)v2, 0) / 0x3E8;
  LOWORD(v68) = *((_WORD *)SpinLock + 59);
  Isn = TcpGetIsn(
          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 80LL),
          **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 16LL),
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          *((unsigned __int16 *)SpinLock + 58),
          v68,
          *((_QWORD *)SpinLock + 8),
          (_DWORD)v2,
          v28);
  *((_DWORD *)SpinLock + 205) = Isn;
  *((_DWORD *)SpinLock + 34) = Isn;
  *((_DWORD *)SpinLock + 35) = Isn;
  *((_DWORD *)SpinLock + 36) = Isn;
  *((_DWORD *)SpinLock + 39) = Isn;
  v31 = *(_QWORD *)(*((_QWORD *)SpinLock + 85) + 104LL);
  if ( (unsigned __int64)(v31 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v53 = (__int64)((unsigned __int128)(v31 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((__int64)SpinLock, 1, v53 + (v53 >> 63), v28, (unsigned int)v2, 1);
  }
  v32 = (_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192LL * (_QWORD)v2);
  ++*v32;
  if ( dword_140229424 )
  {
    if ( (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v74 = SpinLock[801];
      v72 = *((_DWORD *)SpinLock + 136);
      v69 = *((_DWORD *)SpinLock + 35);
      v81[1] = 0LL;
      v81[0] = SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v30,
        (unsigned int)v81,
        (_DWORD)SpinLock,
        v69,
        v72,
        v74);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_1402338A1 & 4) != 0 )
    {
      v44 = *((_QWORD *)SpinLock + 3);
      v45 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v45 )
      {
        v46 = 23;
      }
      else
      {
        v23 = *(_WORD *)(v44 + 24);
        v46 = v23;
      }
      v47 = v45 != 0;
      v48 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v44 + 24),
              v45 != 0,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
              *((_WORD *)SpinLock + 59));
      v82[1] = 0LL;
      v49 = (__int64)v48;
      v82[0] = SpinLock;
      v50 = SOCKADDR_SIZE(v46);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 3),
        v47,
        **((_QWORD **)SpinLock + 4),
        *((unsigned __int16 *)SpinLock + 58));
      v51 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_CONNECT_TCB_PROCEEDING_V1,
        (__int64)v82,
        v51,
        v52,
        v50,
        v49,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  v33 = *((_QWORD *)SpinLock + 85);
  if ( *(_QWORD *)(v33 + 312) )
  {
    v67 = TcpEnqueueTcbSend((unsigned __int16 *)SpinLock, v33 + 280, 0, &NewIrql, 1, 0);
    if ( v67 < 0 )
    {
      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpShutdownTcb((unsigned int *)SpinLock, v67, 0, 15);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, NewIrql, (unsigned int)v2, v28);
  }
  return TcpDereferenceTcb((__int64)SpinLock);
}
