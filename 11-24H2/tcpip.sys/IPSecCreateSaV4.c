/*
 * XREFs of IPSecCreateSaV4
 * Callers:
 *     IPSecCreateSa
 * Callees:
 *     WfpPoolAllocQualified
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateSaV4(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  *a1 = 0LL;
  v1 = WfpPoolAllocQualified(0x470uLL, POOL_FLAG_NON_PAGED, 0x61733449u, a1);
  v2 = v1;
  if ( v1 )
  {
    WfpReportErrorIPSec(v1, "IPSecCreateSaV4", 124LL);
  }
  return v2;
}
