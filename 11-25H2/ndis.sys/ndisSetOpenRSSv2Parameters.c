/*
 * XREFs of ?ndisSetOpenRSSv2Parameters@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreRSSv2Parameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisSetMiniportRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memcmp
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisSetOpenRSSv2Parameters(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  int *v4; // r15
  bool v7; // r12
  unsigned __int8 v8; // di
  int v9; // eax
  int CombinedRSSParameters; // esi
  unsigned __int8 *Pool2; // rax
  _DWORD *InformationBuffer; // r15
  _NDIS_MINIPORT_RSS_PARAMETERS_CACHE *RssParametersBuffer; // r13
  char v14; // cl
  bool v15; // dl
  size_t v16; // r8
  struct _NDIS_MINIPORT_BLOCK *VPortBlockForRequest; // rdi
  unsigned __int8 v18; // r8
  int v19; // edx
  struct _NDIS_OPEN_BLOCK *OpenQueue; // rcx
  int v21; // r9d
  int v22; // edx
  _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rax
  KIRQL v24; // dl
  __int64 v26; // [rsp+38h] [rbp-50h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  int *v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  MiniportHandle = a1->MiniportHandle;
  v4 = a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x34u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      MiniportHandle,
      a1,
      a2);
  }
  v7 = 0;
  NewIrql = 0;
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  v8 = 1;
  v9 = ndisSetMiniportRSSv2ParametersHelper(MiniportHandle, a2);
  CombinedRSSParameters = v9;
  if ( v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v9;
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x35u,
        (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
        MiniportHandle,
        a2,
        v26);
    }
    goto LABEL_37;
  }
  if ( !a1->RssParametersBuffer )
  {
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x454uLL, 'srDN');
    a1->RssParametersBuffer = Pool2;
    if ( !Pool2 )
    {
      CombinedRSSParameters = -1073741670;
LABEL_37:
      a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
      goto LABEL_38;
    }
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(MiniportHandle, &NewIrql);
  CombinedRSSParameters = ndisAllocateCombinedRSSParameters(MiniportHandle, a2, 0LL, 0LL, 0LL, 0LL);
  if ( !CombinedRSSParameters )
  {
    InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
    if ( MiniportHandle->CombinedNdisRSSParameters )
    {
      RssParametersBuffer = MiniportHandle->RssParametersBuffer;
      if ( (RssParametersBuffer->Combined[4] & 0x10) != 0
        || (v14 = 1, !(unsigned __int8)*(_DWORD *)&RssParametersBuffer->Combined[8]) )
      {
        v14 = 0;
      }
      v15 = (unsigned __int8)*(_DWORD *)&RssParametersBuffer->Combined[8] == (unsigned __int8)InformationBuffer[2];
      v16 = (unsigned int)InformationBuffer[3];
      if ( v14 != (InformationBuffer[1] & 1) )
      {
        v15 = 0;
      }
      if ( *(unsigned __int16 *)&RssParametersBuffer->Combined[20] == (_DWORD)v16 )
      {
        if ( *(unsigned __int16 *)&RssParametersBuffer->Combined[12] >> 2 == InformationBuffer[6] )
        {
          v7 = v15;
        }
        if ( memcmp(
               &RssParametersBuffer->Combined[*(unsigned int *)&RssParametersBuffer->Combined[24]],
               (char *)InformationBuffer + (unsigned int)InformationBuffer[4],
               v16) )
        {
          v7 = 0;
        }
      }
      VPortBlockForRequest = ndisGetVPortBlockForRequest(MiniportHandle, a2);
      if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || VPortBlockForRequest )
      {
        v18 = v7;
        if ( InformationBuffer[5] != LODWORD(VPortBlockForRequest->Reserved30) )
        {
          v18 = 0;
        }
      }
      else
      {
        v18 = 0;
      }
      v19 = InformationBuffer[2];
      OpenQueue = MiniportHandle->OpenQueue;
      v21 = (unsigned __int8)v19;
      v22 = v19 & 0xFFFF00;
      while ( OpenQueue )
      {
        NdisRSSParameters = OpenQueue->NdisRSSParameters;
        if ( NdisRSSParameters && OpenQueue != a1 )
        {
          v22 |= NdisRSSParameters->HashInformation & 0xFFFF00;
        }
        OpenQueue = OpenQueue->MiniportNextOpen;
      }
      v8 = v18;
      InformationBuffer[2] = v22 | v21;
      if ( v22 != (*(_DWORD *)&RssParametersBuffer->Combined[8] & 0xFFFF00) )
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 0;
    }
    v4 = v28;
  }
  v24 = NewIrql;
  MiniportHandle->MiniportThread = 0LL;
  KeReleaseSpinLock(&MiniportHandle->Lock, v24);
  if ( v8 )
  {
    goto LABEL_37;
  }
LABEL_38:
  *v4 = CombinedRSSParameters;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v26) = v8;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x36u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      MiniportHandle,
      a1,
      v26,
      CombinedRSSParameters);
  }
  if ( CombinedRSSParameters && (byte_140123104 & 4) != 0 )
  {
    McTemplateK0jqxddq_EtwWriteTransfer(
      MiniportHandle->IfIndex,
      &SetOpenRSSCapsFailed,
      &MiniportHandle->InterfaceGuid,
      (__int64)&MiniportHandle->InterfaceGuid,
      MiniportHandle->IfIndex,
      MiniportHandle->NetLuid.Value,
      CombinedRSSParameters,
      2,
      (char)a1);
  }
  return v8;
}
