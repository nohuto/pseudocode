/*
 * XREFs of IsActionDrop @ 0x1400E7F50
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsActionDrop(int a1)
{
  return a1 != 1;
}
