/*
 * XREFs of IsActionDrop
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsActionDrop(int a1)
{
  return a1 != 1;
}
