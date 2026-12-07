/*
 * XREFs of FlpDereferenceDriver
 * Callers:
 *     Fl48Start
 *     Fl48Wait
 *     Fl4lWait
 *     Fl4tWait
 *     Fl68Start
 *     Fl68Wait
 *     Fl6lWait
 *     Fl6tStart
 *     Fl6tWait
 *     FlCleanup
 *     FlRdmaStart
 *     FlRdmaWait
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  }
  return result;
}
