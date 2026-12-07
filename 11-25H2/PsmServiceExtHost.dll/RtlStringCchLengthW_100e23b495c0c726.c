/*
 * XREFs of RtlStringCchLengthW
 * Callers:
 *     AslPathCombine
 *     AslStringDuplicate
 *     AslStringReplace
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpSafeAllocAndConcatW
 * Callees:
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall RtlStringCchLengthW(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = RtlStringLengthWorkerW(a1, a2, a3);
    if ( (int)result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  return result;
}
