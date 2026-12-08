/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete
 * Callers:
 *     TcpContinueCreateAndConnect
 * Callees:
 *     __security_check_cookie
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectConnectComplete
 *     InetTraceFailDataCore
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqu_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     RngGetBufferRngPool
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpComputeHashKey
 *     TcpDereferenceTcb
 *     TcpEnqueueTcbSend
 *     TcpGetIsn
 *     TcpGetPartitionFromKey
 *     TcpInitializeRttEstimateTcb
 *     TcpInsertTcb
 *     TcpInvokeCcb
 *     TcpQueryMicrosecondCount
 *     TcpSelectRcvWndScaleFactor
 *     TcpShutdownTcb
 *     TcpStartTimerTcbInternal
 *     TcpTcbIsWindowScalingEnabled
 *     TcpTcbSend
 */

PVOID __fastcall TcpCreateAndConnectTcbInspectConnectComplete(PKSPIN_LOCK SpinLock, int a2)
{
  REGHANDLE *v2; // r13
  int v3; // ebx
  int v5; // ecx
  __int64 v6; // rdi
  bool IsWindowScalingEnabled; // al
  PKSPIN_LOCK v8; // rbx
  char v9; // al
  unsigned int v10; // edx
  __int64 *v11; // r8
  char v12; // cl
  unsigned int v13; // eax
  int v14; // eax
  __int16 v15; // ax
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 *v20; // rdx
  __int16 v21; // r9
  __int64 v22; // rcx
  ADDRESS_FAMILY v23; // r12
  KSPIN_LOCK *v24; // r15
  int inserted; // eax
  __int64 v26; // rbx
  unsigned __int64 v27; // r15
  int Isn; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  KSPIN_LOCK v32; // rdx
  char *PartitionFromKey; // rax
  __int64 v35; // rdx
  unsigned int v36; // r9d
  int v37; // edx
  KIRQL v38; // al
  char v39; // cl
  unsigned __int16 v40; // r9
  __int64 v41; // r8
  __int64 v42; // rdx
  KSPIN_LOCK v43; // r10
  int v44; // ecx
  ADDRESS_FAMILY v45; // di
  char v46; // bl
  SOCKADDR_IN6_LH *v47; // rax
  __int64 v48; // rsi
  int v49; // edi
  UCHAR v50; // al
  __int64 v51; // rdx
  unsigned __int64 v52; // rdx
  KSPIN_LOCK v53; // r11
  int v54; // ecx
  ADDRESS_FAMILY v55; // di
  char v56; // bl
  SOCKADDR_IN6_LH *v57; // rax
  __int64 v58; // rsi
  int v59; // edi
  UCHAR v60; // al
  __int64 v61; // rdx
  unsigned __int64 MicrosecondCount; // rax
  int v63; // r9d
  unsigned __int64 v64; // r8
  _OWORD *ErrorLogEntry; // rax
  int v66; // ebx
  char v67[8]; // [rsp+20h] [rbp-69h]
  char v68[8]; // [rsp+20h] [rbp-69h]
  __int16 v69; // [rsp+28h] [rbp-61h]
  __int16 v70; // [rsp+28h] [rbp-61h]
  char v71[8]; // [rsp+28h] [rbp-61h]
  __int64 v72; // [rsp+30h] [rbp-59h]
  __int64 v73; // [rsp+30h] [rbp-59h]
  __int64 v74; // [rsp+38h] [rbp-51h]
  __int64 v75; // [rsp+40h] [rbp-49h]
  KIRQL NewIrql; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v77[7]; // [rsp+61h] [rbp-28h] BYREF
  unsigned __int128 v78; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int128 v79; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int128 v80; // [rsp+88h] [rbp-1h] BYREF
  GUID v81; // [rsp+98h] [rbp+Fh] BYREF

  v2 = MICROSOFT_TCPIP_PROVIDER_Context;
  v3 = a2;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0) )
  {
    v79 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v79 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
        (const GUID *)&v79,
        SpinLock,
        a2,
        0);
    }
  }
  if ( v3 < 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v36 = 9;
LABEL_29:
    v37 = v3;
LABEL_30:
    TcpShutdownTcb(SpinLock, v37, 0, v36);
LABEL_31:
    KeReleaseSpinLock(SpinLock, NewIrql);
    return TcpCloseTcb(SpinLock, 0LL);
  }
  v5 = *((_DWORD *)SpinLock + 44);
  *((_DWORD *)SpinLock + 50) = -1;
  *((_DWORD *)SpinLock + 40) = 2 * v5;
  *((_DWORD *)SpinLock + 49) = 10 * v5;
  TcpInitializeRttEstimateTcb((__int64)SpinLock);
  v6 = SpinLock[3];
  IsWindowScalingEnabled = TcpTcbIsWindowScalingEnabled(v6, (__int64)SpinLock);
  v8 = SpinLock + 95;
  *((_BYTE *)SpinLock + 793) ^= (*((_BYTE *)SpinLock + 793) ^ (16 * IsWindowScalingEnabled)) & 0x10;
  if ( IsWindowScalingEnabled )
  {
    v9 = TcpSelectRcvWndScaleFactor(v6, (__int64)(SpinLock + 95));
    *((_DWORD *)SpinLock + 30) |= 0x400u;
  }
  else
  {
    v9 = 0;
  }
  *((_BYTE *)SpinLock + 801) = v9;
  v10 = *(_DWORD *)v8;
  v11 = (__int64 *)SpinLock[4];
  v12 = v9;
  v13 = 0xFFFF << v9;
  if ( *(_DWORD *)v8 >= v13 )
  {
    v10 = v13;
  }
  v14 = 1 << v12;
  if ( v10 > 1 << v12 )
  {
    v14 = v10;
  }
  *(_DWORD *)v8 = v14;
  v15 = InetChecksumPseudoHeaderAf(v6, **(_QWORD **)(*v11 + 16), v11[2], 6);
  v17 = *((_DWORD *)SpinLock + 189) << 8;
  *((_WORD *)SpinLock + 91) = v15;
  v18 = v17 >> 8;
  *((_DWORD *)SpinLock + 136) = *(_DWORD *)v8;
  if ( v18 != TcpGlobalDefaultTemplate
    && dword_140229424
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0) )
  {
    v78 = 0LL;
    if ( (unk_1402339C7 & 1) != 0 )
    {
      *(_DWORD *)v67 = v18;
      v78 = (unsigned __int64)SpinLock;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (const GUID *)&v78,
        SpinLock,
        *(_QWORD *)v67,
        L"Updating Template Connect Inspect completed.");
    }
  }
  LOBYTE(v69) = 1;
  v19 = TcpComputeHashKey(
          SpinLock[3],
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 59),
          *((_WORD *)SpinLock + 58),
          v69);
  v20 = (__int64 *)SpinLock[4];
  v21 = *((_WORD *)SpinLock + 59);
  v22 = SpinLock[3];
  SpinLock[8] = v19;
  LOBYTE(v70) = 0;
  v23 = 23;
  SpinLock[11] = (unsigned int)TcpComputeHashKey(v22, *v20, v20[2], v21, *((_WORD *)SpinLock + 58), v70);
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(SpinLock[3] + 24) == 23 )
  {
    PartitionFromKey = TcpGetPartitionFromKey(SpinLock[8]);
    RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v35, (char *)SpinLock + 444);
  }
  if ( (SpinLock[16] & 0x100) == 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_16;
  }
  v77[0] = 0;
  v38 = KfRaiseIrql(2u);
  v39 = *((_BYTE *)SpinLock + 798);
  v40 = *((_WORD *)SpinLock + 58);
  v41 = SpinLock[4];
  v42 = SpinLock[113];
  NewIrql = v38;
  LOBYTE(v75) = (v39 & 0x20) != 0;
  LOBYTE(v74) = (*((_BYTE *)SpinLock + 796) & 0xE0u) < 0x40;
  v3 = InetInspectConnectComplete(
         (__int64)SpinLock,
         v42,
         v41,
         v40,
         *((_WORD *)SpinLock + 59),
         0,
         v72,
         v74,
         v75,
         (__int64)v77);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v3 < 0 )
  {
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0)
      && (unk_1402339C1 & 8) != 0 )
    {
      v78 = (unsigned __int64)SpinLock;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        (const GUID *)&v78,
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
    v36 = 12;
    goto LABEL_29;
  }
  *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ (v77[0] << 8)) & 0x100;
