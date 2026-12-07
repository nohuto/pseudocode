/*
 * XREFs of ?ndisPostSetMiniportRSSv2Parameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     ?ndisOidPostRSSv2Parameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPostSetOpenRSSv2Parameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCreateRssV1Parameters@@YAXPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@KK@Z
 *     ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisSetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 *     ?ndisUpdateRssV1ParametersFromV2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS_V2@@2@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qql
 */

void __fastcall ndisPostSetMiniportRSSv2Parameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int a3)
{
  struct _NDIS_RECEIVE_SCALE_PARAMETERS_V2 *InformationBuffer; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  struct _NDIS_MINIPORT_BLOCK *v8; // rcx
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v9; // r14
  KIRQL v10; // dl
  __int64 v11; // [rsp+38h] [rbp-28h]
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v12; // [rsp+40h] [rbp-20h] BYREF
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v13; // [rsp+48h] [rbp-18h] BYREF
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v14; // [rsp+50h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+40h] BYREF
  struct _NDIS_VPORT_BLOCK *v16; // [rsp+A8h] [rbp+48h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x37u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( !a3 )
  {
    InformationBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS_V2 *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    ndisGetCombinedRSSParameters(a1, a2, &v16, &v13, &v12, &v14);
    IsEnabledDeviceUsageNoInline = Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline();
    v9 = v12;
    if ( !IsEnabledDeviceUsageNoInline || v12 )
    {
      if ( !v13 )
      {
        ndisCreateRssV1Parameters(v12, InformationBuffer->NumberOfIndirectionTableEntries, 0x20u);
      }
      ndisUpdateRssV1ParametersFromV2(v8, v16, v9, InformationBuffer, v14);
      ndisSetCombinedRSSParameters(a1, a2, v16, v9);
      v10 = NewIrql;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v10);
    }
    else
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, NewIrql);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xBu,
        0x38u,
        (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
        a2);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = a3;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x39u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a2,
      v11);
  }
}
