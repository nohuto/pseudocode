/*
 * XREFs of DebugID
 * Callers:
 *     <none>
 * Callees:
 *     DebugInPort
 */

__int64 __fastcall DebugID(__int64 a1, const char *a2)
{
  return DebugInPort(a2, 4u);
}
