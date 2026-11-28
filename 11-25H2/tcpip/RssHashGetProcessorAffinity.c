/*
 * XREFs of RssHashGetProcessorAffinity @ 0x14025F370
 * Callers:
 *     <none>
 * Callees:
 *     RssHashAccessCheck @ 0x14025F244 (RssHashAccessCheck.c)
 *     RssGetProcessorAffinity @ 0x1402853D0 (RssGetProcessorAffinity.c)
 */

__int64 __fastcall RssHashGetProcessorAffinity(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        PPROCESSOR_NUMBER ProcNumber)
{
  int v9; // ebp
  __int64 result; // rax

  v9 = a1;
  result = RssHashAccessCheck(a1);
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
      return RssGetProcessorAffinity(v9, a2, a3, a4, a5, ProcNumber);
    else
      return 3221225659LL;
  }
  return result;
}
