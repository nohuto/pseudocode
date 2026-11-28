/*
 * XREFs of IndicateVetoAudit @ 0x14015D2A8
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
 * Callees:
 *     GetProtocolField @ 0x1400E2030 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x1400E2090 (GetLocalAddressField.c)
 *     GetRemoteAddressField @ 0x1400E20B0 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x1400E2120 (GetLocalPortField.c)
 *     ConvertFieldToAddr @ 0x1400E21C0 (ConvertFieldToAddr.c)
 *     LayerHasAppId @ 0x1400E2340 (LayerHasAppId.c)
 *     GetRemotePortField @ 0x1400E23F0 (GetRemotePortField.c)
 *     GetApplicationIdField @ 0x1400E2418 (GetApplicationIdField.c)
 *     ConvertFieldToValue @ 0x1400E24C0 (ConvertFieldToValue.c)
 *     ConvertFieldToUnicodeString @ 0x1400FB01C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  unsigned __int16 ProtocolField; // ax
  int v9; // r9d
  unsigned __int16 LocalPortField; // ax
  int v11; // r9d
  unsigned __int16 RemotePortField; // ax
  int v13; // r9d
  unsigned __int16 LocalAddressField; // ax
  unsigned __int16 RemoteAddressField; // ax
  unsigned __int16 ApplicationIdField; // ax
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v23[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v24[112]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v24, 0, 0x378uLL);
  v22 = 0;
  v23[0] = 0;
  LODWORD(v24[36]) = 5153;
  ProtocolField = GetProtocolField(v5);
  ConvertFieldToValue(ProtocolField, a2, &v24[34], v9, v19);
  LocalPortField = GetLocalPortField(v5);
  ConvertFieldToValue(LocalPortField, a2, &v22, v11, v20);
  RemotePortField = GetRemotePortField(v5);
  ConvertFieldToValue(RemotePortField, a2, v23, v13, v21);
  LocalAddressField = GetLocalAddressField(v5);
  ConvertFieldToAddr((unsigned __int16)v5, LocalAddressField, a2, v22, (__int64)&v24[1]);
  RemoteAddressField = GetRemoteAddressField(v5);
  ConvertFieldToAddr((unsigned __int16)v5, RemoteAddressField, a2, v23[0], (__int64)&v24[17]);
  if ( LayerHasAppId(v5) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v24[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v24[44] = *(_QWORD *)(a3 + 64);
  v17 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v24[33] = v5;
  v24[35] = v17;
  LODWORD(v24[0]) = 2;
  LOWORD(v24[43]) = 16;
  v24[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent(v24);
}
