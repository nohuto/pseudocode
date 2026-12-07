/*
 * XREFs of IPSecAddOutboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecAddOutboundSa
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecDeRefSa
 *     IPSecDeterminePolicyChangeNotification
 *     IPsecDrainPendedPktQueue
 *     IPsecFreePickledMemory
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecRefOffloadParams
 *     IPSecTraceIPSecSa
 *     IPSecTraceSa
 *     IPSecUnmarshallIPSEC_SA
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 *v5; // r12
  volatile signed __int32 *v6; // r13
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int32 v13; // edx
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-8h] BYREF
  _LOCK_STATE_EX v20; // [rsp+90h] [rbp+50h] BYREF
  int v21; // [rsp+98h] [rbp+58h]

  v21 = 0;
  v3 = 0LL;
  *(_WORD *)&v20.OldIrql = 0;
  v4 = 0LL;
  v20.Flags = 0;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  WfpTraceEnterFunction("IPSecAddOutboundSaHndlr");
  v9 = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( v9 )
  {
    goto LABEL_19;
  }
  v9 = IPSecUnmarshallIPSEC_SA(a2, a1, &v16);
  if ( v9 )
  {
    v3 = v16;
LABEL_19:
    v10 = v21;
    goto LABEL_20;
  }
  v3 = v16;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xEu,
      (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
      *(_QWORD *)(v16 + 104));
  }
  v10 = 1;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v20);
  v11 = IPSecLookupInboundSaByNegotiationHandle((__int64 *)v3, (__int64 *)&v17);
  v4 = v17;
  v9 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
  }
  else
  {
    IPSecRefOffloadParams(v12, v17);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
    IPSecTraceSa((__int64)v4, v13);
    v14 = IPSecAddOutboundSa(v3, (__int64)v4, &v18, &v19);
    v5 = v18;
    v9 = v14;
    v6 = v19;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v20);
LABEL_20:
  if ( !v9 )
  {
    IPSecDeterminePolicyChangeNotification((__int64)v6, (__int64)v5);
    IPsecDrainPendedPktQueue(0, (__int64)v4);
  }
  if ( v4 )
  {
    IPSecDeRefSa(v8, &v17);
  }
  if ( v5 )
  {
    IPSecDeRefSa(v8, &v18);
  }
  if ( v6 )
  {
    IPSecDeRefSa(v8, &v19);
  }
  if ( v10 && v9 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
    IPSecTraceIPSecSa(v3);
  }
  if ( v3 )
  {
    IPsecFreePickledMemory(*(void **)(v3 + 32));
    IPsecFreePickledMemory(*(void **)(v3 + 64));
    IPsecFreePickledMemory(*(void **)(v3 + 192));
    IPsecFreePickledMemory(*(void **)(v3 + 208));
  }
  IPsecFreePickledMemory((void *)v3);
  if ( v9 )
  {
    WfpReportErrorIPSec(v9, "IPSecAddOutboundSaHndlr", 286LL);
  }
  return v9;
}
