/*
 * XREFs of GreGetRemoteContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetRemoteContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 2856LL;
}
