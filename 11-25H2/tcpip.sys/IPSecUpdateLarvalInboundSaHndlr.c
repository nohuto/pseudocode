/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPsecFreePickledMemory
 *     IPsecInitializeBatchingIfNeeded
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecTraceIPSecSa
 *     IPSecTraceSa
 *     IPSecUnmarshallIPSEC_SA
 *     IPSecUpdateLarvalInboundSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  unsigned __int32 v7; // edx
  __int64 v8; // rsi
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v10[0] = 0LL;
  v3 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v12 = 0LL;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( !updated )
  {
    updated = IPSecUnmarshallIPSEC_SA(a2, a1, &v12);
    if ( updated )
    {
      v3 = v12;
    }
    else
    {
      v3 = v12;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          *(_QWORD *)(v12 + 104));
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v11);
      v6 = IPSecLookupInboundSaByNegotiationHandle((__int64 *)v3, v10);
      v8 = v10[0];
      updated = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa(v8, v7);
        updated = IPSecUpdateLarvalInboundSa(v3, v8);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v8) )
      {
        IPsecInitializeBatchingIfNeeded();
      }
    }
  }
  if ( v3 )
  {
    IPsecFreePickledMemory(*(void **)(v3 + 32));
    IPsecFreePickledMemory(*(void **)(v3 + 64));
    IPsecFreePickledMemory(*(void **)(v3 + 192));
    IPsecFreePickledMemory(*(void **)(v3 + 208));
  }
  IPsecFreePickledMemory((void *)v3);
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr", 158LL);
  }
  return updated;
}
