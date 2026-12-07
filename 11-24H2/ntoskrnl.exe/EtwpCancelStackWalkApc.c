/*
 * XREFs of EtwpCancelStackWalkApc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpFinalizePendingStackwalkApc
 */

__int64 __fastcall EtwpCancelStackWalkApc(__int64 *a1, __int64 a2, char *a3)
{
  return EtwpFinalizePendingStackwalkApc(*a1, a2, *a3);
}
