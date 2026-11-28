/*
 * XREFs of TcpShutdownTcb @ 0x1400841E4
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x140085760 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpHasRequestReceive @ 0x140035EB0 (TcpHasRequestReceive.c)
 *     TcpFlushRequestReceive @ 0x140035F34 (TcpFlushRequestReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbComplete @ 0x140079450 (TcpAbortTcbComplete.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079648 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A3698 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     InetSetPathInfoRttAf @ 0x1400AC760 (InetSetPathInfoRttAf.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B51D4 (OlmQueryBindingHandleByTcb.c)
 *     TcpRecentFailureTrace @ 0x1400EB040 (TcpRecentFailureTrace.c)
 *     TcpSendTrackerUnInit @ 0x1400F04C0 (TcpSendTrackerUnInit.c)
 *     TcpCleanupTimerTcb @ 0x1400F08E0 (TcpCleanupTimerTcb.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     TcpNotifyAbortDelivery @ 0x1400F3C80 (TcpNotifyAbortDelivery.c)
 *     TcpFlushTcbSend @ 0x140105BF0 (TcpFlushTcbSend.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x140113A10 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x140119C54 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012200C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpFlushTcbInput @ 0x140126550 (TcpFlushTcbInput.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x14014E6F4 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     IpNlpFeatureFallbackUpdate @ 0x14017F350 (IpNlpFeatureFallbackUpdate.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

bool __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, char a3, int a4)
{
  bool v4; // bl
  unsigned int LockArray_high; // esi
  unsigned int v7; // eax
  __int64 v10; // rdx
  KSPIN_LOCK v11; // r8
  ADDRESS_FAMILY v12; // di
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v14; // rcx
  char v15; // bl
  char ProcessStartKey; // al
  int v17; // esi
  __int64 v18; // rbx
  __int64 v19; // rcx
  ADDRESS_FAMILY v20; // cx
  __int64 *v21; // r8
  char v22; // dl
  __int64 v23; // r10
  char *v24; // rax
  KSPIN_LOCK v25; // rdx
  const IN_ADDR *v26; // r9
  __int16 v27; // cx
  char *v28; // rax
  unsigned __int8 v29; // al
  KSPIN_LOCK v30; // rcx
  char v31; // bl
  char v32; // al
  __int64 v33; // r9
  KSPIN_LOCK v34; // r10
  unsigned int v35; // r8d
  char v36; // bl
  char *v37; // rsi
  UCHAR v38; // di
  UCHAR v39; // al
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int16 v43; // cx
  __int16 v44; // ax
  unsigned int v45; // ebx
  unsigned int v46; // eax
  KSPIN_LOCK v47; // r10
  KSPIN_LOCK v48; // rax
  void (__fastcall *v49)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  int v50; // r13d
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v54; // rdx
  PKSPIN_LOCK *v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  KSPIN_LOCK v59; // rax
  KSPIN_LOCK v60; // r10
  unsigned int v61; // r8d
  char v62; // bl
  char *v63; // rsi
  int v64; // edi
  UCHAR v65; // al
  __int64 v66; // r9
  KSPIN_LOCK v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  KSPIN_LOCK *v71; // rcx
  KSPIN_LOCK *v72; // rcx
  int v73; // r8d
  PKSPIN_LOCK v74; // rcx
  KSPIN_LOCK v75; // rcx
  char v76; // dl
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  unsigned int BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v81; // [rsp+28h] [rbp-D8h]
  char v82; // [rsp+28h] [rbp-D8h]
  char v83; // [rsp+28h] [rbp-D8h]
  char v84; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v85; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v86; // [rsp+68h] [rbp-98h]
  unsigned int v87; // [rsp+6Ch] [rbp-94h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  char *v91; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v93[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v94; // [rsp+B8h] [rbp-48h]
  unsigned int v95; // [rsp+BCh] [rbp-44h]
  int v96; // [rsp+C0h] [rbp-40h]
  int v97; // [rsp+C4h] [rbp-3Ch]
  __int128 v98; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v99; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v100; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v101; // [rsp+F8h] [rbp-8h] BYREF
  KSPIN_LOCK v102; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v103; // [rsp+110h] [rbp+10h]
  int v104; // [rsp+114h] [rbp+14h]
  _QWORD v105[2]; // [rsp+118h] [rbp+18h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = SpinLock[30];
  v87 = LockArray_high;
  if ( (v7 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (SpinLock[31] & 1) != 0 )
      ++*((_QWORD *)&xmmword_140233870 + 1);
    else
      *(_QWORD *)&xmmword_140233870 = xmmword_140233870 + 1;
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v11 = *((_QWORD *)SpinLock + 4);
    v12 = 23;
    v86 = 23;
    if ( !v11 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v98 = 0LL;
        if ( (byte_1402338A1 & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
          v14 = *((_QWORD *)SpinLock + 106);
          v15 = ProcessId;
          v98 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v14);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_SHUTDOWN_TCB_V1,
            (__int64)&v98,
            0,
            0LL,
            0,
            0LL,
            a2,
            v15,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
LABEL_57:
      SpinLock[31] |= 2u;
      v50 = SpinLock[28];
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v101 = 0LL;
        if ( (byte_1402338A1 & 0x40) != 0 )
        {
          v83 = SpinLock[35];
          v101 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            v10,
            (__int64)&v101,
            v50,
            0,
            v83,
            (char)SpinLock);
        }
      }
      SpinLock[28] = 0;
      KeQuerySystemTimePrecise(SpinLock + 222);
      if ( (byte_1402338A8 & 0x20) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_140229448 > 0x10
        && (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary(SpinLock);
      }
      v51 = 192LL * LockArray_high;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + v51 + 144) += *((_QWORD *)SpinLock + 48);
      v52 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
      *(_QWORD *)(v52 + v51 + 152) += SpinLock[280];
      if ( (SpinLock[201] & 0x20) != 0 )
      {
        if ( !*((_QWORD *)SpinLock + 56) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v52, v51) )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
        LOBYTE(v54) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v54, BindingHandleByTcb);
        *((_WORD *)SpinLock + 402) &= ~0x20u;
      }
      v55 = TcpGetAndWriteLockPartitionAtDpcLevel(*((_QWORD *)SpinLock + 8), &LockHandle);
      if ( (SpinLock[30] & 2) != 0 )
      {
        TcpCleanupTimerTcb(v55, SpinLock);
        TcpInvokeCcb(
          *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
          v50 + 1,
          1,
          **((_QWORD **)SpinLock + 4),
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL));
        TcpRemoveTcb((__int64)SpinLock, (__int64)v55, 0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
        LODWORD(v56) = HIDWORD(KeGetPcr()[1].LockArray);
        v57 = 192 * v56;
        v58 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
        v59 = (unsigned int)(*(_DWORD *)(192 * v56 + v58 + 76) - 1);
        *(_DWORD *)(v57 + v58 + 76) = v59;
      }
      else
      {
        TcpCleanupTimerTcb(v55, SpinLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v50 >= 3 && v50 != 10 )
      {
        v59 = a2 + 0x80000000;
        if ( (v59 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( byte_1402338A1 < 0 )
          {
            v60 = *((_QWORD *)SpinLock + 3);
            v61 = SpinLock[30] & 8;
            if ( !v61 )
            {
              v12 = *(_WORD *)(v60 + 24);
              v86 = v12;
            }
            v62 = v61 != 0;
            v63 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v60 + 24),
                    v61 != 0,
                    1,
                    *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                    *((_WORD *)SpinLock + 59));
            v64 = SOCKADDR_SIZE(v12);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 3),
              v62,
              **((_QWORD **)SpinLock + 4),
              *((unsigned __int16 *)SpinLock + 58));
            v65 = SOCKADDR_SIZE(v86);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
              v65,
              (_DWORD)SpinLock,
              BugCheckParameter4a,
              *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL),
              v65,
              v66,
              v64,
              (__int64)v63,
              10);
          }
          TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      if ( (SpinLock[201] & 2) != 0 )
      {
        v59 = *((_QWORD *)SpinLock + 115);
        if ( v59 )
        {
          v59 = *(_QWORD *)(v59 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 24) + 108LL));
        }
      }
      if ( v50 )
      {
        if ( v50 < 4 )
        {
          LODWORD(v59) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v59 + *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 8);
          v4 = (SpinLock[31] & 1) != 0;
          if ( (SpinLock[30] & 1) != 0 )
          {
            if ( *((_QWORD *)SpinLock + 85) )
              TcpCreateAndConnectTcbComplete(SpinLock, a2);
          }
          else if ( v50 == 3 )
          {
            if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
            {
              if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 103)) == 1 )
              {
                v67 = *((_QWORD *)SpinLock + 103);
                v102 = *((_QWORD *)SpinLock + 83);
                v103 = SpinLock[168];
                v104 = 0;
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v67 + 216) + 24LL))(
                  *(_QWORD *)(v67 + 224),
                  &v102);
                ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 103));
              }
              *((_WORD *)SpinLock + 402) &= ~0x100u;
            }
            *((_QWORD *)SpinLock + 83) = 0LL;
          }
          goto LABEL_102;
        }
        if ( v50 == 4 || (HIDWORD(v59) = 0, v50 == 7) )
        {
          LODWORD(v59) = HIDWORD(KeGetPcr()[1].LockArray);
          v68 = 192 * v59;
          v69 = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL);
          v70 = (unsigned int)(*(_DWORD *)(192 * v59 + v69 + 16) - 1);
          *(_DWORD *)(v68 + v69 + 16) = v70;
          LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v70 + *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 12);
        }
      }
      v4 = 0;
LABEL_102:
      if ( (a3 & 1) != 0 && (SpinLock[31] & 1) == 0 )
        TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
      TcpFlushTcbSend((PKSPIN_LOCK)SpinLock);
      if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
      {
        TcpFlushTcbInput(v71);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( TcpHasRequestReceive((__int64)SpinLock) )
        TcpFlushRequestReceive(v72);
      TcpSendTrackerUnInit(SpinLock + 242);
      if ( (SpinLock[31] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 4) != 0 )
          {
            BugCheckParameter4b = SpinLock[34];
            v105[1] = 0LL;
            v105[0] = SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)v105,
              (_DWORD)SpinLock,
              BugCheckParameter4b);
          }
        }
      }
      if ( *((_QWORD *)SpinLock + 5) )
      {
        TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
        LOBYTE(v73) = 1;
        TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v73, 0, 0LL);
      }
      if ( (SpinLock[201] & 0x10) != 0 )
        KeSetEvent(*((PRKEVENT *)SpinLock + 137), 0, 0);
      if ( *((_QWORD *)SpinLock + 85) )
      {
        if ( v50 == 6 || v50 <= 2 || v50 >= 10 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, a2);
      }
      TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
      return v4;
    }
    LOBYTE(v17) = 0;
    v18 = 0LL;
    v19 = 0LL;
    if ( (byte_1402338A1 & 0x20) != 0 )
    {
      v20 = 23;
      if ( (SpinLock[30] & 8) == 0 )
        v20 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v17 = SOCKADDR_SIZE(v20);
      v24 = InetFormatLocalSockAddrAtDispatchLevel(v23, (v22 & 8) != 0, *v21, *((unsigned __int16 *)SpinLock + 58));
      v25 = *((_QWORD *)SpinLock + 4);
      v18 = (__int64)v24;
      v81 = *((_WORD *)SpinLock + 59);
      v26 = *(const IN_ADDR **)(v25 + 16);
      BugCheckParameter4 = *(_DWORD *)(v25 + 8);
      LOBYTE(v25) = (SpinLock[30] & 8) != 0;
      v27 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      v91 = v24;
      v28 = InetFormatSockAddrAtDispatchLevel(v27, v25, 1, v26, BugCheckParameter4, v81);
      v88 = (__int64)v28;
      v19 = (__int64)v28;
      if ( dword_140229424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (v99 = 0LL, (byte_1402338A1 & 0x20) == 0) )
        {
          v19 = (__int64)v28;
        }
        else
        {
          v29 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
          v30 = *((_QWORD *)SpinLock + 106);
          v31 = v29;
          v99 = (unsigned __int64)SpinLock;
          v32 = PsGetProcessStartKey(v30);
          v84 = v31;
          v18 = (__int64)v91;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_SHUTDOWN_TCB_V1,
            (__int64)&v99,
            v17,
            (__int64)v91,
            v17,
            v88,
            a2,
            v84,
            0,
            (char)SpinLock,
            v32);
          v19 = v88;
        }
      }
    }
    if ( a4 && a2 < 0 )
    {
      if ( (_BYTE)v17 )
      {
        v33 = v19;
        LOBYTE(v19) = v17;
        LOBYTE(v11) = v17;
        TcpRecentFailureTrace(v19, v18, v11, v33, *((_QWORD *)SpinLock + 106), a2, SpinLock[28], a4);
      }
      else
      {
        v34 = *((_QWORD *)SpinLock + 3);
        v35 = SpinLock[30] & 8;
        if ( !v35 )
          v12 = *(_WORD *)(v34 + 24);
        v36 = v35 != 0;
        v85 = v12;
        v37 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v34 + 24),
                v35 != 0,
                1,
                *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v38 = SOCKADDR_SIZE(v12);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 3),
          v36,
          **((_QWORD **)SpinLock + 4),
          *((unsigned __int16 *)SpinLock + 58));
        v39 = SOCKADDR_SIZE(v85);
        v40 = SpinLock[28];
        LOBYTE(v41) = v39;
        LOBYTE(v40) = v38;
        TcpRecentFailureTrace(v41, v42, v40, v37, *((_QWORD *)SpinLock + 106), a2, SpinLock[28], a4);
      }
    }
    if ( (*((_BYTE *)SpinLock + 797) & 0x20) == 0
      || (SpinLock[30] & 1) == 0
      || (v43 = *((_WORD *)SpinLock + 64), v44 = v43 & 0x1F, (v43 & 0x1F) == 0)
      || v44 == 19 )
    {
LABEL_56:
      InetSetPathInfoRttAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), SpinLock[178] >> 3);
      LockArray_high = v87;
      v12 = 23;
      goto LABEL_57;
    }
    v97 = 0;
    v90 = 0LL;
    switch ( v44 )
    {
      case 21:
        v96 = 1;
        break;
      case 22:
        LODWORD(v10) = 7;
        v96 = 7;
        break;
      case 16:
        v96 = 2;
        break;
      case 18:
        v96 = 3;
        break;
      default:
        if ( a2 == -1073741643 )
        {
          v96 = 4;
        }
        else if ( *((_QWORD *)SpinLock + 64) )
        {
          if ( a2 != -1073741247 || !*((_QWORD *)SpinLock + 57) )
          {
            LODWORD(v10) = 7;
            v96 = 0;
            v45 = 0;
            if ( v44 != 7 )
              v45 = -1073741267;
            goto LABEL_49;
          }
          v96 = 6;
        }
        else
        {
          v96 = 5;
        }
        break;
    }
    v45 = -1073741823;
LABEL_49:
    if ( dword_140229424 )
    {
      v100 = 0LL;
      if ( byte_1402338AB < 0 )
      {
        v82 = *((_QWORD *)SpinLock + 64);
        v100 = (unsigned __int64)SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v10,
          (unsigned int)&v100,
          (_DWORD)SpinLock,
          v43 & 0x1F,
          v82,
          a2,
          v45);
      }
    }
    v93[1] = *((_QWORD *)SpinLock + 64);
    v46 = SpinLock[32] & 0x1F;
    v94 = a2;
    v95 = v46;
    KeQuerySystemTimePrecise(&v90);
    v47 = *((_QWORD *)SpinLock + 4);
    v48 = *((_QWORD *)SpinLock + 3);
    v93[0] = (v90 - *((_QWORD *)SpinLock + 109)) / 10000;
    v49 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v48 + 48) + 304LL);
    if ( v49 )
    {
      if ( (char *)v49 == (char *)IpNlpFeatureFallbackUpdate )
        IpNlpFeatureFallbackUpdate(v47, 0LL, v45, v93);
      else
        v49(v47, 0LL, v45, v93);
    }
    goto LABEL_56;
  }
  if ( (v7 & 0x100000) != 0 )
    v74 = (PKSPIN_LOCK)(SpinLock + 138);
  else
    v74 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
  v75 = *v74;
  if ( (*(_BYTE *)v75 & 1) == 0 )
  {
    v76 = *(_BYTE *)v75 | 1;
    *(_DWORD *)(v75 + 4) = a2;
    *(_BYTE *)v75 = v76;
    *(_DWORD *)(v75 + 16) = a4;
  }
  return v4;
}
