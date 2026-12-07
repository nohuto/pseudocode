/*
 * XREFs of IsEnergyMsrSupported
 * Callers:
 *     InitDriver
 *     InitEnergyCountersOnCurrentProcessor
 * Callees:
 *     <none>
 */

char IsEnergyMsrSupported()
{
  __readmsr(0xC0010299);
  __readmsr(0xC001029A);
  return 1;
}
