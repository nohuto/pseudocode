/*
 * XREFs of ?CompletionHandler@CGlobalMit@@CAJPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalMit::CompletionHandler(void *a1, __int64 a2, __int64 a3)
{
  NtMITDispatchCompletion(a2, a3);
  return 0LL;
}
