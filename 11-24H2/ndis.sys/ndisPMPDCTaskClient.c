/*
 * XREFs of ?ndisPMPDCTaskClient@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetPdcTaskClientExpiryTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     PdcTaskClientRequest
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPMPDCTaskClient(_QWORD *P)
{
  __int64 v1; // rbx

  v1 = P[4];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x87u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v1);
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 5712), 1, 0) )
  {
    if ( (int)PdcTaskClientRequest(*(_QWORD *)(v1 + 5496), 1) < 0 )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 5712), 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x88u,
          (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
          v1);
      }
    }
    else
    {
      ndisPowerSaveStop((struct _NDIS_MINIPORT_BLOCK *)v1, 12);
      ndisSetPdcTaskClientExpiryTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
    }
  }
  ExFreePoolWithTag(P, 0);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0x12u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x89u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v1);
  }
}
