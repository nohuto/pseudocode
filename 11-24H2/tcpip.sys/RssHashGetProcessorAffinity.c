/*
 * XREFs of RssHashGetProcessorAffinity
 * Callers:
 *     <none>
 * Callees:
 *     RssGetProcessorAffinity
 *     RssHashAccessCheck
 */

__int64 __fastcall RssHashGetProcessorAffinity(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        PPROCESSOR_NUMBER ProcNumber)
{
  unsigned int v9; // ebp
  __int64 result; // rax

  v9 = a1;
  result = RssHashAccessCheck(a1);
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
    {
      return RssGetProcessorAffinity(v9, a2, a3, a4, a5, ProcNumber);
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
