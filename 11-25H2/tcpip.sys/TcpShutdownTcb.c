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
 *     TcpInvokeCcb
 *     TcpNotifyAbortDelivery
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
  int v7; // eax
  __int64 v10; // rdx
  ADDRESS_FAMILY v11; // di
  unsigned __int8 ProcessId; // al
  _KPROCESS *v13; // rcx
  char v14; // bl
  char ProcessStartKey; // al
  int v16; // esi
  IN_ADDR *v17; // rbx
  const void *v18; // rcx
  ADDRESS_FAMILY v19; // cx
  __int64 *v20; // r8
  char v21; // dl
  __int64 v22; // r10
  IN_ADDR *v23; // rax
  KSPIN_LOCK v24; // rdx
  const IN_ADDR *v25; // r9
  __int16 v26; // cx
  SOCKADDR_IN6_LH *v27; // rax
  unsigned __int8 v28; // al
  _KPROCESS *v29; // rcx
  char v30; // bl
  char v31; // al
  KSPIN_LOCK v32; // r10
  int v33; // r8d
  char v34; // bl
  SOCKADDR_IN6_LH *v35; // rsi
  UCHAR v36; // di
  UCHAR v37; // cl
  const void *v38; // rdx
  __int16 v39; // cx
  __int16 v40; // ax
  unsigned int v41; // ebx
  int v42; // eax
  __int64 v43; // r10
  KSPIN_LOCK v44; // rax
  void (__fastcall *v45)(__int64, __int64, int, __int64); // rax
  int v46; // r13d
  __int64 v47; // rdx
  __int64 BindingHandleByTcb; // rax
  __int64 v49; // rdx
  char *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  KSPIN_LOCK v54; // rax
  KSPIN_LOCK v55; // r10
  int v56; // r8d
  char v57; // bl
  UCHAR v58; // al
  KSPIN_LOCK v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  KSPIN_LOCK *v63; // rcx
  LARGE_INTEGER *v64; // rcx
  PKSPIN_LOCK v65; // rcx
  KSPIN_LOCK v66; // rcx
  char v67; // dl
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  SCOPE_ID BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  USHORT v71; // [rsp+28h] [rbp-D8h]
  KSPIN_LOCK v72; // [rsp+28h] [rbp-D8h]
  char v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  __int64 v75; // [rsp+38h] [rbp-C8h]
  char v76; // [rsp+40h] [rbp-C0h]
  ADDRESS_FAMILY v77; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v78; // [rsp+68h] [rbp-98h]
  unsigned int v79; // [rsp+6Ch] [rbp-94h]
  __int64 v80; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER CurrentTime; // [rsp+80h] [rbp-80h] BYREF
  IN_ADDR *v83; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v85[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v86; // [rsp+B8h] [rbp-48h]
  int v87; // [rsp+BCh] [rbp-44h]
  int v88; // [rsp+C0h] [rbp-40h]
  int v89; // [rsp+C4h] [rbp-3Ch]
  unsigned __int128 v90; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v91; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int128 v92; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int128 v93; // [rsp+F8h] [rbp-8h] BYREF
  KSPIN_LOCK v94; // [rsp+108h] [rbp+8h] BYREF
  int v95; // [rsp+110h] [rbp+10h]
  int v96; // [rsp+114h] [rbp+14h]
  unsigned __int128 v97; // [rsp+118h] [rbp+18h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *((_DWORD *)SpinLock + 30);
  v79 = LockArray_high;
  if ( (v7 & 0x300000) == 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&TcpipHealthTelemetrySpinLock);
    if ( (*((_DWORD *)SpinLock + 31) & 1) != 0 )
    {
      ++unk_140233878;
    }
    else
    {
      ++unk_140233870;
    }
    KeReleaseSpinLockFromDpcLevel(&TcpipHealthTelemetrySpinLock);
    v11 = 23;
    v78 = 23;
    if ( !SpinLock[4] )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v90 = 0LL;
        if ( (unk_1402338A1 & 0x20) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v13 = (_KPROCESS *)SpinLock[106];
          v14 = ProcessId;
          v90 = (unsigned __int64)SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v13);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v90,
            0,
            0LL,
            0,
            0LL,
            a2,
            v14,
            0,
            (char)SpinLock,
            ProcessStartKey);
        }
      }
