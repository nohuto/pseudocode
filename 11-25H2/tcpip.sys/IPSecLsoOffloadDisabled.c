/*
 * XREFs of IPSecLsoOffloadDisabled
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_14022FA35 != 0;
}
