/*
 * XREFs of TcpShutdownTcb @ 0x1400841A4
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1400853A0 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpHasRequestReceive @ 0x140035EB0 (TcpHasRequestReceive.c)
 *     TcpFlushRequestReceive @ 0x140035F34 (TcpFlushRequestReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x14005A260 (TcpRemoveTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbComplete @ 0x140079410 (TcpAbortTcbComplete.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A32D8 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     InetSetPathInfoRttAf @ 0x1400AC3A0 (InetSetPathInfoRttAf.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B4E14 (OlmQueryBindingHandleByTcb.c)
 *     TcpRecentFailureTrace @ 0x1400EB140 (TcpRecentFailureTrace.c)
 *     TcpSendTrackerUnInit @ 0x1400F05C0 (TcpSendTrackerUnInit.c)
 *     TcpCleanupTimerTcb @ 0x1400F09E0 (TcpCleanupTimerTcb.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     TcpNotifyAbortDelivery @ 0x1400F3C60 (TcpNotifyAbortDelivery.c)
 *     TcpFlushTcbSend @ 0x140105950 (TcpFlushTcbSend.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x140113770 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1401199B4 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x140121D6C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpFlushTcbInput @ 0x1401262B0 (TcpFlushTcbInput.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x14014E564 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 *     IpNlpFeatureFallbackUpdate @ 0x14017F560 (IpNlpFeatureFallbackUpdate.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

bool __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, char a3, int a4)
{
  bool v4; // bl
  unsigned int LockArray_high; // esi
  unsigned __int64 v9; // r13
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  KSPIN_LOCK v13; // r8
  ADDRESS_FAMILY v14; // di
  int v15; // r15d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  PKSPIN_LOCK *v19; // rbx
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK *v21; // rcx
  KSPIN_LOCK *v22; // rcx
  int v24; // esi
  __int64 v25; // rbx
  __int64 v26; // rcx
  ADDRESS_FAMILY v27; // cx
  __int64 *v28; // r8
  char v29; // dl
  char *v30; // rax
  KSPIN_LOCK v31; // rdx
  const IN_ADDR *v32; // r9
  __int16 v33; // cx
  char *v34; // rax
  unsigned __int8 v35; // al
  KSPIN_LOCK v36; // rcx
  char v37; // bl
  char v38; // al
  __int64 v39; // r9
  __int16 v40; // cx
  __int16 v41; // ax
  __int64 v42; // rcx
  PKSPIN_LOCK *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  PKSPIN_LOCK v47; // rcx
  KSPIN_LOCK v48; // rcx
  char v49; // dl
  KSPIN_LOCK v50; // r10
  unsigned int v51; // r8d
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // r8d
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v57; // rcx
  char v58; // bl
  char ProcessStartKey; // al
  char v60; // bl
  char *v61; // rsi
  UCHAR v62; // di
  UCHAR v63; // al
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rdx
  unsigned int v67; // ebx
  unsigned int v68; // eax
  KSPIN_LOCK v69; // r10
  KSPIN_LOCK v70; // rax
  void (__fastcall *v71)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  __int64 BindingHandleByTcb; // rax
  __int64 v73; // rdx
  KSPIN_LOCK v74; // r10
  unsigned int v75; // edx
  ADDRESS_FAMILY v76; // r13
  char v77; // bl
  char *v78; // rsi
  int v79; // edi
  UCHAR v80; // al
  __int64 v81; // r9
  KSPIN_LOCK v82; // rcx
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  unsigned int BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  char v86; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v87; // [rsp+28h] [rbp-D8h]
  char v88; // [rsp+28h] [rbp-D8h]
  char v89; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v90; // [rsp+60h] [rbp-A0h]
  unsigned int v91; // [rsp+68h] [rbp-98h]
  __int64 v92; // [rsp+70h] [rbp-90h]
  __int64 v94; // [rsp+80h] [rbp-80h] BYREF
  char *v95; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v98[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v99; // [rsp+D0h] [rbp-30h]
  unsigned int v100; // [rsp+D4h] [rbp-2Ch]
  int v101; // [rsp+D8h] [rbp-28h]
  int v102; // [rsp+DCh] [rbp-24h]
  __int128 v103; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v104; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v105; // [rsp+100h] [rbp+0h] BYREF
  __int128 v106; // [rsp+110h] [rbp+10h] BYREF
  KSPIN_LOCK v107; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v108; // [rsp+128h] [rbp+28h]
  int v109; // [rsp+12Ch] [rbp+2Ch]
  _QWORD v110[2]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v91 = LockArray_high;
  LODWORD(v9) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v10 )
    v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v11 = SpinLock[30];
  if ( (v11 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (SpinLock[31] & 1) != 0 )
      ++*((_QWORD *)&xmmword_140233990 + 1);
    else
      *(_QWORD *)&xmmword_140233990 = xmmword_140233990 + 1;
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v13 = *((_QWORD *)SpinLock + 4);
    v14 = 23;
    if ( !v13 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v103 = 0LL;
        if ( (byte_1402339C1 & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
          v57 = *((_QWORD *)SpinLock + 106);
          v58 = ProcessId;
          v103 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v57);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_SHUTDOWN_TCB_V1,
            (__int64)&v103,
            0,
            0LL,
            0,
            0LL,
            a2,
            v58,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
LABEL_10:
      SpinLock[31] |= 2u;
      v15 = SpinLock[28];
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v106 = 0LL;
        if ( (byte_1402339C1 & 0x40) != 0 )
        {
          v86 = SpinLock[35];
          v106 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            v12,
            (__int64)&v106,
            v15,
            0,
            v86,
            (char)SpinLock);
        }
      }
      SpinLock[28] = 0;
      KeQuerySystemTimePrecise(SpinLock + 222);
      if ( (byte_1402339C8 & 0x20) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_140229448 > 0x10
        && (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary(SpinLock);
      }
      if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
        v16 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
      else
        v16 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
      if ( !v16 )
        TcpHistogramIncrement(SpinLock, (unsigned int)v9, LockArray_high);
      v17 = 192LL * LockArray_high;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + v17 + 144) += *((_QWORD *)SpinLock + 48);
      v18 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
      *(_QWORD *)(v18 + v17 + 152) += SpinLock[280];
      if ( (SpinLock[201] & 0x20) != 0 )
      {
        if ( !*((_QWORD *)SpinLock + 56) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v18, v17) )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
        LOBYTE(v73) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v73, BindingHandleByTcb);
        *((_WORD *)SpinLock + 402) &= ~0x20u;
      }
      v19 = TcpGetAndWriteLockPartitionAtDpcLevel(*((_QWORD *)SpinLock + 8), &LockHandle);
      if ( (SpinLock[30] & 2) != 0 )
      {
        TcpCleanupTimerTcb(v19, SpinLock);
        TcpInvokeCcb(
          *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
          v15 + 1,
          1,
          **((_QWORD **)SpinLock + 4),
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL));
        TcpRemoveTcb((__int64)SpinLock, (__int64)v19, 0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v42 = *((_QWORD *)SpinLock + 11);
        SpinLock[30] &= ~2u;
        memset(&v97, 0, sizeof(v97));
        v43 = TcpGetAndWriteLockPartitionAtDpcLevel(v42, &v97);
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v43[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)SpinLock + 3, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
        LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
        v45 = 192 * v44;
        v46 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
        v20 = (unsigned int)(*(_DWORD *)(192 * v44 + v46 + 76) - 1);
        *(_DWORD *)(v45 + v46 + 76) = v20;
      }
      else
      {
        TcpCleanupTimerTcb(v19, SpinLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v15 >= 3 && v15 != 10 )
      {
        v20 = a2 + 0x80000000;
        if ( (v20 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( byte_1402339C1 < 0 )
          {
            v74 = *((_QWORD *)SpinLock + 3);
            v75 = SpinLock[30] & 8;
            if ( v75 )
            {
              v76 = 23;
            }
            else
            {
              v14 = *(_WORD *)(v74 + 24);
              v76 = v14;
            }
            v77 = v75 != 0;
            v78 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v74 + 24),
                    v75 != 0,
                    1,
                    *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                    *((_WORD *)SpinLock + 59));
            v79 = SOCKADDR_SIZE(v14);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 3),
              v77,
              **((_QWORD **)SpinLock + 4),
              *((unsigned __int16 *)SpinLock + 58));
            v80 = SOCKADDR_SIZE(v76);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
              v80,
              (_DWORD)SpinLock,
              BugCheckParameter4a,
              *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
              v80,
              v81,
              v79,
              (__int64)v78,
              10);
          }
          TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      if ( (SpinLock[201] & 2) != 0 )
      {
        v20 = *((_QWORD *)SpinLock + 115);
        if ( v20 )
        {
          v20 = *(_QWORD *)(v20 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 24) + 108LL));
        }
      }
      if ( v15 )
      {
        if ( v15 < 4 )
        {
          LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v20 + *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 8);
          v4 = (SpinLock[31] & 1) != 0;
          if ( (SpinLock[30] & 1) != 0 )
          {
            if ( *((_QWORD *)SpinLock + 85) )
              TcpCreateAndConnectTcbComplete(SpinLock, a2);
          }
          else if ( v15 == 3 )
          {
            if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
            {
              if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 103)) == 1 )
              {
                v82 = *((_QWORD *)SpinLock + 103);
                v107 = *((_QWORD *)SpinLock + 83);
                v108 = SpinLock[168];
                v109 = 0;
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v82 + 216) + 24LL))(
                  *(_QWORD *)(v82 + 224),
                  &v107);
                ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 103));
              }
              *((_WORD *)SpinLock + 402) &= ~0x100u;
            }
            *((_QWORD *)SpinLock + 83) = 0LL;
          }
          goto LABEL_30;
        }
        if ( v15 == 4 || (HIDWORD(v20) = 0, v15 == 7) )
        {
          LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
          v52 = 192 * v20;
          v53 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
          v54 = (unsigned int)(*(_DWORD *)(192 * v20 + v53 + 16) - 1);
          *(_DWORD *)(v52 + v53 + 16) = v54;
          LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v54 + *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 12);
        }
      }
      v4 = 0;
LABEL_30:
      if ( (a3 & 1) != 0 && (SpinLock[31] & 1) == 0 )
        TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
      TcpFlushTcbSend((PKSPIN_LOCK)SpinLock);
      if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
      {
        TcpFlushTcbInput(v21);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( TcpHasRequestReceive((__int64)SpinLock) )
        TcpFlushRequestReceive(v22);
      TcpSendTrackerUnInit(SpinLock + 242);
      if ( (SpinLock[31] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 4) != 0 )
          {
            BugCheckParameter4b = SpinLock[34];
            v110[1] = 0LL;
            v110[0] = SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)v110,
              (_DWORD)SpinLock,
              BugCheckParameter4b);
          }
        }
      }
      if ( *((_QWORD *)SpinLock + 5) )
      {
        TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
        LOBYTE(v55) = 1;
        TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v55, 0, 0LL);
      }
      if ( (SpinLock[201] & 0x10) != 0 )
        KeSetEvent(*((PRKEVENT *)SpinLock + 137), 0, 0);
      if ( *((_QWORD *)SpinLock + 85) )
      {
        if ( v15 == 6 || v15 <= 2 || v15 >= 10 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, a2);
      }
      TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
      return v4;
    }
    LOBYTE(v24) = 0;
    v25 = 0LL;
    v26 = 0LL;
    if ( (byte_1402339C1 & 0x20) != 0 )
    {
      v27 = (SpinLock[30] & 8) != 0 ? 23 : *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v24 = SOCKADDR_SIZE(v27);
      v30 = InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 3),
              (v29 & 8) != 0,
              *v28,
              *((unsigned __int16 *)SpinLock + 58));
      v31 = *((_QWORD *)SpinLock + 4);
      v25 = (__int64)v30;
      v87 = *((_WORD *)SpinLock + 59);
      v32 = *(const IN_ADDR **)(v31 + 16);
      BugCheckParameter4 = *(_DWORD *)(v31 + 8);
      LOBYTE(v31) = (SpinLock[30] & 8) != 0;
      v33 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v95 = v30;
      v34 = InetFormatSockAddrAtDispatchLevel(v33, v31, 1, v32, BugCheckParameter4, v87);
      v92 = (__int64)v34;
      v26 = (__int64)v34;
      if ( dword_140229424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (v104 = 0LL, (byte_1402339C1 & 0x20) == 0) )
        {
          v26 = (__int64)v34;
        }
        else
        {
          v35 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
          v36 = *((_QWORD *)SpinLock + 106);
          v37 = v35;
          v104 = (unsigned __int64)SpinLock;
          v38 = PsGetProcessStartKey(v36);
          v89 = v37;
          v25 = (__int64)v95;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_SHUTDOWN_TCB_V1,
            (__int64)&v104,
            v24,
            (__int64)v95,
            v24,
            v92,
            a2,
            v89,
            0,
            (char)SpinLock,
            v38);
          v26 = v92;
        }
      }
    }
    if ( a4 && a2 < 0 )
    {
      if ( (_BYTE)v24 )
      {
        v39 = v26;
        LOBYTE(v26) = v24;
        LOBYTE(v13) = v24;
        TcpRecentFailureTrace(v26, v25, v13, v39, *((_QWORD *)SpinLock + 106), a2, SpinLock[28], a4);
      }
      else
      {
        v50 = *((_QWORD *)SpinLock + 3);
        v51 = SpinLock[30] & 8;
        if ( !v51 )
          v14 = *(_WORD *)(v50 + 24);
        v60 = v51 != 0;
        v90 = v14;
        v61 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v50 + 24),
                v51 != 0,
                1,
                *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v62 = SOCKADDR_SIZE(v14);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 3),
          v60,
          **((_QWORD **)SpinLock + 4),
          *((unsigned __int16 *)SpinLock + 58));
        v63 = SOCKADDR_SIZE(v90);
        v64 = SpinLock[28];
        LOBYTE(v65) = v63;
        LOBYTE(v64) = v62;
        TcpRecentFailureTrace(v65, v66, v64, v61, *((_QWORD *)SpinLock + 106), a2, SpinLock[28], a4);
      }
    }
    if ( (*((_BYTE *)SpinLock + 797) & 0x20) == 0
      || (SpinLock[30] & 1) == 0
      || (v40 = *((_WORD *)SpinLock + 64), v41 = v40 & 0x1F, (v40 & 0x1F) == 0)
      || v41 == 19 )
    {
LABEL_57:
      InetSetPathInfoRttAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), SpinLock[178] >> 3);
      LockArray_high = v91;
      v14 = 23;
      goto LABEL_10;
    }
    v102 = 0;
    v94 = 0LL;
    if ( v41 == 21 )
    {
      v101 = 1;
    }
    else if ( v41 == 22 )
    {
      LODWORD(v12) = 7;
      v101 = 7;
    }
    else
    {
      LODWORD(v12) = 16;
      if ( v41 == 16 )
      {
        v101 = 2;
      }
      else if ( v41 == 18 )
      {
        v101 = 3;
      }
      else if ( a2 == -1073741643 )
      {
        v101 = 4;
      }
      else if ( *((_QWORD *)SpinLock + 64) )
      {
        if ( a2 != -1073741247 || !*((_QWORD *)SpinLock + 57) )
        {
          LODWORD(v12) = 7;
          v101 = 0;
          v67 = 0;
          if ( v41 != 7 )
            v67 = -1073741267;
          goto LABEL_118;
        }
        v101 = 6;
      }
      else
      {
        v101 = 5;
      }
    }
    v67 = -1073741823;
LABEL_118:
    if ( dword_140229424 )
    {
      v105 = 0LL;
      if ( byte_1402339CB < 0 )
      {
        v88 = *((_QWORD *)SpinLock + 64);
        v105 = (unsigned __int64)SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v12,
          (unsigned int)&v105,
          (_DWORD)SpinLock,
          v40 & 0x1F,
          v88,
          a2,
          v67);
      }
    }
    v98[1] = *((_QWORD *)SpinLock + 64);
    v68 = SpinLock[32] & 0x1F;
    v99 = a2;
    v100 = v68;
    KeQuerySystemTimePrecise(&v94);
    v69 = *((_QWORD *)SpinLock + 4);
    v70 = *((_QWORD *)SpinLock + 3);
    v98[0] = (v94 - *((_QWORD *)SpinLock + 109)) / 10000;
    v71 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v70 + 48) + 304LL);
    if ( v71 )
    {
      if ( (char *)v71 == (char *)IpNlpFeatureFallbackUpdate )
        IpNlpFeatureFallbackUpdate(v69, 0LL, v67, v98);
      else
        v71(v69, 0LL, v67, v98);
    }
    goto LABEL_57;
  }
  v47 = (PKSPIN_LOCK)(SpinLock + 138);
  if ( (v11 & 0x100000) == 0 )
    v47 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
  v48 = *v47;
  if ( (*(_BYTE *)v48 & 1) == 0 )
  {
    v49 = *(_BYTE *)v48 | 1;
    *(_DWORD *)(v48 + 4) = a2;
    *(_BYTE *)v48 = v49;
    *(_DWORD *)(v48 + 16) = a4;
  }
  return v4;
}
