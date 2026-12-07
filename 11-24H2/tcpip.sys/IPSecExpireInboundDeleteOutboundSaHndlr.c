/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecAcquireWriteLockHashTable
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecExpireInboundSa
 *     IPSecLookupInboundSaBySPI
 *     IPSecReleaseWriteLockHashTable
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction("IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 0x1Cu);
  if ( !v4 )
  {
    IPSecAcquireWriteLockHashTable(&v6);
    v4 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 24), &v7);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
      }
    }
    else
    {
      v4 = IPSecExpireInboundSa(v7);
    }
    IPSecReleaseWriteLockHashTable(&v6);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr", 368LL);
  }
  return v4;
}
