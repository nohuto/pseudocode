/*
 * XREFs of ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateStatusWrapper@@YAXPEAX@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFilterIndicatePMCapabilities@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicatePMOffloadReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicateWoLPatternReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateTimestampChange@@YAEPEAU_NDIS_FILTER_BLOCK@@HPEAXK@Z
 *     ?ndisGetHigherFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisIfUpdateCurrentMacAddress@@YA_NPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateL2MtuSize@@YA_NPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMAllocateMiniportOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     __security_check_cookie
 *     ndisFIndicateNicSwitchCapabilitiesChange
 *     ndisFIndicateReceiveFilterCapabilitiesChange
 *     ndisFIndicateSriovCapabilitiesChange
 *     NdisMSleep
 */

void __fastcall ndisFIndicateStatusInternal(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  int StatusCode; // edi
  _NDIS_MINIPORT_BLOCK *Miniport; // r13
  char v6; // bl
  __int64 *StatusBuffer; // r15
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectStateIndicateUp; // edx
  _NET_IF_MEDIA_CONNECT_STATE v9; // ecx
  KIRQL v10; // dl
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rax
  struct _NDIS_FILTER_BLOCK *v12; // rbx
  KSPIN_LOCK *p_Lock; // r12
  unsigned int Flags; // eax
  struct _NDIS_STATUS_INDICATION *v15; // r14
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // edx
  _NET_IF_MEDIA_CONNECT_STATE v17; // ecx
  char v18; // di
  KIRQL v19; // dl
  unsigned int v20; // eax
  _NET_IF_MEDIA_CONNECT_STATE v21; // edx
  int v22; // ecx
  char v23; // bl
  char v24; // al
  int v25; // eax
  char v26; // al
  unsigned __int8 v27; // [rsp+20h] [rbp-50h] BYREF
  char v28; // [rsp+21h] [rbp-4Fh]
  int v29; // [rsp+24h] [rbp-4Ch]
  unsigned int StatusBufferSize; // [rsp+28h] [rbp-48h]
  struct _NDIS_STATUS_INDICATION *v31; // [rsp+30h] [rbp-40h]
  __int64 v32; // [rsp+38h] [rbp-38h] BYREF
  _NET_IF_MEDIA_DUPLEX_STATE MediaDuplexStateIndicateUp; // [rsp+40h] [rbp-30h]
  int v34; // [rsp+44h] [rbp-2Ch]
  unsigned __int64 XmitLinkSpeedIndicateUp; // [rsp+48h] [rbp-28h]
  unsigned __int64 RcvLinkSpeedIndicateUp; // [rsp+50h] [rbp-20h]
  _NDIS_SUPPORTED_PAUSE_FUNCTIONS PauseFunctionsIndicateUp; // [rsp+58h] [rbp-18h]
  unsigned int AutoNegotiationFlagsIndicateUp; // [rsp+5Ch] [rbp-14h]

  StatusCode = a2->StatusCode;
  Miniport = a1->Miniport;
  v6 = 1;
  StatusBuffer = (__int64 *)a2->StatusBuffer;
  StatusBufferSize = a2->StatusBufferSize;
  v31 = a2;
  LOBYTE(v29) = 0;
  v28 = 0;
  if ( StatusCode == 1073873072 )
  {
    if ( a2->SourceHandle != (void *)0x140000000LL )
    {
      return;
    }
    ndisIfUpdateCurrentMacAddress(a1->IfBlock, (const struct _IF_PHYSICAL_ADDRESS_LH *)StatusBuffer);
  }
  else if ( StatusCode == 1073873073 )
  {
    if ( a2->SourceHandle != (void *)0x140000000LL )
    {
      return;
    }
    ndisIfUpdateL2MtuSize(a1->IfBlock, *(_DWORD *)StatusBuffer);
  }
  v34 = 0;
  MediaDuplexStateIndicateUp = a1->MediaDuplexStateIndicateUp;
  XmitLinkSpeedIndicateUp = a1->XmitLinkSpeedIndicateUp;
  RcvLinkSpeedIndicateUp = a1->RcvLinkSpeedIndicateUp;
  PauseFunctionsIndicateUp = a1->PauseFunctionsIndicateUp;
  AutoNegotiationFlagsIndicateUp = a1->AutoNegotiationFlagsIndicateUp;
  v32 = 2621824LL;
  v27 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->LockThread = KeGetCurrentThread();
  switch ( StatusCode )
  {
    case 1073807372:
      HIDWORD(v32) = 2;
      break;
    case 1073807371:
      HIDWORD(v32) = 1;
      break;
    case 1073807383:
      goto LABEL_6;
    default:
      goto LABEL_67;
  }
  a2->StatusCode = 1073807383;
  a2->StatusBuffer = &v32;
  StatusBuffer = &v32;
  a2->StatusBufferSize = 40;
  StatusCode = 1073807383;
  StatusBufferSize = 40;
LABEL_6:
  MediaConnectStateIndicateUp = a1->MediaConnectStateIndicateUp;
  v9 = *((_DWORD *)StatusBuffer + 1);
  if ( MediaConnectStateIndicateUp != v9 )
  {
    if ( v9 == MediaConnectStateConnected )
    {
      v28 = 1;
    }
    else
    {
      v25 = (unsigned __int8)v29;
      if ( MediaConnectStateIndicateUp == MediaConnectStateConnected )
      {
        v25 = 1;
      }
      v29 = v25;
    }
  }
  a1->MediaConnectStateIndicateUp = v9;
  a1->MediaDuplexStateIndicateUp = *((_DWORD *)StatusBuffer + 2);
  a1->XmitLinkSpeedIndicateUp = StatusBuffer[2];
  a1->RcvLinkSpeedIndicateUp = StatusBuffer[3];
  a1->PauseFunctionsIndicateUp = *((_DWORD *)StatusBuffer + 8);
  a1->AutoNegotiationFlagsIndicateUp = *((_DWORD *)StatusBuffer + 9);
  a1->IfBlock->MediaConnectState = v9;
  a1->IfBlock->MediaDuplexState = a1->MediaDuplexStateIndicateUp;
  a1->IfBlock->RcvLinkSpeed = a1->RcvLinkSpeedIndicateUp;
  a1->IfBlock->XmitLinkSpeed = a1->XmitLinkSpeedIndicateUp;
LABEL_67:
  switch ( StatusCode )
  {
    case 1073872912:
    case 1073872928:
      v26 = ndisFIndicateReceiveFilterCapabilitiesChange((__int64)a1, (__int64)a2);
      goto LABEL_71;
    case 1073872960:
    case 1073872976:
      v26 = ndisFIndicateNicSwitchCapabilitiesChange((__int64)a1, (__int64)a2);
      goto LABEL_71;
    case 1073872978:
    case 1073872980:
      v26 = ndisFIndicateSriovCapabilitiesChange((__int64)a1, (__int64)a2);
LABEL_71:
      v6 = v26;
      break;
    default:
      break;
  }
  v10 = v27;
  a1->LockThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v10);
  if ( v6 )
  {
    HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef(Miniport, a1, 8u);
    v12 = HigherFilterWithPnpRef;
    if ( HigherFilterWithPnpRef )
    {
      p_Lock = &HigherFilterWithPnpRef->Lock;
      while ( 1 )
      {
        v27 = KeAcquireSpinLockRaiseToDpc(p_Lock);
        v12->LockThread = KeGetCurrentThread();
        Flags = v12->Flags;
        v12->LockThread = 0LL;
        if ( (Flags & 0x2000) == 0 )
        {
          break;
        }
        KeReleaseSpinLock(p_Lock, v27);
        if ( KeGetCurrentIrql() == 2 )
        {
          KeStallExecutionProcessor(1u);
        }
        else
        {
          NdisMSleep(0x32u);
        }
      }
      v12->Flags |= 0x2000u;
      KeReleaseSpinLockFromDpcLevel(p_Lock);
      v15 = v31;
      switch ( StatusCode )
      {
        case 1073807383:
          if ( StatusBuffer && StatusBufferSize >= 0x28 )
          {
            MediaConnectState = v12->MediaConnectState;
            v17 = *((_DWORD *)StatusBuffer + 1);
            v18 = v29;
            if ( MediaConnectState != v17 )
            {
              if ( v17 == MediaConnectStateConnected )
              {
                v28 = 1;
              }
              else if ( MediaConnectState == MediaConnectStateConnected )
              {
                v18 = 1;
              }
            }
            v12->MediaConnectState = v17;
            v12->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
            v12->RcvLinkSpeed = StatusBuffer[3];
            v12->XmitLinkSpeed = StatusBuffer[2];
            v12->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
            v12->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
            goto LABEL_18;
          }
LABEL_53:
          v18 = v29;
LABEL_18:
          ndisFIndicateStatusToFilter(v12, v15);
          if ( v18 )
          {
            ndisSwapFilterHandlersForMediaDisconnect(Miniport, a1, v12);
          }
          if ( v28 )
          {
            ndisRestoreFilterHandlersForMediaDisconnect(Miniport, a1, v12);
          }
          goto LABEL_22;
        case 1073872902:
          v24 = ndisFIndicateOffloadChange(v12, (unsigned __int16 *)StatusBuffer, StatusBufferSize);
          break;
        case 1073938515:
          ndisFilterIndicatePMCapabilities(v12, v31);
          goto LABEL_53;
        case 1073938513:
          v24 = ndisFilterIndicateWoLPatternReject(v12, v31);
          break;
        case 1073938514:
          v24 = ndisFilterIndicatePMOffloadReject(v12, v31);
          break;
        default:
          if ( (unsigned int)(StatusCode - 1074073600) > 1 )
          {
            goto LABEL_53;
          }
          v24 = ndisFIndicateTimestampChange(v12, StatusCode, (unsigned __int16 *)StatusBuffer, StatusBufferSize);
          break;
      }
      if ( !v24 )
      {
LABEL_22:
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(v12);
        v19 = v27;
        v12->Flags &= ~0x2000u;
        v12->LockThread = 0LL;
        KeReleaseSpinLock(p_Lock, v19);
        ndisDereferenceRef(&v12->PnPRef.SpinLock, 8u);
        return;
      }
      goto LABEL_53;
    }
    ndisMAcquireStInLockWithSpinLock(Miniport, &v27);
    v20 = StatusBufferSize;
    if ( StatusCode == 1073807383 )
    {
      if ( StatusBuffer )
      {
        if ( StatusBufferSize >= 0x28 )
        {
          v21 = Miniport->MediaConnectState;
          v22 = *((_DWORD *)StatusBuffer + 1);
          if ( v21 != v22 )
          {
            if ( v21 == MediaConnectStateConnected )
            {
              a2->Flags |= 2u;
              ndisIndicateStatusInternal(Miniport, a2);
              v23 = v28;
LABEL_56:
              ndisSwapFilterHandlersForMediaDisconnect(Miniport, a1, 0LL);
LABEL_33:
              if ( v23 )
              {
                ndisRestoreFilterHandlersForMediaDisconnect(Miniport, a1, 0LL);
              }
              goto LABEL_35;
            }
            if ( v22 == 1 )
            {
              a2->Flags |= 2u;
              v23 = 1;
LABEL_32:
              ndisIndicateStatusInternal(Miniport, a2);
              if ( !(_BYTE)v29 )
              {
                goto LABEL_33;
              }
              goto LABEL_56;
            }
          }
        }
      }
    }
    a2->Flags |= 2u;
    if ( StatusCode != 1073872902 )
    {
LABEL_31:
      v23 = v28;
      goto LABEL_32;
    }
    if ( v20 >= 0x70
      && *(_BYTE *)StatusBuffer == 0xA7
      && *((_WORD *)StatusBuffer + 1) >= 0x70u
      && *((_BYTE *)StatusBuffer + 1) )
    {
      if ( Miniport->Offload )
      {
        goto LABEL_31;
      }
      ndisMAllocateMiniportOffload(Miniport);
    }
LABEL_35:
    ndisMReleaseStInLockAndSpinLock(Miniport, v27);
  }
}
