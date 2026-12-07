/*
 * XREFs of AccelpSubmitWork
 * Callers:
 *     AccelCompressBuffer
 *     AccelDecompressBuffer
 *     AccelFillMemory
 *     AccelpComputeHistogram
 *     MiFillMemory
 *     MiFillPhysicalPages
 *     MiZeroPhysicalPage
 * Callees:
 *     AccelGetStatusFromCompletionRecord
 *     AccelSubmitWorkAsync
 *     AccelWaitForWorkCompletion
 */

__int64 __fastcall AccelpSubmitWork(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  if ( (a2 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a2 & 4) != 0 )
  {
    return AccelSubmitWorkAsync(a1);
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  result = AccelSubmitWorkAsync(a1);
  if ( (int)result >= 0 )
  {
    result = AccelWaitForWorkCompletion(a1, v4, 0);
    if ( (int)result >= 0 )
    {
      return AccelGetStatusFromCompletionRecord(a1);
    }
  }
  return result;
}
