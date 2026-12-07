/*
 * XREFs of ndisWdmSendOidPmParametersForSx
 * Callers:
 *     ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     ndisMSendPmParametersOidForSx
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisWdmSendOidPmParametersForSx(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v7; // [rsp+30h] [rbp-58h]
  __int128 v8; // [rsp+40h] [rbp-48h]
  char v9[16]; // [rsp+58h] [rbp-30h] BYREF
  int v10; // [rsp+68h] [rbp-20h]

  v8 = *(_OWORD *)(a1 + 1120);
  v2 = HIDWORD(*(_QWORD *)(a1 + 1128)) & 0xFFFFFFFE;
  v10 = *(_DWORD *)(a1 + 1136);
  HIDWORD(v8) = v2;
  *(_OWORD *)v9 = v8;
  v4 = ndisMSendPmParametersOidForSx((struct _NDIS_MINIPORT_BLOCK *)a1, v9);
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x78u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a1,
        *(_DWORD *)&v9[4]);
    }
    if ( (byte_140123102 & 0x40) != 0 )
    {
      LODWORD(v7) = 65537;
      LODWORD(MessageGuid) = *(_DWORD *)(a1 + 4056);
      McTemplateK0jqxd_EtwWriteTransfer(
        v3,
        &PowerPolicyError,
        (const GUID *)(a1 + 4008),
        a1 + 4008,
        (__int64)MessageGuid,
        *(_QWORD *)(a1 + 4024),
        v7);
    }
  }
  else if ( *(_DWORD *)&v9[4] )
  {
    *(_DWORD *)(a1 + 124) |= 0x400u;
  }
  return v4;
}
