/*
 * XREFs of RtlpInitializeSegmentInfoForBucket
 * Callers:
 *     RtlpGetLFHContext
 * Callees:
 *     RtlpExtendLowFragHeapSegment
 */

NTSTATUS __fastcall RtlpInitializeSegmentInfoForBucket(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  NTSTATUS result; // eax
  _QWORD *v5; // rcx
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v2 = a2;
  result = RtlpExtendLowFragHeapSegment(a1, 192LL, &v6);
  if ( result >= 0 )
  {
    v5 = v6;
    *v6 = a1 + 408;
    result = 0;
    *((_WORD *)v5 + 86) = v2;
    a1[v2 + 149] = (__int64)v5;
  }
  return result;
}
