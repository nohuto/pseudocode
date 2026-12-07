/*
 * XREFs of ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     NdisCloseAdapter
 * Callees:
 *     ?ndisClearReceiveFiltersForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMDoProtocolRequest@@YAKPEAU_NDIS_OPEN_BLOCK@@EKPEAXJJE@Z
 *     __security_check_cookie
 *     NdisReleaseNicActive
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisCleanUpForProtocol(struct _NDIS_OPEN_BLOCK *a1, __int64 a2)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rax
  int v5; // [rsp+40h] [rbp-58h] BYREF
  __int128 v6; // [rsp+48h] [rbp-50h] BYREF
  __int128 v7; // [rsp+58h] [rbp-40h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+70h] [rbp-28h]

  v5 = 0;
  v8 = 0LL;
  v9 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Bu,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1);
  }
  MiniportHandle = a1->MiniportHandle;
  if ( a1->PacketFilters )
  {
    ndisMDoProtocolRequest(a1, a2, 0x1010Eu, &v5, 4u, 0);
  }
  if ( a1->NumAddresses && MiniportHandle->MediaType == NdisMedium802_3 )
  {
    ndisMDoProtocolRequest(a1, a2, 0x1010103u, 0LL, 0, 1u);
  }
  NdisRSSParameters = a1->NdisRSSParameters;
  if ( NdisRSSParameters )
  {
    *(_QWORD *)((char *)&v6 + 6) = 0LL;
    *(_DWORD *)((char *)&v6 + 2) = 1048620;
    HIWORD(v6) = 0;
    v8 = 0x1000000000LL;
    v9 = 0;
    LOBYTE(v6) = -119;
    BYTE1(v6) = NdisRSSParameters->Header.Revision;
    *(_QWORD *)&v7 = 44LL;
    *((_QWORD *)&v7 + 1) = 0x2C0000002CLL;
    ndisMDoProtocolRequest(a1, a2, 0x10204u, &v6, 0x2Cu, 1u);
  }
  while ( a1->AoAcReferences )
  {
    NdisReleaseNicActive((__int64)a1, 8);
  }
  if ( MiniportHandle->CurrentDevicePowerState != PowerDeviceD0 || (MiniportHandle->PnPFlags & 0x110) != 0 )
  {
    ndisClearReceiveFiltersForProtocol(a1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Cu,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1);
  }
}
