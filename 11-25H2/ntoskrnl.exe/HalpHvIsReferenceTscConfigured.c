/*
 * XREFs of HalpHvIsReferenceTscConfigured
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     <none>
 */

bool HalpHvIsReferenceTscConfigured()
{
  return qword_140FC2028 != 0;
}
