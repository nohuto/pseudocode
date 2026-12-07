/*
 * XREFs of ?ndisSetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 * Callers:
 *     ?ndisPostSetMiniportRSSv2Parameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     ?ndisShouldCacheRSSv2ParametersInMiniport@@YAEPEBU_NDIS_OID_REQUEST@@@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisSetCombinedRSSParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        struct _NDIS_VPORT_BLOCK *a3,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS *a4)
{
  struct _NDIS_OID_REQUEST *v7; // r8
  UCHAR *NdisReserved; // rdx
  __int64 v9; // r10

  if ( (a4->Flags & 0x10) != 0 || !LOBYTE(a4->HashInformation) )
  {
    v7 = a2;
    NdisReserved = a2->NdisReserved;
    if ( NdisReserved && (*((_DWORD *)NdisReserved + 4) & 0x4000) != 0 )
    {
      v7 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)NdisReserved + 3);
    }
    if ( v7->Header.Revision < 2u
      || (v7[1].RequestType & 1) == 0
      || (a1->RecvScaleCapabilities.CapabilitiesFlags & 0x40000000) == 0 )
    {
      a4 = 0LL;
    }
  }
  if ( ndisShouldCacheRSSv2ParametersInMiniport(a2) )
  {
    *(_QWORD *)(v9 + 552) = a4;
  }
  else if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || a3 )
  {
    a3->CombinedNdisRSSParameters = a4;
  }
}
