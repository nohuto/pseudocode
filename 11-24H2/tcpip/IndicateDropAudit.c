/*
 * XREFs of IndicateDropAudit @ 0x14001B650
 * Callers:
 *     ShimIpPacketOutV4 @ 0x14001A8F0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketInV4 @ 0x14001B1B0 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x14001C360 (ShimIpPacketInV6.c)
 *     ShimIndicateDiscard @ 0x14001C810 (ShimIndicateDiscard.c)
 *     ShimIpPacketOutV6 @ 0x14001CA60 (ShimIpPacketOutV6.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpInTransportShimV4Discard @ 0x1400675C0 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 *     ShimIpDiscardV6 @ 0x1400EC0EC (ShimIpDiscardV6.c)
 *     ShimIpDiscardV4 @ 0x1400EC7A0 (ShimIpDiscardV4.c)
 *     ShimIndicateDiscardNoClassify @ 0x1400F63F0 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x14015D224 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015EFB0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     SetFirewallAuditMetadata @ 0x14005AB40 (SetFirewallAuditMetadata.c)
 *     GetLocalAddressTypeField @ 0x140071CD0 (GetLocalAddressTypeField.c)
 *     GetRemoteAddressField @ 0x1400E20B0 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x1400E2120 (GetLocalPortField.c)
 *     ConvertFieldToAddr @ 0x1400E21C0 (ConvertFieldToAddr.c)
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x14015D0B4 (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, int *a4)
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
    *(_QWORD *)&v15[47] = *(_QWORD *)(a3 + 608);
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
          LODWORD(v15[18]) = 5152;
LABEL_11:
        v16 = v5;
        switch ( a1 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 6u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xCu:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x10u:
          case 0x12u:
          case 0x14u:
          case 0x16u:
          case 0x18u:
          case 0x1Au:
          case 0x1Cu:
          case 0x1Eu:
          case 0x20u:
          case 0x22u:
          case 0x24u:
          case 0x26u:
          case 0x28u:
          case 0x2Au:
          case 0x2Cu:
          case 0x2Eu:
          case 0x30u:
          case 0x32u:
          case 0x34u:
          case 0x36u:
          case 0x3Eu:
          case 0x3Fu:
          case 0x40u:
          case 0x41u:
          case 0x42u:
          case 0x43u:
          case 0x44u:
          case 0x45u:
          case 0x46u:
          case 0x47u:
          case 0x4Au:
          case 0x4Bu:
          case 0x4Cu:
          case 0x4Du:
          case 0x53u:
          case 0x54u:
          case 0x55u:
          case 0x56u:
            v17 = v4;
            GetRemoteAddressField(a1, 1LL, 2LL);
            if ( (unsigned int)(__int16)a1 <= 0x56 )
              __asm { jmp     rdx }
            __fastfail(0x25u);
          default:
            __fastfail(0x25u);
        }
      }
      if ( LODWORD(v15[18]) )
        goto LABEL_11;
    }
  }
  return result;
}
