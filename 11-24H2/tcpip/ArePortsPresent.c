/*
 * XREFs of ArePortsPresent @ 0x14015C328
 * Callers:
 *     WfpQueueHashV4Header @ 0x14015CD0C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x14015CD94 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x14015CED0 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x14015CFD0 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
