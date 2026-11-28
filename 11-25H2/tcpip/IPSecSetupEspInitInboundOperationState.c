/*
 * XREFs of IPSecSetupEspInitInboundOperationState @ 0x1402762C0
 * Callers:
 *     IpSecEspInitInbound @ 0x14005E780 (IpSecEspInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     IPSecInitConf @ 0x140275DB4 (IPSecInitConf.c)
 *     IPSecInitAuth @ 0x1402763F0 (IPSecInitAuth.c)
 */

__int64 __fastcall IPSecSetupEspInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        size_t Size,
        __int64 a6)
{
  __int64 inited; // rbx
  __int64 v9; // rdi
  const void *v10; // rsi
  int v11; // ecx

  inited = 0LL;
  if ( (_DWORD)Size )
  {
    if ( (unsigned __int64)a4 - 8 < (unsigned int)Size )
    {
      inited = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecSetupEspInitInboundOperationState", -1070202875);
      goto LABEL_8;
    }
    v9 = a6;
    v10 = (const void *)(a6 + 304);
    memmove((void *)(a6 + 304), (const void *)(a3 + 8), (unsigned int)Size);
  }
  else
  {
    v9 = a6;
    v10 = (const void *)(a6 + 304);
  }
  v11 = *(_DWORD *)v9 & 0x200;
  if ( !a1 )
  {
    *(_QWORD *)(v9 + 248) = a2;
    IPSecInitConf(a2, 0LL, v10, 0, 0LL, v9 + 32, v11);
    return inited;
  }
  *(_QWORD *)(v9 + 280) = a1;
  inited = IPSecInitAuth(a1, a2, v9 + 256, v10, v11);
  if ( !inited )
    return inited;
LABEL_8:
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupEspInitInboundOperationState", 1307LL);
  return inited;
}
