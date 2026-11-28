/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x140141BCC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F5980 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_14022FA35 != 0;
}
