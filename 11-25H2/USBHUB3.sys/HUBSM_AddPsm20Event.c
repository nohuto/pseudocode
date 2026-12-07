/*
 * XREFs of HUBSM_AddPsm20Event
 * Callers:
 *     <none>
 * Callees:
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBSM_AddPsm20Event(__int64 a1, int a2)
{
  return HUBSM_AddEvent(a1 + 272, a2);
}
