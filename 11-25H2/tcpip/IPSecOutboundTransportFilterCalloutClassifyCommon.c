/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027A970 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027AAC0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDoesSendPacketNeedTransportClassification @ 0x14027AD94 (IPSecDoesSendPacketNeedTransportClassification.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x14027ADEC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        int *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *Entry,
        int *a8)
{
  int v8; // esi
  int v9; // ebp
  int v13; // r15d
  char *SecurityContext; // rax
  char *v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r14d
  __int64 v18; // rax
  int *result; // rax
  int v20; // eax

  v8 = 4098;
  v9 = 4098;
  v13 = 0;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( IPSecDoesSendPacketNeedTransportClassification(a3) )
    goto LABEL_9;
  v9 = 4097;
  SecurityContext = (char *)IpSecGetSecurityContext(a3);
  Entry = SecurityContext;
  v15 = SecurityContext;
  if ( SecurityContext )
  {
    *(_DWORD *)SecurityContext |= 4u;
    goto LABEL_6;
  }
  v16 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022D8D8, &Entry);
  v15 = Entry;
  v17 = v16;
  if ( v16 )
  {
    WfpReportErrorIPSec(v16, "IPSecCreateOutboundSessionContext", 198LL);
LABEL_11:
    if ( v15 && v13 )
      IPSecDestroyOutboundSessionContextEx(v15, 1);
    v20 = WfpErrorToNtStatus(v17);
    IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v20, a3);
    if ( a6 )
      *(_BYTE *)(a6 + 392) = 1;
LABEL_9:
    v8 = v9;
    goto LABEL_7;
  }
  memset(Entry, 0, 0x208uLL);
  *(_DWORD *)v15 = 6;
  v18 = IpSecSetSecurityContext(a3, (__int64)v15);
  v17 = v18;
  if ( v18 )
  {
    v13 = 1;
    goto LABEL_11;
  }
LABEL_6:
  IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v15);
LABEL_7:
  result = a8;
  *a8 = v8;
  return result;
}