LABEL_57:
      *((_DWORD *)SpinLock + 31) |= 2u;
      v46 = *((_DWORD *)SpinLock + 28);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v93 = 0LL;
        if ( (unk_1402338A1 & 0x40) != 0 )
        {
          v73 = *((_DWORD *)SpinLock + 35);
          v93 = (unsigned __int64)SpinLock;
          McTemplateK0qqqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v10,
            (const GUID *)&v93,
            v46,
            0,
            v73,
            (char)SpinLock);
        }
      }
      *((_DWORD *)SpinLock + 28) = 0;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)SpinLock + 111);
      if ( (unk_1402338A8 & 0x20) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_140229448 > 0x10
        && tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary((__int64)SpinLock);
      }
      v47 = 192LL * LockArray_high;
      *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v47 + 144) += SpinLock[48];
      *(_QWORD *)(*(_QWORD *)(SpinLock[3] + 128) + v47 + 152) += *((unsigned int *)SpinLock + 280);
      if ( (*((_BYTE *)SpinLock + 804) & 0x20) != 0 )
      {
        if ( !SpinLock[56] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
        LOBYTE(v49) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v49, BindingHandleByTcb);
        *((_WORD *)SpinLock + 402) &= ~0x20u;
      }
      v50 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(SpinLock[8], &LockHandle);
      if ( (SpinLock[15] & 2) != 0 )
      {
        TcpCleanupTimerTcb((__int64)v50, (__int64)SpinLock);
        TcpInvokeCcb(
          *(_WORD *)(SpinLock[3] + 24),
          v46 + 1,
          1,
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          *(_DWORD *)(SpinLock[4] + 8));
        TcpRemoveTcb((__int64)SpinLock, v50, 0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        TcpRemoveTcb((__int64)SpinLock, 0LL, 1);
        LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
        v52 = 192 * v51;
        v53 = *(_QWORD *)(SpinLock[3] + 128);
        v54 = (unsigned int)(*(_DWORD *)(192 * v51 + v53 + 76) - 1);
        *(_DWORD *)(v52 + v53 + 76) = v54;
      }
      else
      {
        TcpCleanupTimerTcb((__int64)v50, (__int64)SpinLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v46 >= 3 && v46 != 10 )
      {
        v54 = a2 + 0x80000000;
        if ( (v54 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( unk_1402338A1 < 0 )
          {
            v55 = SpinLock[3];
            v56 = SpinLock[15] & 8;
            if ( !v56 )
            {
              v11 = *(_WORD *)(v55 + 24);
              v78 = v11;
            }
            v57 = v56 != 0;
            InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v55 + 24),
              v56 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
            SOCKADDR_SIZE(v11);
            InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v57, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
            v58 = SOCKADDR_SIZE(v78);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(SpinLock[3] + 24),
              v58,
              SpinLock);
            LockArray_high = v79;
          }
          LOBYTE(v52) = ~(16 * *((_BYTE *)SpinLock + 124)) & 0x10 | 4;
          TcpTcbHeaderSend(SpinLock, v52, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
      }
      if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
      {
        v54 = SpinLock[115];
        if ( v54 )
        {
          v54 = *(_QWORD *)(v54 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v54 + 24) + 108LL));
        }
      }
      if ( v46 )
      {
        if ( v46 < 4 )
        {
          LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v54 + *(_QWORD *)(SpinLock[3] + 128) + 8);
          v4 = (*((_BYTE *)SpinLock + 124) & 1) != 0;
          if ( (SpinLock[15] & 1) != 0 )
          {
            if ( SpinLock[85] )
            {
              TcpCreateAndConnectTcbComplete(SpinLock, a2);
            }
          }
          else if ( v46 == 3 )
          {
            if ( _bittest16((const signed __int16 *)SpinLock + 402, 8u) )
            {
              if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]) == 1 )
              {
                v59 = SpinLock[103];
                v94 = SpinLock[83];
                v95 = *((_DWORD *)SpinLock + 168);
                v96 = 0;
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v59 + 216) + 24LL))(
                  *(_QWORD *)(v59 + 224),
                  &v94);
                ExReleaseRundownProtection((PEX_RUNDOWN_REF)SpinLock[103]);
              }
              *((_WORD *)SpinLock + 402) &= ~0x100u;
            }
            SpinLock[83] = 0LL;
          }
          goto LABEL_102;
        }
        if ( v46 == 4 || (HIDWORD(v54) = 0, v46 == 7) )
        {
          LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
          v60 = 192 * v54;
          v61 = *(_QWORD *)(SpinLock[3] + 128);
          v62 = (unsigned int)(*(_DWORD *)(192 * v54 + v61 + 16) - 1);
          *(_DWORD *)(v60 + v61 + 16) = v62;
          LODWORD(v62) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v62 + *(_QWORD *)(SpinLock[3] + 128) + 12);
        }
      }
      v4 = 0;
