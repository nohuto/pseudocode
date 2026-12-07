/*
 * XREFs of TcpShutdownTcb
 * Callers:
 *     TcpAbortTcb
 *     TcpAbortTcbDelivery
 *     TcpCloseTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDeliverFinToClient
 *     TcpDisconnectTcb
 *     TcpLeaveTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetSetPathInfoRttAf
 *     IpNlpFeatureFallbackUpdate
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pqxqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     OlmQueryBindingHandleByTcb
 *     SOCKADDR_SIZE
 *     TcpAbortTcbComplete
 *     TcpCleanupTimerTcb
 *     TcpCreateAndConnectTcbComplete
 *     TcpDisconnectTcbComplete
 *     TcpFlushRequestReceive
 *     TcpFlushTcbInput
 *     TcpFlushTcbSend
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpHasRequestReceive
 *     TcpHistogramIncrement
 *     TcpInvokeCcb
 *     TcpNotifyAbortDelivery
 *     TcpQueryMicrosecondCount
 *     TcpRecentFailureTrace
 *     TcpRemoveTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpSendTrackerUnInit
 *     TcpTcbHeaderSend
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTotalAvailableTcbInput
 *     TcpTraceConnectionSummary
 */

bool __fastcall TcpShutdownTcb(PKSPIN_LOCK SpinLock, int a2, char a3, unsigned int a4)
{
  bool v4; // bl
  unsigned int LockArray_high; // esi
  unsigned __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  ADDRESS_FAMILY v13; // di
  int v14; // r15d
  int v15; // eax
  __int64 v16; // rdx
  char *v17; // rbx
  KSPIN_LOCK v18; // rax
  __int64 v19; // rdx
  KSPIN_LOCK *v20; // rcx
  LARGE_INTEGER *v21; // rcx
  int v23; // esi
  IN_ADDR *v24; // rbx
  const void *v25; // rcx
  ADDRESS_FAMILY v26; // cx
  __int64 *v27; // r8
  char v28; // dl
  IN_ADDR *v29; // rax
  KSPIN_LOCK v30; // rdx
  const IN_ADDR *v31; // r9
  __int16 v32; // cx
  SOCKADDR_IN6_LH *v33; // rax
  unsigned __int8 v34; // al
  _KPROCESS *v35; // rcx
  char v36; // bl
  char v37; // al
  __int16 v38; // cx
  __int16 v39; // ax
  unsigned __int64 v40; // rcx
  PKSPIN_LOCK *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  PKSPIN_LOCK v44; // rcx
  KSPIN_LOCK v45; // rcx
  char v46; // dl
  KSPIN_LOCK v47; // r10
  int v48; // r8d
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int8 ProcessId; // al
  _KPROCESS *v53; // rcx
  char v54; // bl
  char ProcessStartKey; // al
  char v56; // bl
  SOCKADDR_IN6_LH *v57; // rsi
  UCHAR v58; // di
  UCHAR v59; // cl
  const void *v60; // rdx
  unsigned int v61; // ebx
  int v62; // eax
  __int64 v63; // r10
  KSPIN_LOCK v64; // rax
  void (__fastcall *v65)(__int64, __int64, int, __int64); // rax
  __int64 BindingHandleByTcb; // rax
  __int64 v67; // rdx
  KSPIN_LOCK v68; // r10
  int v69; // edx
  ADDRESS_FAMILY v70; // r13
  char v71; // bl
  UCHAR v72; // al
  KSPIN_LOCK v73; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  SCOPE_ID BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char v76; // [rsp+28h] [rbp-D8h]
  USHORT v77; // [rsp+28h] [rbp-D8h]
  KSPIN_LOCK v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+30h] [rbp-D0h]
  __int64 v80; // [rsp+38h] [rbp-C8h]
  char v81; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v82; // [rsp+60h] [rbp-A0h]
  unsigned int v83; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER CurrentTime; // [rsp+80h] [rbp-80h] BYREF
  IN_ADDR *v87; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v89; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v90[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v91; // [rsp+D0h] [rbp-30h]
  int v92; // [rsp+D4h] [rbp-2Ch]
  int v93; // [rsp+D8h] [rbp-28h]
  int v94; // [rsp+DCh] [rbp-24h]
  unsigned __int128 v95; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v96; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int128 v97; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int128 v98; // [rsp+110h] [rbp+10h] BYREF
  KSPIN_LOCK v99; // [rsp+120h] [rbp+20h] BYREF
  int v100; // [rsp+128h] [rbp+28h]
  int v101; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int128 v102; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v83 = LockArray_high;
  LODWORD(v9) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v10 )
  {
    v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  }
  v11 = *((_DWORD *)SpinLock + 30);
  if ( (v11 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (*((_DWORD *)SpinLock + 31) & 1) != 0 )
    {
      ++unk_140233998;
    }
    else
    {
      ++unk_140233990;
    }
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v13 = 23;
    if ( !SpinLock[4] )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v95 = 0LL;
        if ( (unk_1402339C1 & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v53 = (_KPROCESS *)SpinLock[106];
          v54 = ProcessId;
          v95 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v53);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v95,
            0,
            0LL,
            0,
            0LL,
            a2,
            v54,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
LABEL_10:
      *((_DWORD *)SpinLock + 31) |= 2u;
      v14 = *((_DWORD *)SpinLock + 28);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v98 = 0LL;
        if ( (unk_1402339C1 & 0x40) != 0 )
        {
          v76 = *((_DWORD *)SpinLock + 35);
          v98 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v12,
            (const GUID *)&v98,
            v14,
            0,
            v76,
            (char)SpinLock);
        }
      }
      *((_DWORD *)SpinLock + 28) = 0;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)SpinLock + 111);
      if ( (unk_1402339C8 & 0x20) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_140229448 > 0x10
        && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary((__int64)SpinLock);
      }
      if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
      {
        v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
      }
      else
      {
        v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !v15 )
      {
        TcpHistogramIncrement((__int64)SpinLock, v9, LockArray_high);
      }
      v16 = 192LL * LockArray_high;
      *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v16 + 144) += SpinLock[48];
      *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v16 + 152) += *((unsigned int *)SpinLock + 280);
      if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
      {
        if ( !SpinLock[56] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
        LOBYTE(v67) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v67, BindingHandleByTcb);
        *((_WORD *)SpinLock + 402) &= ~0x20u;
      }
      v17 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(SpinLock[8], &LockHandle);
      if ( (SpinLock[15] & 2) != 0 )
      {
        TcpCleanupTimerTcb((__int64)v17, (__int64)SpinLock);
        TcpInvokeCcb(
          *(_WORD *)(SpinLock[3] + 24),
          v14 + 1,
          1,
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          *(_DWORD *)(SpinLock[4] + 8));
        TcpRemoveTcb((__int64)SpinLock, v17, 0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v40 = SpinLock[11];
        *((_DWORD *)SpinLock + 30) &= ~2u;
        memset(&v89, 0, sizeof(v89));
        v41 = TcpGetAndWriteLockPartitionAtDpcLevel(v40, &v89);
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v41[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)SpinLock + 3, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
        LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
        v19 = 192 * v42;
        v43 = *(_QWORD *)(SpinLock[3] + 128);
        v18 = (unsigned int)(*(_DWORD *)(192 * v42 + v43 + 76) - 1);
        *(_DWORD *)(v19 + v43 + 76) = v18;
      }
      else
      {
        TcpCleanupTimerTcb((__int64)v17, (__int64)SpinLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v14 >= 3 && v14 != 10 )
      {
        v18 = a2 + 0x80000000;
        if ( (v18 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( unk_1402339C1 < 0 )
          {
            v68 = SpinLock[3];
            v69 = SpinLock[15] & 8;
            if ( v69 )
            {
              v70 = 23;
            }
            else
            {
              v13 = *(_WORD *)(v68 + 24);
              v70 = v13;
            }
            v71 = v69 != 0;
            InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v68 + 24),
              v69 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
            SOCKADDR_SIZE(v13);
            InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v71, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
            v72 = SOCKADDR_SIZE(v70);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(SpinLock[3] + 24),
              v72,
              SpinLock);
            LockArray_high = v83;
          }
          LOBYTE(v19) = ~(16 * *((_BYTE *)SpinLock + 124)) & 0x10 | 4;
          TcpTcbHeaderSend(SpinLock, v19, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
      }
      if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
      {
        v18 = SpinLock[115];
        if ( v18 )
        {
          v18 = *(_QWORD *)(v18 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 24) + 108LL));
        }
      }
      if ( v14 )
      {
        if ( v14 < 4 )
        {
          LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v18 + *(_QWORD *)(SpinLock[3] + 128) + 8);
          v4 = (*((_BYTE *)SpinLock + 124) & 1) != 0;
          if ( (SpinLock[15] & 1) != 0 )
          {
            if ( SpinLock[85] )
            {
              TcpCreateAndConnectTcbComplete(SpinLock, a2);
            }
          }
          else if ( v14 == 3 )
          {
            if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
            {
              if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]) == 1 )
              {
                v73 = SpinLock[103];
                v99 = SpinLock[83];
                v100 = *((_DWORD *)SpinLock + 168);
                v101 = 0;
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v73 + 216) + 24LL))(
                  *(_QWORD *)(v73 + 224),
                  &v99);
                ExReleaseRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]);
              }
              *((_WORD *)SpinLock + 402) &= ~0x100u;
            }
            SpinLock[83] = 0LL;
          }
          goto LABEL_30;
        }
        if ( v14 == 4 || (HIDWORD(v18) = 0, v14 == 7) )
        {
          LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
          v49 = 192 * v18;
          v50 = *(_QWORD *)(SpinLock[3] + 128);
          v51 = (unsigned int)(*(_DWORD *)(192 * v18 + v50 + 16) - 1);
          *(_DWORD *)(v49 + v50 + 16) = v51;
          LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v51 + *(_QWORD *)(SpinLock[3] + 128) + 12);
        }
      }
      v4 = 0;
