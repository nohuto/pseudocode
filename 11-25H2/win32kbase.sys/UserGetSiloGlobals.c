/*
 * XREFs of UserGetSiloGlobals
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UserGetSiloGlobals()
{
  return *(_QWORD *)(W32GetSiloSessionState() + 16);
}
