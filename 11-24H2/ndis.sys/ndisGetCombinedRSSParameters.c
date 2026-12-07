/*
 * XREFs of ?ndisGetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 * Callers:
 *     ?ndisIsRssEnabledForRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPostSetMiniportRSSv2Parameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisQueryRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@K@Z
 * Callees:
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisGetCombinedRSSParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        struct _NDIS_VPORT_BLOCK **a3,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a4,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a5,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a6)
{
  struct _NDIS_VPORT_BLOCK *VPortBlockForRequest; // rbx
  bool v11; // si
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *RssParametersBuffer; // rax
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *CombinedNdisRSSParameters; // rcx

  VPortBlockForRequest = (struct _NDIS_VPORT_BLOCK *)ndisGetVPortBlockForRequest(a1, a2);
  v11 = 0;
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = VPortBlockForRequest == 0LL;
  }
  if ( ndisShouldCacheRSSv2ParametersInMiniport(a2) )
  {
    RssParametersBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a1->RssParametersBuffer;
    CombinedNdisRSSParameters = a1->CombinedNdisRSSParameters;
  }
  else if ( v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xBu,
        0xDu,
        (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
        a2);
    }
    RssParametersBuffer = 0LL;
    CombinedNdisRSSParameters = 0LL;
  }
  else
  {
    RssParametersBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)VPortBlockForRequest->RssParametersBuffer;
    CombinedNdisRSSParameters = VPortBlockForRequest->CombinedNdisRSSParameters;
  }
  *a4 = CombinedNdisRSSParameters;
  if ( a5 )
  {
    *a5 = RssParametersBuffer;
  }
  if ( a6 )
  {
    *a6 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)((unsigned __int64)&RssParametersBuffer[25].HashInformation & -(__int64)(RssParametersBuffer != 0LL));
  }
  *a3 = VPortBlockForRequest;
}
