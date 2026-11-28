/*
 * XREFs of IPSecDriverInitiateExpireInboundSa @ 0x140265F78
 * Callers:
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecOptionalProcessSaIdle @ 0x140266474 (IPSecOptionalProcessSaIdle.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecExpireInboundSa @ 0x140264B68 (IPSecExpireInboundSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x14026F090 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  IPSecRefOffloadParams(a1, a1);
  v3 = *(_QWORD *)(v2 + 8);
  if ( v3 )
  {
    *(_OWORD *)(v2 + 440) = *(_OWORD *)(v3 + 408);
    *(_OWORD *)(v2 + 456) = *(_OWORD *)(v3 + 424);
  }
  else
  {
    *(_OWORD *)(v2 + 440) = 0LL;
    *(_OWORD *)(v2 + 456) = 0LL;
  }
  v5 = IPSecExpireInboundSa(v2);
  if ( !v5 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v4, &v7);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecDriverInitiateExpireInboundSa", 1372LL);
  return v5;
}
