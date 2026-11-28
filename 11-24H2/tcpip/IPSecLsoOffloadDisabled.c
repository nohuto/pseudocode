/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x140141A3C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x14007A0C0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F56E0 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_14022FB61 != 0;
}
