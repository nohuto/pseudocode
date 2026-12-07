/*
 * XREFs of ResumingIndeterminateOperationEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ResumingIndeterminateOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 3;
}
