/*
 * XREFs of IndicateDropAudit
 * Callers:
 *     IndicateDropAuditNoDiscard
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     ShimIpDiscardV4
 *     ShimIpDiscardV6
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 *     WfpShimIndicateDiscardGeneral
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     GetLocalAddressTypeField
 *     GetLocalPortField
 *     GetRemoteAddressField
 *     memset
 *     SetFirewallAuditMetadata
 */

__int64 __fastcall IndicateDropAudit(__int16 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int128 v9; // xmm0
  int v10; // ecx
  __int64 result; // rax
  int v12; // ecx
  int v13; // eax
  _OWORD v15[56]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+410h] [rbp+310h]
  __int64 v17; // [rsp+418h] [rbp+318h]

  memset(v15, 0, 0x378uLL);
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v15[47] = *(_QWORD *)(a3 + 608);
  }
  v9 = *(_OWORD *)(a3 + 648);
  v10 = *a4;
  *((_QWORD *)&v15[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v15[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v15[50]) = *(_WORD *)(a3 + 640);
  v15[46] = v9;
  *((_QWORD *)&v15[49] + 1) = a3 + 624;
  result = *(unsigned int *)(a3 + 80);
  *(_QWORD *)&v15[52] = result;
  *(_OWORD *)((char *)&v15[52] + 8) = *(_OWORD *)(a3 + 664);
  if ( v10 )
  {
    v12 = v10 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = a4[1];
        if ( !v13 || (LODWORD(v15[18]) = -1, v13 == 4) )
        {
          LODWORD(v15[18]) = 5152;
        }
LABEL_11:
        v16 = v5;
        switch ( a1 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 18:
          case 20:
          case 22:
          case 24:
          case 26:
          case 28:
          case 30:
          case 32:
          case 34:
          case 36:
          case 38:
          case 40:
          case 42:
          case 44:
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 62:
          case 63:
          case 64:
          case 65:
          case 66:
          case 67:
          case 68:
          case 69:
          case 70:
          case 71:
          case 74:
          case 75:
          case 76:
          case 77:
          case 83:
          case 84:
          case 85:
          case 86:
            v17 = v4;
            GetRemoteAddressField(a1);
            if ( (unsigned int)a1 <= 0x56 )
            {
              __asm { jmp     rdx }
            }
            __fastfail(0x25u);
          default:
            __fastfail(0x25u);
        }
      }
      if ( LODWORD(v15[18]) )
      {
        goto LABEL_11;
      }
    }
  }
  return result;
}
