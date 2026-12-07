/*
 * XREFs of W32CalloutDispatch
 * Callers:
 *     <none>
 * Callees:
 *     W32CalloutDispatchWorker
 */

__int64 __fastcall W32CalloutDispatch(__int64 a1, int a2, __int64 a3)
{
  return W32CalloutDispatchWorker(a2, a3);
}
