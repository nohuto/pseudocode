/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x14026FDE4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecUpdateSaPair @ 0x140266E58 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(unsigned int a1, unsigned int *a2)
{
  __int64 updated; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecUpdateSaInfoHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 88LL);
  if ( !updated )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
    updated = IPSecLookupInboundSaBySPI(*a2, &v7);
    if ( !updated )
      updated = IPSecUpdateSaPair(v7, (__int64)(a2 + 2));
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateSaInfoHndlr", 645LL);
  return updated;
}
