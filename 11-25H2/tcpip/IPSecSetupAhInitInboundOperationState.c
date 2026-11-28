/*
 * XREFs of IPSecSetupAhInitInboundOperationState @ 0x140269994
 * Callers:
 *     IpSecAhInitInbound @ 0x14018B610 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     IPSecInitAuth @ 0x1402763F0 (IPSecInitAuth.c)
 */

__int64 __fastcall IPSecSetupAhInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 inited; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rbx

  if ( a4 )
  {
    if ( (unsigned __int64)a3 - 12 < a4 )
    {
      inited = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecSetupAhInitInboundOperationState", -1070202875);
      goto LABEL_7;
    }
    v7 = a5;
    v8 = a5 + 304;
    memmove((void *)(a5 + 304), (const void *)(a2 + 12), a4);
  }
  else
  {
    v7 = a5;
    v8 = a5 + 304;
  }
  v9 = *(_DWORD *)v7 & 0x200;
  *(_QWORD *)(v7 + 280) = a1;
  inited = IPSecInitAuth(a1, 0LL, v7 + 256, v8, v9);
LABEL_7:
  v10 = inited;
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupAhInitInboundOperationState", 717LL);
  return v10;
}
