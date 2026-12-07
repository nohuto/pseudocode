/*
 * XREFs of HUBPDO_NoPingResponse
 * Callers:
 *     <none>
 * Callees:
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBPDO_NoPingResponse(__int64 a1, __int64 a2)
{
  return HUBSM_AddEvent(a2 + 512, 4059);
}
