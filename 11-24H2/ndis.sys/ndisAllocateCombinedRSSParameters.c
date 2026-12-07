/*
 * XREFs of ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 * Callers:
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetMiniportRSSv2Parameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenRSSv2Parameters@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisCreateRssV1Parameters@@YAXPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@KK@Z
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisAllocateCombinedRSSParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        struct _NDIS_VPORT_BLOCK **a3,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a4,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a5,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS **a6)
{
  unsigned int v10; // ebx
  struct _NDIS_VPORT_BLOCK *VPortBlockForRequest; // rsi
  _NDIS_MINIPORT_RSS_PARAMETERS_CACHE *Pool2; // rax
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *CombinedNdisRSSParameters; // rdi
  unsigned __int64 v14; // rcx
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *RssParametersBuffer; // rax
  _NDIS_RECEIVE_SCALE_PARAMETERS *v16; // rdi
  unsigned __int64 v17; // rcx
  __int64 IndirectionTableOffset; // rcx

  v10 = 0;
  VPortBlockForRequest = (struct _NDIS_VPORT_BLOCK *)ndisGetVPortBlockForRequest(a1, a2);
  if ( ndisShouldCacheRSSv2ParametersInMiniport(a2) )
  {
    if ( !a1->RssParametersBuffer )
    {
      Pool2 = (_NDIS_MINIPORT_RSS_PARAMETERS_CACHE *)ExAllocatePool2(
                                                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                       0x8A8uLL,
                                                       'srDN');
      a1->RssParametersBuffer = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      memset(Pool2, 0, sizeof(_NDIS_MINIPORT_RSS_PARAMETERS_CACHE));
    }
    CombinedNdisRSSParameters = a1->CombinedNdisRSSParameters;
    if ( !CombinedNdisRSSParameters )
    {
      CombinedNdisRSSParameters = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a1->RssParametersBuffer;
      ndisCreateRssV1Parameters(CombinedNdisRSSParameters, 1, 1u);
      CombinedNdisRSSParameters->Flags = 16;
      if ( VPortBlockForRequest )
      {
        _BitScanForward64(&v14, VPortBlockForRequest->VPortParams.ProcessorAffinity.Mask);
        *(_WORD *)&CombinedNdisRSSParameters->DefaultProcessorNumber.Number = (unsigned __int8)v14;
        CombinedNdisRSSParameters->DefaultProcessorNumber.Group = VPortBlockForRequest->VPortParams.ProcessorAffinity.Group;
      }
      else
      {
        CombinedNdisRSSParameters->DefaultProcessorNumber = a1->RssBaseProcessor;
      }
      *(_NDIS_OBJECT_HEADER *)((char *)&CombinedNdisRSSParameters->Header
                             + CombinedNdisRSSParameters->IndirectionTableOffset) = (_NDIS_OBJECT_HEADER)CombinedNdisRSSParameters->DefaultProcessorNumber;
      a1->CombinedNdisRSSParameters = CombinedNdisRSSParameters;
    }
    if ( a4 )
    {
      *a4 = CombinedNdisRSSParameters;
    }
    if ( a5 )
    {
      *a5 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a1->RssParametersBuffer;
    }
    if ( a6 )
    {
      *a6 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a1->RssParametersBuffer->Oid;
    }
    goto LABEL_32;
  }
  if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || VPortBlockForRequest )
  {
    RssParametersBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)VPortBlockForRequest->RssParametersBuffer;
    if ( !RssParametersBuffer )
    {
      RssParametersBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)ExAllocatePool2(
                                                                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                       0x8A8uLL,
                                                                       'srDN');
      VPortBlockForRequest->RssParametersBuffer = (_NDIS_MINIPORT_RSS_PARAMETERS_CACHE *)RssParametersBuffer;
      if ( !RssParametersBuffer )
      {
        return (unsigned int)-1073741670;
      }
    }
    v16 = VPortBlockForRequest->CombinedNdisRSSParameters;
    if ( !v16 )
    {
      v16 = RssParametersBuffer;
      ndisCreateRssV1Parameters(RssParametersBuffer, 1, 1u);
      v16->Flags = 16;
      _BitScanForward64(&v17, VPortBlockForRequest->VPortParams.ProcessorAffinity.Mask);
      *(_WORD *)&v16->DefaultProcessorNumber.Number = (unsigned __int8)v17;
      IndirectionTableOffset = v16->IndirectionTableOffset;
      v16->DefaultProcessorNumber.Group = VPortBlockForRequest->VPortParams.ProcessorAffinity.Group;
      *(_NDIS_OBJECT_HEADER *)((char *)&v16->Header + IndirectionTableOffset) = (_NDIS_OBJECT_HEADER)v16->DefaultProcessorNumber;
      VPortBlockForRequest->CombinedNdisRSSParameters = v16;
    }
    if ( a4 )
    {
      *a4 = v16;
    }
    if ( a5 )
    {
      *a5 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)VPortBlockForRequest->RssParametersBuffer;
    }
    if ( a6 )
    {
      *a6 = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)VPortBlockForRequest->RssParametersBuffer->Oid;
    }
LABEL_32:
    if ( a3 )
    {
      *a3 = VPortBlockForRequest;
    }
    return v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xEu,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a2);
  }
  return (unsigned int)-1073741811;
}
