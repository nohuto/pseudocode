/*
 * XREFs of PfpScenCtxWaiterTimedOut
 * Callers:
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall PfpScenCtxWaiterTimedOut(__int64 a1)
{
  LONG result; // eax
  _KEVENT *v2; // rcx

  result = *(_DWORD *)(a1 + 8) & 0xFFFFFFF3 | 8;
  *(_DWORD *)(a1 + 8) = result;
  v2 = *(_KEVENT **)(a1 + 40);
  if ( v2 )
  {
    return KeSetEvent(v2, 0, 0);
  }
  return result;
}
