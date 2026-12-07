/*
 * XREFs of ?ndisEnableUdpRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisUpdateMinimumStackVersion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

void __fastcall ndisEnableUdpRsc(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax
  _NDIS_MINIPORT_OFFLOAD *v3; // rcx
  int v4; // eax
  struct _NDIS_OID_REQUEST v5; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v6; // [rsp+130h] [rbp+30h] BYREF
  __int128 v7; // [rsp+140h] [rbp+40h]
  int v8; // [rsp+150h] [rbp+50h]

  Offload = a1->Offload;
  if ( Offload )
  {
    Offload->UdpRscDisallowed = 0;
    v3 = a1->Offload;
    if ( v3->UdpRscPreviouslyEnabled )
    {
      v3->UdpRscPreviouslyEnabled = 0;
      v8 = 0x20000;
      v6 = 0LL;
      LODWORD(v6) = 2360960;
      v7 = 0LL;
      LODWORD(v7) = _mm_cvtsi128_si32((__m128i)0LL) | 1;
      memset(&v5, 0, 0xF8uLL);
      *(_DWORD *)&v5.NdisReserved[16] |= 8u;
      *(_QWORD *)&v5.NdisReserved[32] = &ndisIntReqGeneric;
      EtwActivityIdControl(3u, (LPGUID)&v5.NdisReserved[96]);
      v5.PortNumber = 0;
      v5.DATA.QUERY_INFORMATION.InformationBuffer = &v6;
      v5.Header = (NDIS_OBJECT_HEADER)15466902;
      v5.DATA.QUERY_INFORMATION.Oid = -67042804;
      v5.RequestType = NdisRequestSetInformation;
      v5.DATA.QUERY_INFORMATION.InformationBufferLength = 36;
      v4 = ndisQuerySetMiniport(a1, 0LL, &v5, 0, 0LL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0xEu,
          (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids,
          v4);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0xFu,
        (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids,
        v3->UdpRscPreviouslyEnabled);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_2464720a06a935532dac5a5e9d8f79a0_Traceguids);
  }
}
