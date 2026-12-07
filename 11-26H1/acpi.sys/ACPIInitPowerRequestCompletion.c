/*
 * XREFs of ACPIInitPowerRequestCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall ACPIInitPowerRequestCompletion(__int64 a1, _KEVENT *a2)
{
  return KeSetEvent(a2, 0, 0);
}
