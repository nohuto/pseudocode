/*
 * XREFs of CcHasGlobalTelemetryChanged
 * Callers:
 *     CcTelemetryPeriodicTimerCallback
 * Callees:
 *     <none>
 */

char CcHasGlobalTelemetryChanged()
{
  char result; // al

  result = 0;
  if ( qword_140F8F620 || qword_140F8F628 || qword_140F8F630 || qword_140F8F638 || qword_140F8F640 )
  {
    return 1;
  }
  return result;
}
