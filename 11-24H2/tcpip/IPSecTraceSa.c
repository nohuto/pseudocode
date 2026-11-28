/*
 * XREFs of IPSecTraceSa @ 0x140279288
 * Callers:
 *     IPSecDeleteSaOffload @ 0x14026485C (IPSecDeleteSaOffload.c)
 *     IPSecExpireInboundSa @ 0x140264B68 (IPSecExpireInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPSecUpdateSaPair @ 0x140266E58 (IPSecUpdateSaPair.c)
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 * Callees:
 *     IPSecTraceSaV4 @ 0x14027947C (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x140279514 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecTraceSa(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 120) == 4 )
    return IPSecTraceSaV4();
  else
    return IPSecTraceSaV6();
}
