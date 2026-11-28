/*
 * XREFs of WfpTraceEnterFunction @ 0x140108CC0
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14018D88C (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E9A4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x14026FDE4 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x14026FF58 (IPsecQueryOffloadDone.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNotifyStatusHndlr @ 0x1402781A4 (IPSecNotifyStatusHndlr.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140278308 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecRekeySa @ 0x1402785A0 (IPSecRekeySa.c)
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 *     IPSecNegotiateSa @ 0x140278E5C (IPSecNegotiateSa.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x14027E500 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x14027F1E4 (IPSecCheckExistingLarvalInboundSa.c)
 * Callees:
 *     WPP_SF_s @ 0x140174DD4 (WPP_SF_s_ea_140174DD4.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               10LL,
                               &WPP_258e9968d8133aa81ee8a6b5a5da3324_Traceguids,
                               a1);
  }
  return result;
}
