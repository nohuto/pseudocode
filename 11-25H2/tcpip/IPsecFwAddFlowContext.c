/*
 * XREFs of IPsecFwAddFlowContext @ 0x140187950
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPsecFwDereferenceFlowContext @ 0x140187ADC (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x140187E1C (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x14018BC40 (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x14026B5BC (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebp
  __int64 SecurityContext; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  PNDIS_RW_LOCK_EX *v8; // rdi
  __int64 FastRWLock; // rax
  int v10; // eax
  __int64 v11; // rcx
  PNDIS_RW_LOCK_EX *v13; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v13 = 0LL;
  v4 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled(v7, v6) )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v13) && v13 )
  {
    IPsecFwDereferenceFlowContext(&v13);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(24LL, 0x63667049u, (__int64 *)&v13);
  if ( v3 )
    goto LABEL_10;
  v8 = v13;
  FastRWLock = WfpCreateFastRWLock(v13);
  LODWORD(v3) = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2047LL);
LABEL_11:
    if ( v13 )
    {
      if ( v4 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v13);
    }
    return (unsigned int)v3;
  }
  v8[1] = 0LL;
  v4 = 1;
  *((_DWORD *)v13 + 4) = 2;
  v10 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v13);
  if ( v10 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v11, (int)"NetioFlowAssociateContext", v10);
LABEL_10:
    if ( !v3 )
      return (unsigned int)v3;
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