LABEL_30:
      if ( (a3 & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 1) == 0 )
      {
        TcpNotifyAbortDelivery(SpinLock);
      }
      TcpFlushTcbSend(SpinLock, a2, LockArray_high);
      if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
      {
        TcpFlushTcbInput(v20);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      if ( TcpHasRequestReceive((__int64)SpinLock) )
      {
        TcpFlushRequestReceive(v21, a2);
      }
      TcpSendTrackerUnInit((_RTL_RB_TREE *)(SpinLock + 121));
      if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402339C3 & 4) != 0 )
          {
            LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 34);
            v102 = (unsigned __int64)SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v102,
              SpinLock,
              BugCheckParameter4);
          }
        }
      }
      if ( SpinLock[5] )
      {
        TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
        TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
      }
      if ( (*((_BYTE *)SpinLock + 804) & 0x10) != 0 )
      {
        KeSetEvent((PRKEVENT)SpinLock[137], 0, 0);
      }
      if ( SpinLock[85] )
      {
        if ( v14 == 6 || v14 <= 2 || v14 >= 10 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        TcpDisconnectTcbComplete(SpinLock, a2);
      }
      TcpAbortTcbComplete(SpinLock);
      return v4;
    }
    LOBYTE(v23) = 0;
    v24 = 0LL;
    v25 = 0LL;
    if ( (unk_1402339C1 & 0x20) != 0 )
    {
      v26 = (SpinLock[15] & 8) != 0 ? 23 : *(_WORD *)(SpinLock[3] + 24);
      v23 = SOCKADDR_SIZE(v26);
      v29 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], (v28 & 8) != 0, *v27, *((_WORD *)SpinLock + 58));
      v30 = SpinLock[4];
      v24 = v29;
      v77 = *((_WORD *)SpinLock + 59);
      v31 = *(const IN_ADDR **)(v30 + 16);
      BugCheckParameter4a.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v30 + 8);
      LOBYTE(v30) = (SpinLock[15] & 8) != 0;
      v32 = *(_WORD *)(SpinLock[3] + 24);
      v87 = v29;
      v33 = InetFormatSockAddrAtDispatchLevel(v32, v30, 1, v31, BugCheckParameter4a, v77);
      v84 = (__int64)v33;
      v25 = v33;
      if ( dword_140229424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (v96 = 0LL, (unk_1402339C1 & 0x20) == 0) )
        {
          v25 = v33;
        }
        else
        {
          v34 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v35 = (_KPROCESS *)SpinLock[106];
          v36 = v34;
          v96 = (unsigned __int64)SpinLock;
          v37 = PsGetProcessStartKey(v35);
          v81 = v36;
          v24 = v87;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v96,
            v23,
            (__int64)v87,
            v23,
            v84,
            a2,
            v81,
            0,
            (char)SpinLock,
            v37);
          v25 = (const void *)v84;
        }
      }
    }
    if ( a4 && a2 < 0 )
    {
      if ( (_BYTE)v23 )
      {
        TcpRecentFailureTrace(v23, v24, v23, v25, (_KPROCESS *)SpinLock[106], a2, *((_DWORD *)SpinLock + 28), a4);
      }
      else
      {
        v47 = SpinLock[3];
        v48 = SpinLock[15] & 8;
        if ( !v48 )
        {
          v13 = *(_WORD *)(v47 + 24);
        }
        v56 = v48 != 0;
        v82 = v13;
        v57 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v47 + 24),
                v48 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v58 = SOCKADDR_SIZE(v13);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v56, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
        v59 = SOCKADDR_SIZE(v82);
        TcpRecentFailureTrace(v59, v60, v58, v57, (_KPROCESS *)SpinLock[106], a2, *((_DWORD *)SpinLock + 28), a4);
      }
    }
    if ( (*((_BYTE *)SpinLock + 797) & 0x20) == 0
      || (SpinLock[15] & 1) == 0
      || (v38 = *((_WORD *)SpinLock + 64), v39 = v38 & 0x1F, (v38 & 0x1F) == 0)
      || v39 == 19 )
    {
LABEL_57:
      InetSetPathInfoRttAf(SpinLock[3], SpinLock[4], *((_DWORD *)SpinLock + 178) >> 3);
      LockArray_high = v83;
      v13 = 23;
      goto LABEL_10;
    }
    v94 = 0;
    CurrentTime.QuadPart = 0LL;
    if ( v39 == 21 )
    {
      v93 = 1;
    }
    else if ( v39 == 22 )
    {
      v12 = 7LL;
      v93 = 7;
    }
    else
    {
      v12 = 16LL;
      if ( v39 == 16 )
      {
        v93 = 2;
      }
      else if ( v39 == 18 )
      {
        v93 = 3;
      }
      else if ( a2 == -1073741643 )
      {
        v93 = 4;
      }
      else if ( SpinLock[64] )
      {
        if ( a2 != -1073741247 || !SpinLock[57] )
        {
          v12 = 7LL;
          v93 = 0;
          v61 = 0;
          if ( v39 != 7 )
          {
            v61 = -1073741267;
          }
          goto LABEL_118;
        }
        v93 = 6;
      }
      else
      {
        v93 = 5;
      }
    }
    v61 = -1073741823;
