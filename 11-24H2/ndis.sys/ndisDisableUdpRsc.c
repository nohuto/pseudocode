/*
 * XREFs of ?ndisDisableUdpRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisUpdateMinimumStackVersion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 * Callees:
 *     ?ndisIsUdpRscEnabled@@YA_NAEBU_NDIS_OFFLOAD@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qql
 */

void __fastcall ndisDisableUdpRsc(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_MINIPORT_OFFLOAD *Offload; // r8
  unsigned __int16 v3; // r9
  __int64 v4; // r8
  int v5; // ecx
  struct _NDIS_OID_REQUEST v6; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v7; // [rsp+140h] [rbp+40h] BYREF
  __int128 v8; // [rsp+150h] [rbp+50h]
  int v9; // [rsp+160h] [rbp+60h]

  Offload = a1->Offload;
  if ( !Offload )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 10;
    goto LABEL_4;
  }
  if ( Offload->UdpRscDisallowed )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0xDu,
        (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids,
        a1,
        Offload,
        Offload->UdpRscDisallowed);
    }
  }
  else
  {
    Offload->UdpRscDisallowed = 1;
    if ( ndisIsUdpRscEnabled(&Offload->MiniportCurrentConfig)
      || ndisIsUdpRscEnabled((const struct _NDIS_OFFLOAD *)(v4 + 228)) )
    {
      *(_BYTE *)(v4 + 7) = 1;
      v9 = 0x10000;
      v7 = 0LL;
      LODWORD(v7) = 2360960;
      v8 = 0LL;
      LODWORD(v8) = _mm_cvtsi128_si32((__m128i)0LL) | 1;
      memset(&v6, 0, 0xF8uLL);
      *(_DWORD *)&v6.NdisReserved[16] |= 8u;
      *(_QWORD *)&v6.NdisReserved[32] = &ndisIntReqGeneric;
      EtwActivityIdControl(3u, (LPGUID)&v6.NdisReserved[96]);
      v6.PortNumber = 0;
      v6.DATA.QUERY_INFORMATION.InformationBuffer = &v7;
      v6.Header = (NDIS_OBJECT_HEADER)15466902;
      v6.DATA.QUERY_INFORMATION.Oid = -67042804;
      v6.RequestType = NdisRequestSetInformation;
      v6.DATA.QUERY_INFORMATION.InformationBufferLength = 36;
      v5 = ndisQuerySetMiniport(a1, 0LL, &v6, 0, 0LL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0xBu,
          (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids,
          a1,
          v5);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 12;
LABEL_4:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        v3,
        (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids,
        a1);
    }
  }
}
