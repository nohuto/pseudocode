/*
 * XREFs of CrmComparisonRoutineConnectedStandbyOff
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineConnectedStandby
 */

__int64 __fastcall CrmComparisonRoutineConnectedStandbyOff(__int64 a1, _DWORD *a2)
{
  return (unsigned int)CrmStateRoutineConnectedStandby(a2) == 0 ? 2 : 0;
}