LABEL_102:
      if ( (a3 & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 1) == 0 )
      {
        TcpNotifyAbortDelivery(SpinLock);
      }
      TcpFlushTcbSend(SpinLock, a2, LockArray_high);
      if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
      {
        TcpFlushTcbInput(v63);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      if ( TcpHasRequestReceive((__int64)SpinLock) )
      {
        TcpFlushRequestReceive(v64, a2);
      }
      TcpSendTrackerUnInit((_RTL_RB_TREE *)(SpinLock + 121));
      if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 4) != 0 )
          {
            LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 34);
            v97 = (unsigned __int64)SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v97,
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
        if ( v46 == 6 || v46 <= 2 || v46 >= 10 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        TcpDisconnectTcbComplete(SpinLock, a2);
      }
      TcpAbortTcbComplete(SpinLock);
      return v4;
    }
    LOBYTE(v16) = 0;
    v17 = 0LL;
    v18 = 0LL;
    if ( (unk_1402338A1 & 0x20) != 0 )
    {
      v19 = 23;
      if ( (SpinLock[15] & 8) == 0 )
      {
        v19 = *(_WORD *)(SpinLock[3] + 24);
      }
      v16 = SOCKADDR_SIZE(v19);
      v23 = InetFormatLocalSockAddrAtDispatchLevel(v22, (v21 & 8) != 0, *v20, *((_WORD *)SpinLock + 58));
      v24 = SpinLock[4];
      v17 = v23;
      v71 = *((_WORD *)SpinLock + 59);
      v25 = *(const IN_ADDR **)(v24 + 16);
      BugCheckParameter4a.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v24 + 8);
      LOBYTE(v24) = (SpinLock[15] & 8) != 0;
      v26 = *(_WORD *)(SpinLock[3] + 24);
      v83 = v23;
      v27 = InetFormatSockAddrAtDispatchLevel(v26, v24, 1, v25, BugCheckParameter4a, v71);
      v80 = (__int64)v27;
      v18 = v27;
      if ( dword_140229424 )
      {
        if ( TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 || (v91 = 0LL, (unk_1402338A1 & 0x20) == 0) )
        {
          v18 = v27;
        }
        else
        {
          v28 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v29 = (_KPROCESS *)SpinLock[106];
          v30 = v28;
          v91 = (unsigned __int64)SpinLock;
          v31 = PsGetProcessStartKey(v29);
          v76 = v30;
          v17 = v83;
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SHUTDOWN_TCB_V1,
            (const GUID *)&v91,
            v16,
            (__int64)v83,
            v16,
            v80,
            a2,
            v76,
            0,
            (char)SpinLock,
            v31);
          v18 = (const void *)v80;
        }
      }
    }
    if ( a4 && a2 < 0 )
    {
      if ( (_BYTE)v16 )
      {
        TcpRecentFailureTrace(v16, v17, v16, v18, (_KPROCESS *)SpinLock[106], a2, *((_DWORD *)SpinLock + 28), a4);
      }
      else
      {
        v32 = SpinLock[3];
        v33 = SpinLock[15] & 8;
        if ( !v33 )
        {
          v11 = *(_WORD *)(v32 + 24);
        }
        v34 = v33 != 0;
        v77 = v11;
        v35 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v32 + 24),
                v33 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v36 = SOCKADDR_SIZE(v11);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v34, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
        v37 = SOCKADDR_SIZE(v77);
        TcpRecentFailureTrace(v37, v38, v36, v35, (_KPROCESS *)SpinLock[106], a2, *((_DWORD *)SpinLock + 28), a4);
      }
    }
    if ( (*((_BYTE *)SpinLock + 797) & 0x20) == 0
      || (SpinLock[15] & 1) == 0
      || (v39 = *((_WORD *)SpinLock + 64), v40 = v39 & 0x1F, (v39 & 0x1F) == 0)
      || v40 == 19 )
    {
LABEL_56:
      InetSetPathInfoRttAf(SpinLock[3], SpinLock[4], *((_DWORD *)SpinLock + 178) >> 3);
      LockArray_high = v79;
      v11 = 23;
      goto LABEL_57;
    }
    v89 = 0;
    CurrentTime.QuadPart = 0LL;
    switch ( v40 )
    {
      case 21:
        v88 = 1;
        break;
      case 22:
        v10 = 7LL;
        v88 = 7;
        break;
      case 16:
        v88 = 2;
        break;
      case 18:
        v88 = 3;
        break;
      default:
        if ( a2 == -1073741643 )
        {
          v88 = 4;
        }
        else if ( SpinLock[64] )
        {
          if ( a2 != -1073741247 || !SpinLock[57] )
          {
            v10 = 7LL;
            v88 = 0;
            v41 = 0;
            if ( v40 != 7 )
            {
              v41 = -1073741267;
            }
            goto LABEL_49;
          }
          v88 = 6;
        }
        else
        {
          v88 = 5;
        }
        break;
    }
    v41 = -1073741823;
