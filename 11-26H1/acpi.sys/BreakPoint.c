/*
 * XREFs of BreakPoint
 * Callers:
 *     <none>
 * Callees:
 *     AMLIDebugger
 *     ConPrintf
 */

__int64 BreakPoint()
{
  __int64 v0; // rcx

  ConPrintf("\nHit a code breakpoint.\n");
  AMLIDebugger(v0);
  return 0LL;
}
