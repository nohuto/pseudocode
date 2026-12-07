/*
 * XREFs of ArePortsPresent
 * Callers:
 *     WfpQueueHashV4Header
 *     WfpQueueHashV6Header
 *     WfpV4FireIpsecDiagEventFromNbl
 *     WfpV6FireIpsecDiagEventFromNbl
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
