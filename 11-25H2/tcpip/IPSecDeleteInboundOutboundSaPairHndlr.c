/*
 * XREFs of IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecDeleteInboundOutboundSaPairHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecDeleteInboundOutboundSaPairHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( !v4 )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
    v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v7);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
      }
    }
    else
    {
      v4 = IPSecDeleteSaPair(v7);
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDeleteInboundOutboundSaPairHndlr", 328LL);
  return v4;
}