LABEL_118:
    if ( dword_140229424 )
    {
      v97 = 0LL;
      if ( unk_1402339CB < 0 )
      {
        LODWORD(v80) = v61;
        LODWORD(v79) = a2;
        v78 = SpinLock[64];
        LODWORD(BugCheckParameter4) = v38 & 0x1F;
        v97 = (unsigned __int64)SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v12,
          (const GUID *)&v97,
          SpinLock,
          BugCheckParameter4,
          v78,
          v79,
          v80);
      }
    }
    v90[1] = SpinLock[64];
    v62 = SpinLock[16] & 0x1F;
    v91 = a2;
    v92 = v62;
    KeQuerySystemTimePrecise(&CurrentTime);
    v63 = SpinLock[4];
    v64 = SpinLock[3];
    v90[0] = (__int64)(CurrentTime.QuadPart - SpinLock[109]) / 10000;
    v65 = *(void (__fastcall **)(__int64, __int64, int, __int64))(*(_QWORD *)(v64 + 48) + 304LL);
    if ( v65 )
    {
      if ( v65 == IpNlpFeatureFallbackUpdate )
      {
        IpNlpFeatureFallbackUpdate(v63, 0LL, v61, (__int64)v90);
      }
      else
      {
        v65(v63, 0LL, v61, (__int64)v90);
      }
    }
    goto LABEL_57;
  }
  v44 = SpinLock + 69;
  if ( (v11 & 0x100000) == 0 )
  {
    v44 = (PKSPIN_LOCK)SpinLock[82];
  }
  v45 = *v44;
  if ( (*(_BYTE *)v45 & 1) == 0 )
  {
    v46 = *(_BYTE *)v45 | 1;
    *(_DWORD *)(v45 + 4) = a2;
    *(_BYTE *)v45 = v46;
    *(_DWORD *)(v45 + 16) = a4;
  }
  return v4;
}
