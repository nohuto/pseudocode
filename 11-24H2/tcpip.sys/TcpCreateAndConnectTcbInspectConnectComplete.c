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
  __int64 v33; // rdx
  char *PartitionFromKey; // rax
  __int64 v36; // rdx
  unsigned int v37; // r9d
  int v38; // edx
  KIRQL v39; // al
  char v40; // cl
  unsigned __int16 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  KSPIN_LOCK v44; // r10
  int v45; // ecx
  ADDRESS_FAMILY v46; // di
  char v47; // bl
  SOCKADDR_IN6_LH *v48; // rax
  __int64 v49; // rsi
  int v50; // edi
  UCHAR v51; // al
  __int64 v52; // rdx
  unsigned __int64 v53; // rdx
  KSPIN_LOCK v54; // r11
  int v55; // ecx
  ADDRESS_FAMILY v56; // di
  char v57; // bl
  SOCKADDR_IN6_LH *v58; // rax
  __int64 v59; // rsi
  int v60; // edi
  UCHAR v61; // al
  __int64 v62; // rdx
  unsigned __int64 MicrosecondCount; // rax
  int v64; // r9d
  unsigned __int64 v65; // r8
  _OWORD *ErrorLogEntry; // rax
  int v67; // ebx
  char v68[8]; // [rsp+20h] [rbp-69h]
  char v69[8]; // [rsp+20h] [rbp-69h]
  __int16 v70; // [rsp+28h] [rbp-61h]
  __int16 v71; // [rsp+28h] [rbp-61h]
  char v72[8]; // [rsp+28h] [rbp-61h]
  __int64 v73; // [rsp+30h] [rbp-59h]
  __int64 v74; // [rsp+30h] [rbp-59h]
  __int64 v75; // [rsp+38h] [rbp-51h]
  __int64 v76; // [rsp+40h] [rbp-49h]
  KIRQL NewIrql; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v78[7]; // [rsp+61h] [rbp-28h] BYREF
  unsigned __int128 v79; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int128 v80; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int128 v81; // [rsp+88h] [rbp-1h] BYREF
  GUID v82; // [rsp+98h] [rbp+Fh] BYREF

  v2 = MICROSOFT_TCPIP_PROVIDER_Context;
  v3 = a2;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0) )
  {
    v80 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v80 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
        (const GUID *)&v80,
        SpinLock,
        a2,
        0);
    }
  }
  if ( v3 < 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v37 = 9;
LABEL_29:
    v38 = v3;
LABEL_30:
    TcpShutdownTcb(SpinLock, v38, 0, v37);
LABEL_31:
    KeReleaseSpinLock(SpinLock, NewIrql);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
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
    v79 = 0LL;
    if ( (unk_1402339C7 & 1) != 0 )
    {
      *(_DWORD *)v68 = v18;
      v79 = (unsigned __int64)SpinLock;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (const GUID *)&v79,
        SpinLock,
        *(_QWORD *)v68,
        L"Updating Template Connect Inspect completed.");
    }
  }
  LOBYTE(v70) = 1;
  v19 = TcpComputeHashKey(
          SpinLock[3],
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 59),
          *((_WORD *)SpinLock + 58),
          v70);
  v20 = (__int64 *)SpinLock[4];
  v21 = *((_WORD *)SpinLock + 59);
  v22 = SpinLock[3];
  SpinLock[8] = v19;
  LOBYTE(v71) = 0;
  v23 = 23;
  SpinLock[11] = (unsigned int)TcpComputeHashKey(v22, *v20, v20[2], v21, *((_WORD *)SpinLock + 58), v71);
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(SpinLock[3] + 24) == 23 )
  {
    PartitionFromKey = TcpGetPartitionFromKey(SpinLock[8]);
    RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v36, (char *)SpinLock + 444);
  }
  if ( (SpinLock[16] & 0x100) == 0 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_16;
  }
  v78[0] = 0;
  v39 = KfRaiseIrql(2u);
  v40 = *((_BYTE *)SpinLock + 798);
  v41 = *((_WORD *)SpinLock + 58);
  v42 = SpinLock[4];
  v43 = SpinLock[113];
  NewIrql = v39;
  LOBYTE(v76) = (v40 & 0x20) != 0;
  LOBYTE(v75) = (*((_BYTE *)SpinLock + 796) & 0xE0u) < 0x40;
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
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v3 < 0 )
  {
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 804) & 0x80) != 0)
      && (unk_1402339C1 & 8) != 0 )
    {
      v79 = (unsigned __int64)SpinLock;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        (const GUID *)&v79,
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
  *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ (v78[0] << 8)) & 0x100;
LABEL_16:
  v24 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 168));
  KeAcquireSpinLockAtDpcLevel(v24);
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 676) = 1;
  if ( *((_BYTE *)SpinLock + 677) )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 4) != 0 )
    {
      v54 = SpinLock[3];
      v55 = SpinLock[15] & 8;
      if ( v55 )
      {
        v56 = 23;
      }
      else
      {
        v23 = *(_WORD *)(v54 + 24);
        v56 = *(_WORD *)(SpinLock[3] + 24);
      }
      v57 = v55 != 0;
      v58 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v54 + 24),
              v55 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      v79 = (unsigned __int64)SpinLock;
      v59 = (__int64)v58;
      v60 = SOCKADDR_SIZE(v56);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v57, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v61 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_CANCEL_V1,
        (const GUID *)&v79,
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
    KeReleaseSpinLockFromDpcLevel(v24);
    v37 = 13;
    v38 = -1073741536;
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
      v64 = 2073600000;
      v65 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
      {
        v64 = 120000 << TcpTimeWaitCollisionLogs;
      }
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
    v53 = (__int64)((unsigned __int128)(v30 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((__int64)SpinLock, 1, v53 + (v53 >> 63), v27, (unsigned int)v2, 1);
  }
  v31 = (_DWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192LL * (_QWORD)v2);
  ++*v31;
  if ( dword_140229424 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      LOBYTE(v74) = *((_BYTE *)SpinLock + 801);
      *(_DWORD *)v72 = *((_DWORD *)SpinLock + 136);
      *(_DWORD *)v69 = *((_DWORD *)SpinLock + 35);
      v81 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v29,
        (const GUID *)&v81,
        SpinLock,
        *(_QWORD *)v69,
        *(_QWORD *)v72,
        v74);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C1 & 4) != 0 )
    {
      v44 = SpinLock[3];
      v45 = SpinLock[15] & 8;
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
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      *(_QWORD *)v82.Data4 = 0LL;
      v49 = (__int64)v48;
      *(_QWORD *)&v82.Data1 = SpinLock;
      v50 = SOCKADDR_SIZE(v46);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v47, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v51 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_PROCEEDING_V1,
        &v82,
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
  {
    __fastfail(0xEu);
  }
  v32 = SpinLock[85];
  if ( *(_QWORD *)(v32 + 312) )
  {
    v67 = TcpEnqueueTcbSend(SpinLock, v32 + 280, 0, &NewIrql, 1, 0);
    if ( v67 < 0 )
    {
      NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
      TcpShutdownTcb(SpinLock, v67, 0, 0xFu);
      KeReleaseSpinLock(SpinLock, NewIrql);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, NewIrql, (unsigned int)v2, v27);
  }
  return TcpDereferenceTcb((__int64)SpinLock, v33);
}
