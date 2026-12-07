/*
 * XREFs of HalpHvIsReferenceTscConfigured
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     <none>
 */

bool HalpHvIsReferenceTscConfigured()
{
  return qword_140FC1FC8 != 0;
}
