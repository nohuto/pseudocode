/*
 * XREFs of WfpAleAllocateSecureSocketPolicy @ 0x1401294A8
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC90 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleAllocateSecureSocketPolicy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WfpAllocateFromPerProcessorLookasideList((__int64)socketPolicyPPLookasideList, &v6);
  v3 = v2;
  if ( v2 )
  {
    WfpReportError(v2, (int)"WfpAleAllocateSecureSocketPolicy");
  }
  else
  {
    v4 = v6;
    memset(v6, 0, 0x88uLL);
    *a1 = v4;
  }
  return v3;
}
