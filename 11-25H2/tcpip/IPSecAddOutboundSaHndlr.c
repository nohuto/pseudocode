/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x14026F2FC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x140264F30 (IPSecDeterminePolicyChangeNotification.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x14026A660 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x14026FAFC (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x14027044C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x140270494 (IPsecFreePickledMemory.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 *     IPsecDrainPendedPktQueue @ 0x14027DA54 (IPsecDrainPendedPktQueue.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+90h] [rbp+50h] BYREF
  int v20; // [rsp+98h] [rbp+58h]

  v20 = 0;
  v3 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v4 = 0LL;
  v19.Flags = 0;
  v5 = 0LL;
  v15 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecAddOutboundSaHndlr");
  v9 = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( v9 )
    goto LABEL_19;
  v9 = IPSecUnmarshallIPSEC_SA(a2, a1, &v15);
  if ( v9 )
  {
    v3 = v15;
LABEL_19:
    v10 = v20;
    goto LABEL_20;
  }
  v3 = v15;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
      v15[13]);
  }
  v10 = 1;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v19);
  v11 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v16);
  v4 = v16;
  v9 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
  }
  else
  {
    IPSecRefOffloadParams(v12, v16);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
    IPSecTraceSa(v4);
    v13 = IPSecAddOutboundSa((__int64)v3, v4, (__int64)&v17, &v18);
    v5 = v17;
    v9 = v13;
    v6 = v18;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v19);
LABEL_20:
  if ( !v9 )
  {
    IPSecDeterminePolicyChangeNotification(v6, v5);
    IPsecDrainPendedPktQueue(0LL, v4);
  }
  if ( v4 )
    IPSecDeRefSa(v8, &v16);
  if ( v5 )
    IPSecDeRefSa(v8, &v17);
  if ( v6 )
    IPSecDeRefSa(v8, &v18);
  if ( v10 && v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
    IPSecTraceIPSecSa(v3);
  }
  if ( v3 )
  {
    IPsecFreePickledMemory(v3[4]);
    IPsecFreePickledMemory(v3[8]);
    IPsecFreePickledMemory(v3[24]);
    IPsecFreePickledMemory(v3[26]);
  }
  IPsecFreePickledMemory(v3);
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecAddOutboundSaHndlr", 286LL);
  return v9;
}
