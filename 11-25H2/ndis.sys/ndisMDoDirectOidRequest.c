/*
 * XREFs of ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 * Callers:
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReplayDirectOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ndisMInvokeDirectOidRequest
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisMDoDirectOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, char a3)
{
  _KEVENT *AllDirectRequestsCompletedEvent; // rbp
  unsigned int v7; // edi
  KIRQL v8; // dl
  NDIS_REQUEST_TYPE RequestType; // ecx
  unsigned int v10; // edx
  KIRQL v11; // dl
  bool v12; // zf
  KIRQL v13; // dl
  __int64 v15; // [rsp+38h] [rbp-40h]
  KIRQL NewIrql; // [rsp+90h] [rbp+18h] BYREF

  NewIrql = 0;
  AllDirectRequestsCompletedEvent = 0LL;
  v7 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2);
  }
  if ( a3 || !a1->SelectiveSuspend || (unsigned __int8)ndisSetBusyAsync(a1, 1LL, 50LL, a2, 0) )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( a1->DirectOidRequestCount < 0x4E20 )
    {
      if ( (a1->PnPFlags & 0x20000) != 0 )
      {
        v7 = -1073676276;
      }
      else if ( (a1->Flags & 0x80000) != 0 )
      {
        v7 = -1073676275;
      }
      else
      {
        RequestType = a2->RequestType;
        if ( RequestType == NdisRequestQueryStatistics
          && ((a1->PnPFlags & 0x800) != 0 || a1->CurrentDevicePowerState > PowerDeviceD0) )
        {
          v7 = -2147483633;
        }
        else
        {
          v10 = a1->PnPFlags & 0x20100;
          if ( v10 || a1->CurrentDevicePowerState > PowerDeviceD0 )
          {
            if ( (RequestType & 0xFFFFFFFD) != 0 )
            {
              if ( RequestType == NdisRequestSetInformation )
              {
                a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
                v7 = v10 == 0 ? 0xC023002F : 0;
              }
              else if ( RequestType == NdisRequestMethod )
              {
                a2->DATA.METHOD_INFORMATION.BytesRead = 0;
              }
            }
            else
            {
              a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
            }
          }
          else
          {
            ++a1->DirectOidRequestCount;
            *(_DWORD *)&a2->NdisReserved[16] |= 0x10000u;
            v11 = NewIrql;
            a1->MiniportThread = 0LL;
            KeReleaseSpinLock(&a1->Lock, v11);
            v7 = ndisMInvokeDirectOidRequest(&a1->Header, a2);
            if ( v7 == 259 )
            {
              goto LABEL_39;
            }
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
            v12 = a1->DirectOidRequestCount-- == 1;
            if ( v12 && a1->AllDirectRequestsCompletedEvent )
            {
              AllDirectRequestsCompletedEvent = a1->AllDirectRequestsCompletedEvent;
              a1->AllDirectRequestsCompletedEvent = 0LL;
            }
          }
        }
      }
      v13 = NewIrql;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v13);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqLd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x14u,
          (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
          a1,
          a2,
          20000,
          a1->DirectOidRequestCount);
      }
      v8 = NewIrql;
      v7 = -1073741670;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v8);
    }
    if ( !a3 && a1->SelectiveSuspend )
    {
      ndisClearBusy(a1, 1, 50);
    }
    if ( AllDirectRequestsCompletedEvent )
    {
      KeSetEvent(AllDirectRequestsCompletedEvent, 0, 0);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x13u,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        a2);
    }
    v7 = 259;
  }
LABEL_39:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v7;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2,
      v15);
  }
  return v7;
}
