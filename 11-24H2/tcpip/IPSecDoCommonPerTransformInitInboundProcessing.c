/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027A0D4
 * Callers:
 *     IpSecEspInitInbound @ 0x14005E700 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x14018B820 (IpSecAhInitInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1401057F0 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x14027A5E0 (IPSecValidateIncomingIPSecHeaderAgainstOperationInfo.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  int v12; // ebx
  __int64 SecurityContext; // rax
  __int64 inited; // rbx
  __int64 v15; // rcx
  __int64 CurrentSecurityInfo; // rax
  __int64 v17; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0LL;
  v12 = a1;
  SecurityContext = IpSecGetSecurityContext(a1);
  *a8 = SecurityContext;
  if ( SecurityContext
    && (v19 = *(_QWORD *)(SecurityContext + 8)) != 0
    && *(_DWORD *)(SecurityContext + 24) != *(_DWORD *)(v19 + 184) - 1 )
  {
    v15 = *(_QWORD *)(SecurityContext + 8);
  }
  else
  {
    inited = IPSecDoCommonPerPacketInitInboundProcessing(v12, a2, a3, a4, a5, a6, a7, (__int64)a8, (__int64)&v20);
    if ( inited )
    {
LABEL_7:
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitInboundProcessing", 3328LL);
      return inited;
    }
    v15 = v20;
  }
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v15, *(_DWORD *)(*a8 + 24));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
    goto LABEL_7;
  v17 = *a8;
  *(_DWORD *)(v17 + 292) = 0;
  *(_DWORD *)(v17 + 296) = 0;
  return inited;
}