LABEL_16:
  v24 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 168));
  KeAcquireSpinLockAtDpcLevel(v24);
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 676) = 1;
  if ( *((_BYTE *)SpinLock + 677) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 4) != 0 )
    {
      v53 = SpinLock[3];
      v54 = SpinLock[15] & 8;
      if ( v54 )
      {
        v55 = 23;
      }
      else
      {
        v23 = *(_WORD *)(v53 + 24);
        v55 = *(_WORD *)(SpinLock[3] + 24);
      }
      v56 = v54 != 0;
      v57 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v53 + 24),
              v54 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      v78 = (unsigned __int64)SpinLock;
      v58 = (__int64)v57;
      v59 = SOCKADDR_SIZE(v55);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v56, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v60 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_CANCEL_V1,
        (const GUID *)&v78,
        v60,
        v61,
        v59,
        v58,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v24);
    v36 = 13;
    v37 = -1073741536;
    goto LABEL_30;
  }
  KeReleaseSpinLockFromDpcLevel(v24);
  inserted = TcpInsertTcb((__int64)SpinLock, 0LL, (unsigned int)v2);
  v26 = (unsigned int)inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0, 0x10u);
    if ( (_DWORD)v26 == -1073741302 )
    {
      LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v26 + *(_QWORD *)(SpinLock[3] + 128) + 20);
      if ( qword_1402335C0 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, -1073741302);
      }
      KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v26, 0);
      v63 = 2073600000;
      v64 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
      {
        v63 = 120000 << TcpTimeWaitCollisionLogs;
      }
      if ( TcpTimeWaitCollisionLogTickCount
        && (int)v64 - TcpTimeWaitCollisionLogTickCount >= 0
        && (int)v64 - TcpTimeWaitCollisionLogTickCount - v63 < 0 )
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
    *(_WORD *)(SpinLock[3] + 24),
    1,
    3,
    *(_QWORD *)SpinLock[4],
    *(_QWORD *)(SpinLock[4] + 16),
    *((_WORD *)SpinLock + 58),
    *((_WORD *)SpinLock + 59),
    *(_DWORD *)(SpinLock[4] + 8));
  v27 = TcpQueryMicrosecondCount((unsigned int)v2, 0) / 0x3E8;
  Isn = TcpGetIsn(
          *(_QWORD *)(SpinLock[3] + 80),
          **(const void ***)(*(_QWORD *)SpinLock[4] + 16LL),
          *(const void **)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          SpinLock[8],
          (unsigned int)v2,
          v27);
  *((_DWORD *)SpinLock + 205) = Isn;
  *((_DWORD *)SpinLock + 34) = Isn;
  *((_DWORD *)SpinLock + 35) = Isn;
  *((_DWORD *)SpinLock + 36) = Isn;
  *((_DWORD *)SpinLock + 39) = Isn;
  v30 = *(_QWORD *)(SpinLock[85] + 104);
  if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v52 = (__int64)((unsigned __int128)(v30 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((__int64)SpinLock, 1, v52 + (v52 >> 63), v27, (unsigned int)v2, 1);
  }
  v31 = (_DWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192LL * (_QWORD)v2);
  ++*v31;
  if ( dword_140229424 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      LOBYTE(v73) = *((_BYTE *)SpinLock + 801);
      *(_DWORD *)v71 = *((_DWORD *)SpinLock + 136);
      *(_DWORD *)v68 = *((_DWORD *)SpinLock + 35);
      v80 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v29,
        (const GUID *)&v80,
        SpinLock,
        *(_QWORD *)v68,
        *(_QWORD *)v71,
        v73);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 4) != 0 )
    {
      v43 = SpinLock[3];
      v44 = SpinLock[15] & 8;
      if ( v44 )
      {
        v45 = 23;
      }
      else
      {
        v23 = *(_WORD *)(v43 + 24);
        v45 = v23;
      }
      v46 = v44 != 0;
      v47 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v43 + 24),
              v44 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v81.Data4 = 0LL;
      v48 = (__int64)v47;
      *(_QWORD *)&v81.Data1 = SpinLock;
      v49 = SOCKADDR_SIZE(v45);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v46, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v50 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_PROCEEDING_V1,
        &v81,
        v50,
        v51,
        v49,
        v48,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  v32 = SpinLock[85];
  if ( *(_QWORD *)(v32 + 312) )
  {
    v66 = TcpEnqueueTcbSend(SpinLock, v32 + 280, 0, &NewIrql, 1, 0);
    if ( v66 < 0 )
    {
      NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
      TcpShutdownTcb(SpinLock, v66, 0, 0xFu);
      KeReleaseSpinLock(SpinLock, NewIrql);
      TcpCloseTcb(SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, NewIrql, (unsigned int)v2, v27);
  }
  return TcpDereferenceTcb((__int64)SpinLock);
}
