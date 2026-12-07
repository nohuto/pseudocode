/*
 * XREFs of ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisDoOidRequests@@YAXPEAX@Z
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 *     ?ndisCancelIdleRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxptdq_EtwWriteTransfer
 *     McTemplateK0jqxqdq_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_Dqqd
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMDoOidRequest(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int64 *p_Lock; // r13
  _NDIS_OID_REQUEST *p_Blink; // rbp
  _LIST_ENTRY *Flink; // rbx
  KIRQL v5; // r8
  unsigned int WSyncFlags; // edx
  _LIST_ENTRY *p_OidRequestList; // rcx
  bool v8; // zf
  _LIST_ENTRY *v9; // rax
  KIRQL v10; // al
  _KEVENT *AllRequestsCompletedEvent; // rsi
  int Oid; // r12d
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // si
  KIRQL v17; // al
  KIRQL v18; // r15
  unsigned int Flags; // ecx
  int v20; // ebx
  NDIS_REQUEST_TYPE RequestType; // ecx
  unsigned int PnPFlags; // edx
  _DEVICE_POWER_STATE v23; // r14d
  unsigned __int64 *p_PowerStateLock; // rsi
  KIRQL v25; // al
  unsigned __int64 *v26; // rcx
  char v27; // r15
  struct _NDIS_SELECTIVE_SUSPEND *v28; // rbx
  KIRQL v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // r14
  __int16 v33; // r15
  KIRQL v34; // al
  int v35; // ecx
  KIRQL v36; // bl
  __int64 v37; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *v38; // rsi
  struct NDISWATCHDOG__ *ArmedWatchdog; // rbx
  KIRQL v40; // dl
  struct _NDIS_SELECTIVE_SUSPEND *v41; // rsi
  unsigned int v42; // ebx
  KIRQL v43; // al
  KIRQL v44; // r14
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-98h]
  char v51[8]; // [rsp+30h] [rbp-88h]
  _KTIMER Timer; // [rsp+50h] [rbp-68h] BYREF
  _NDIS_OID_REQUEST *v53; // [rsp+C0h] [rbp+8h] BYREF

  p_Lock = &a1->Lock;
  while ( 1 )
  {
    LODWORD(v53) = -1073741823;
    p_Blink = 0LL;
    Flink = 0LL;
    v5 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    WSyncFlags = a1->WSyncFlags;
    a1->MiniportThread = KeGetCurrentThread();
    if ( (WSyncFlags & 1) != 0 )
    {
      goto LABEL_12;
    }
    p_OidRequestList = &a1->OidRequestList;
    Flink = a1->OidRequestList.Flink;
    if ( Flink != &a1->OidRequestList && (a1->PnPFlags & 0x20000) == 0 )
    {
      a1->WSyncFlags = WSyncFlags | 1;
      if ( Flink->Blink != p_OidRequestList || (v9 = Flink->Flink, Flink->Flink->Blink != Flink) )
      {
        __fastfail(3u);
      }
      p_OidRequestList->Flink = v9;
      p_Blink = (_NDIS_OID_REQUEST *)&Flink[-5].Blink;
      v9->Blink = p_OidRequestList;
      a1->ProcessedOidRequest = (_NDIS_OID_REQUEST *)&Flink[-5].Blink;
LABEL_12:
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(p_Lock, v5);
      goto LABEL_13;
    }
    v8 = (a1->PnPFlags & 0x20000) == 0;
    a1->MiniportThread = 0LL;
    if ( v8 )
    {
      KeReleaseSpinLock(p_Lock, v5);
    }
    else
    {
      KeReleaseSpinLock(p_Lock, v5);
      ndisCancelOidRequestOnMiniport(a1, 0LL, 1);
    }
    Flink = 0LL;
LABEL_13:
    v10 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    AllRequestsCompletedEvent = a1->AllRequestsCompletedEvent;
    a1->MiniportThread = 0LL;
    if ( AllRequestsCompletedEvent )
    {
      a1->AllRequestsCompletedEvent = 0LL;
      KeReleaseSpinLock(p_Lock, v10);
      KeSetEvent(AllRequestsCompletedEvent, 0, 0);
    }
    else
    {
      KeReleaseSpinLock(p_Lock, v10);
    }
    if ( !Flink )
    {
      break;
    }
    Oid = p_Blink->DATA.QUERY_INFORMATION.Oid;
    v13 = ndisPreProcessOid(a1, p_Blink, a1->Header.Type, (int *)&v53);
    v16 = v13;
    if ( (byte_140120101 & 0x40) != 0 )
    {
      McTemplateK0jqxptdq_EtwWriteTransfer(
        a1->IfIndex,
        v14,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        (char)p_Blink,
        v13,
        (char)v53,
        Oid);
    }
    if ( v16 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v51[4] = HIDWORD(p_Blink);
        WPP_RECORDER_SF_Dqqd(WPP_GLOBAL_Control->AutoLogContext, v14, v15, 0x14u, (int)Timeout);
      }
    }
    else
    {
      v17 = KeAcquireSpinLockRaiseToDpc(p_Lock);
      a1->MiniportThread = KeGetCurrentThread();
      v18 = v17;
      Flags = a1->Flags;
      LODWORD(v53) = 0;
      if ( (Flags & 0x80000) != 0 )
      {
        v20 = -1073676275;
        goto LABEL_118;
      }
      RequestType = p_Blink->RequestType;
      if ( RequestType == NdisRequestQueryStatistics
        && ((a1->PnPFlags & 0x800) != 0 || a1->CurrentDevicePowerState > PowerDeviceD0) )
      {
        v20 = -2147483633;
        goto LABEL_118;
      }
      PnPFlags = a1->PnPFlags;
      if ( (PnPFlags & 0x100) != 0 )
      {
        v20 = -1073676280;
        goto LABEL_118;
      }
      if ( (PnPFlags & 0x20000) == 0
        && ((unsigned int)(a1->DriverPowerState - 2) > 2 || p_Blink->DATA.QUERY_INFORMATION.Oid == -50265855) )
      {
        ++a1->RequestCount;
        a1->PendingOidRequest = p_Blink;
        if ( p_Blink->DATA.QUERY_INFORMATION.Oid == -50265855
          && p_Blink->RequestType == NdisRequestSetInformation
          && p_Blink->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
        {
          v23 = *(_DWORD *)p_Blink->DATA.QUERY_INFORMATION.InformationBuffer;
          if ( (unsigned int)(v23 - 1) <= 3 )
          {
            a1->MiniportThread = 0LL;
            KeReleaseSpinLock(p_Lock, v17);
            p_PowerStateLock = &a1->PowerStateLock;
            v25 = KeAcquireSpinLockRaiseToDpc(&a1->PowerStateLock);
            if ( a1->PendingReturnNBLCount )
            {
              do
              {
                KeReleaseSpinLock(&a1->PowerStateLock, v25);
                memset(&Timer, 0, sizeof(Timer));
                KeInitializeTimerEx(&Timer, SynchronizationTimer);
                KeSetTimer(&Timer, (LARGE_INTEGER)-500LL, 0LL);
                KeWaitForSingleObject(&Timer, Executive, 0, 0, 0LL);
                v25 = KeAcquireSpinLockRaiseToDpc(&a1->PowerStateLock);
              }
              while ( a1->PendingReturnNBLCount );
              p_PowerStateLock = &a1->PowerStateLock;
            }
            a1->PrevDriverPowerState = a1->DriverPowerState;
            a1->DriverPowerState = v23;
            KeReleaseSpinLock(p_PowerStateLock, v18);
            v18 = KeAcquireSpinLockRaiseToDpc(p_Lock);
            a1->MiniportThread = KeGetCurrentThread();
          }
        }
        if ( (a1->Flags & 0x20000) != 0 )
        {
          LODWORD(Flink[1].Flink) |= 0x2000u;
        }
        LODWORD(Flink[1].Flink) |= 0x10000u;
        v26 = &a1->Lock;
        a1->MiniportThread = 0LL;
        if ( a1->MajorNdisVersion < 6u )
        {
          KeReleaseSpinLockFromDpcLevel(v26);
          v20 = ndisMOidRequestToRequest(a1, p_Blink, v46);
          KeAcquireSpinLockAtDpcLevel(p_Lock);
        }
        else
        {
          KeReleaseSpinLock(v26, v18);
          if ( (a1->Flags & 0x20000) != 0 )
          {
            v20 = a1->DriverHandle->CoOidRequestHandler(a1->MiniportAdapterContext, 0LL, p_Blink);
          }
          else if ( (a1->Flags & 0x80u) == 0 )
          {
            if ( a1->SelectiveSuspend )
            {
              if ( (a1->Flags & 0x80u) == 0 )
              {
                SelectiveSuspend = a1->SelectiveSuspend;
                v33 = 0;
                v53 = p_Blink;
                while ( 1 )
                {
                  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
                  v35 = *((_DWORD *)SelectiveSuspend + 126);
                  v36 = v34;
                  if ( (v35 & 0x14) == 0 || (v35 & 0x200) != 0 )
                  {
                    break;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v34);
                  if ( !v33 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v51 = 33;
                      WPP_RECORDER_SF_qL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        4u,
                        0xFu,
                        0x25u,
                        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
                        a1,
                        *(_QWORD *)v51);
                    }
                    if ( (byte_140120101 & 8) != 0 )
                    {
                      LODWORD(Timeout) = 33;
                      McTemplateK0qq_EtwWriteTransfer(
                        v37,
                        (const EVENT_DESCRIPTOR *)">(",
                        &a1->InterfaceGuid,
                        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
                        (__int64)Timeout);
                    }
                  }
                  v38 = a1->SelectiveSuspend;
                  ArmedWatchdog = ndisAllocateArmedWatchdog(
                                    (unsigned int *)&a1->Header.Type,
                                    38,
                                    a1->DriverHandle->CancelIdleNotificationHandler,
                                    0x2710u,
                                    0LL);
                  ndisCancelIdleRequest(a1, 0x21u, Oid);
                  ndisWaitForEventThenDisarmWatchdog(ArmedWatchdog, (struct _KEVENT *)((char *)v38 + 200));
                  v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v38);
                  if ( (*((_DWORD *)v38 + 126) & 0x410) == 0x10 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)v38, v40);
                    ndisWaitForKernelObject((char *)v38 + 248);
                  }
                  else
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)v38, v40);
                  }
                  if ( ArmedWatchdog != (struct NDISWATCHDOG__ *)-1LL )
                  {
                    ndisFreeWatchdog(ArmedWatchdog);
                  }
                  ++v33;
                }
                ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, 33, Oid);
                ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, 0x21u, Oid);
                KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v36);
                p_Blink = v53;
                p_Lock = &a1->Lock;
              }
              else
              {
                v27 = 0;
                v28 = a1->SelectiveSuspend;
                v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v28);
                if ( (*((_DWORD *)v28 + 128)
                   || *((_DWORD *)v28 + 129)
                   || *((_DWORD *)v28 + 132)
                   || *((_DWORD *)v28 + 133)
                   || *((_DWORD *)v28 + 130)
                   || *((_DWORD *)v28 + 131)
                   || *((_DWORD *)v28 + 144)
                   || *((_DWORD *)v28 + 127))
                  && KeReadStateEvent((PRKEVENT)((char *)v28 + 272)) )
                {
                  ndisIncrementSyncIdleCountersLocked((__int64)v28, 33, Oid);
                  ndisSelectiveSuspendSetResumeBusyReason(v28, 0, 0x21u, Oid);
                  KeReleaseSpinLock((PKSPIN_LOCK)v28, v29);
                }
                else
                {
                  if ( !*((_DWORD *)v28 + 128)
                    && !*((_DWORD *)v28 + 129)
                    && !*((_DWORD *)v28 + 132)
                    && !*((_DWORD *)v28 + 133)
                    && !*((_DWORD *)v28 + 130)
                    && !*((_DWORD *)v28 + 131)
                    && !*((_DWORD *)v28 + 144)
                    && !*((_DWORD *)v28 + 127) )
                  {
                    v27 = 1;
                    KeClearEvent((PRKEVENT)((char *)v28 + 272));
                  }
                  ndisIncrementSyncIdleCountersLocked((__int64)v28, 33, Oid);
                  KeReleaseSpinLock((PKSPIN_LOCK)v28, v29);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v51 = 33;
                    WPP_RECORDER_SF_qL(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0xFu,
                      0x26u,
                      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
                      a1,
                      *(_QWORD *)v51);
                  }
                  if ( (byte_140120101 & 8) != 0 )
                  {
                    LODWORD(Timeout) = 33;
                    McTemplateK0qq_EtwWriteTransfer(
                      v31,
                      (const EVENT_DESCRIPTOR *)">(",
                      &a1->InterfaceGuid,
                      (a1->NetLuid.Value >> 24) & 0xFFFFFF,
                      (__int64)Timeout);
                  }
                  if ( v27 )
                  {
                    LOBYTE(v30) = 1;
                    ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, v30, 0);
                  }
                  else
                  {
                    KeWaitForSingleObject((char *)v28 + 272, Executive, 0, 0, 0LL);
                  }
                }
              }
            }
            LODWORD(v53) = ndisMInvokeOidRequest(a1, p_Blink);
            v20 = (int)v53;
            if ( (_DWORD)v53 != 259 )
            {
              v41 = a1->SelectiveSuspend;
              if ( v41 )
              {
                v42 = a1->Flags;
                v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->SelectiveSuspend);
                *((_DWORD *)v41 + 128) &= ~1u;
                v44 = v43;
                if ( (v42 & 0x80u) != 0
                  && !*((_DWORD *)v41 + 128)
                  && !*((_DWORD *)v41 + 129)
                  && !*((_DWORD *)v41 + 132)
                  && !*((_DWORD *)v41 + 133)
                  && !*((_DWORD *)v41 + 130)
                  && !*((_DWORD *)v41 + 131)
                  && !*((_DWORD *)v41 + 144)
                  && !*((_DWORD *)v41 + 127) )
                {
                  CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
                  CxBlockFromMiniport->Chars.EvtCxPowerDereference(a1->MiniportAdapterContext);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)v41, v44);
                v20 = (int)v53;
              }
            }
          }
          else
          {
            v20 = ndisMInvokeOidRequest(a1, p_Blink);
          }
          v18 = KeAcquireSpinLockRaiseToDpc(p_Lock);
        }
        --a1->RequestCount;
        if ( v20 != 259 )
        {
          p_Blink = a1->PendingOidRequest;
          a1->PendingOidRequest = 0LL;
        }
        goto LABEL_118;
      }
      if ( (RequestType & 0xFFFFFFFD) == 0 )
      {
        p_Blink->DATA.QUERY_INFORMATION.BytesWritten = 0;
LABEL_117:
        v20 = -1073741823;
        goto LABEL_118;
      }
      if ( RequestType != NdisRequestSetInformation )
      {
        if ( RequestType != NdisRequestMethod )
        {
          v20 = (int)v53;
          goto LABEL_118;
        }
        p_Blink->DATA.METHOD_INFORMATION.BytesRead = 0;
        goto LABEL_117;
      }
      v20 = -1071448017;
      if ( (PnPFlags & 0x20000) != 0 )
      {
        v20 = -1073741823;
      }
      p_Blink->DATA.QUERY_INFORMATION.BytesWritten = p_Blink->DATA.QUERY_INFORMATION.InformationBufferLength;
LABEL_118:
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(p_Lock, v18);
      if ( v20 != 259 && p_Blink )
      {
        memset(&Timer, 0, 48);
        if ( (byte_140120101 & 0x40) != 0 )
        {
          McTemplateK0jqxqdq_EtwWriteTransfer(
            3221225473LL,
            &CompletingOidRequestMiniportEx,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            a1->IfIndex,
            a1->NetLuid.Value,
            p_Blink->DATA.QUERY_INFORMATION.Oid,
            v20);
        }
        Timer.TimerListEntry.Flink = (_LIST_ENTRY *)p_Blink;
        LODWORD(Timer.TimerListEntry.Blink) = v20;
        *(_QWORD *)&Timer.Header.Lock = a1;
        ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&Timer, v47, v48, v49);
      }
    }
  }
}
