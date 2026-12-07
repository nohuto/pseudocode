/*
 * XREFs of IPsecFwAddFlowContext
 * Callers:
 *     <none>
 * Callees:
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwRetrieveFlowContext
 *     IpSecGetSecurityContext
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsPacketContextOutbound
 *     IPsecUninitializeSACache
 *     WfpCreateFastRWLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebp
  _DWORD *SecurityContext; // rcx
  _DWORD *v6; // rcx
  PNDIS_RW_LOCK_EX *v7; // rdi
  __int64 FastRWLock; // rax
  int v9; // eax
  __int64 v10; // rcx
  PNDIS_RW_LOCK_EX *v12; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v12 = 0LL;
  v4 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
  {
    return (unsigned int)v3;
  }
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled(v6) )
  {
    return (unsigned int)v3;
  }
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v12) && v12 )
  {
    IPsecFwDereferenceFlowContext((void **)&v12);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(0x18uLL, 'cfpI', &v12);
  if ( v3 )
  {
    goto LABEL_10;
  }
  v7 = v12;
  FastRWLock = WfpCreateFastRWLock(v12);
  LODWORD(v3) = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2047LL);
LABEL_11:
    if ( v12 )
    {
      if ( v4 == 1 )
      {
        IPsecUninitializeSACache((__int64)v12);
      }
      WfpPoolFree((void **)&v12);
    }
    return (unsigned int)v3;
  }
  v7[1] = 0LL;
  v4 = 1;
  *((_DWORD *)v12 + 4) = 2;
  v9 = NetioFlowAssociateContext(a1, 2LL, (__int64)IPsecFwFlowEventCallback, (__int64)v12);
  if ( v9 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v10, "NetioFlowAssociateContext", v9);
LABEL_10:
    if ( !v3 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
