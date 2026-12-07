/*
 * XREFs of DebugO
 * Callers:
 *     <none>
 * Callees:
 *     DebugOutPort
 */

__int64 __fastcall DebugO(__int64 a1, const char *a2)
{
  return DebugOutPort(a2, 1u);
}
