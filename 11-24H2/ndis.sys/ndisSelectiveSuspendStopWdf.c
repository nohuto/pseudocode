/*
 * XREFs of ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callers:
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 *     ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ndisIsPowerReferencedForSelectiveSuspend@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@E@Z
 *     ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisSelectiveSuspendStopWdf(struct _NDIS_FILTER_BLOCK *a1, signed int a2)
{
  _NDIS_OID_REQUEST *PendingOidRequest; // rbx
  char v5; // si
  KIRQL v6; // r14
  char v7; // r15
  __int64 v8; // rdx

  PendingOidRequest = a1[3].PendingOidRequest;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&PendingOidRequest->Header.Type);
  v7 = !ndisIsPowerReferencedForSelectiveSuspend((struct _NDIS_SELECTIVE_SUSPEND *)PendingOidRequest, 1);
  if ( !PendingOidRequest[2].DATA.QUERY_INFORMATION.Oid
    && !*(&PendingOidRequest[2].DATA.METHOD_INFORMATION.Oid + 1)
    && !PendingOidRequest[2].DATA.QUERY_INFORMATION.InformationBufferLength
    && !PendingOidRequest[2].DATA.QUERY_INFORMATION.BytesWritten
    && !LODWORD(PendingOidRequest[2].DATA.METHOD_INFORMATION.InformationBuffer)
    && !HIDWORD(PendingOidRequest[2].DATA.METHOD_INFORMATION.InformationBuffer)
    && !*(_DWORD *)&PendingOidRequest[2].NdisReserved[24]
    && !HIDWORD(PendingOidRequest[2].RequestHandle) )
  {
    v5 = 1;
    KeClearEvent((PRKEVENT)&PendingOidRequest[1].DATA);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0x23u,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      a1,
      a2);
  }
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x40u;
        break;
      case 8:
        ++PendingOidRequest[2].DATA.QUERY_INFORMATION.BytesNeeded;
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x80u;
        break;
      case 11:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x400u;
        break;
      case 13:
        ++PendingOidRequest[2].DATA.METHOD_INFORMATION.BytesWritten;
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x1000u;
        break;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 6:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x20u;
        break;
      case 1:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 1u;
        break;
      case 2:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 2u;
        break;
      case 3:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 4u;
        LODWORD(PendingOidRequest[2].RequestHandle) |= 0x400u;
        break;
      case 4:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 8u;
        break;
      case 5:
        HIDWORD(PendingOidRequest[2].RequestHandle) |= 0x10u;
        break;
    }
  }
  ndisSelectiveSuspendSetResumeBusyReason(PendingOidRequest, v7, a2, 0);
  if ( !v5 && KeReadStateEvent((PRKEVENT)&PendingOidRequest[1].DATA) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&PendingOidRequest->Header.Type, v6);
    return;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&PendingOidRequest->Header.Type, v6);
  if ( a2 == 6 )
  {
LABEL_39:
    ndisWdfAcquireAsyncPowerRefAndResume(a1);
    return;
  }
  if ( ((a2 - 3) & 0xFFFFFFFD) == 0 )
  {
    if ( !v5 )
    {
      return;
    }
    goto LABEL_39;
  }
  if ( v5 )
  {
    LOBYTE(v8) = 1;
    ndisWdfAcquirePowerReferenceHelper(a1, v8, 0);
  }
  else
  {
    KeWaitForSingleObject(&PendingOidRequest[1].DATA, Executive, 0, 0, 0LL);
  }
}