LABEL_49:
    if ( dword_140229424 )
    {
      v92 = 0LL;
      if ( unk_1402338AB < 0 )
      {
        LODWORD(v75) = v41;
        LODWORD(v74) = a2;
        v72 = SpinLock[64];
        LODWORD(BugCheckParameter4) = v39 & 0x1F;
        v92 = (unsigned __int64)SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v10,
          (const GUID *)&v92,
          SpinLock,
          BugCheckParameter4,
          v72,
          v74,
          v75);
      }
    }
    v85[1] = SpinLock[64];
    v42 = SpinLock[16] & 0x1F;
    v86 = a2;
    v87 = v42;
    KeQuerySystemTimePrecise(&CurrentTime);
    v43 = SpinLock[4];
    v44 = SpinLock[3];
    v85[0] = (__int64)(CurrentTime.QuadPart - SpinLock[109]) / 10000;
    v45 = *(void (__fastcall **)(__int64, __int64, int, __int64))(*(_QWORD *)(v44 + 48) + 304LL);
    if ( v45 )
    {
      if ( v45 == IpNlpFeatureFallbackUpdate )
      {
        IpNlpFeatureFallbackUpdate(v43, 0LL, v41, (__int64)v85);
      }
      else
      {
        v45(v43, 0LL, v41, (__int64)v85);
      }
    }
    goto LABEL_56;
  }
  if ( (v7 & 0x100000) != 0 )
  {
    v65 = SpinLock + 69;
  }
  else
  {
    v65 = (PKSPIN_LOCK)SpinLock[82];
  }
  v66 = *v65;
  if ( (*(_BYTE *)v66 & 1) == 0 )
  {
    v67 = *(_BYTE *)v66 | 1;
    *(_DWORD *)(v66 + 4) = a2;
    *(_BYTE *)v66 = v67;
    *(_DWORD *)(v66 + 16) = a4;
  }
  return v4;
}
