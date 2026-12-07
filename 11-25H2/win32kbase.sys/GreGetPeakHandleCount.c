/*
 * XREFs of GreGetPeakHandleCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetPeakHandleCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return **(unsigned int **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 5672LL);
}
