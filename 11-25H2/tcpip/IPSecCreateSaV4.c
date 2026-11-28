/*
 * XREFs of IPSecCreateSaV4 @ 0x14026435C
 * Callers:
 *     IPSecCreateSa @ 0x14011FD84 (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1400E207C (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV4(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  *a1 = 0LL;
  v1 = WfpPoolAllocQualified(1136LL, 64LL, 1634939977LL, a1);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecCreateSaV4", 124LL);
  return v2;
}
