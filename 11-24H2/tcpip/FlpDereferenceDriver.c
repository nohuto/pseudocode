/*
 * XREFs of FlpDereferenceDriver @ 0x140199D24
 * Callers:
 *     Fl48Start @ 0x140131540 (Fl48Start.c)
 *     Fl68Start @ 0x1401A3310 (Fl68Start.c)
 *     Fl68Wait @ 0x1401A3480 (Fl68Wait.c)
 *     Fl48Wait @ 0x1401A35A0 (Fl48Wait.c)
 *     Fl4tWait @ 0x1401A37E0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1401A3980 (Fl6tStart.c)
 *     Fl6tWait @ 0x1401A3C80 (Fl6tWait.c)
 *     Fl4lWait @ 0x1401A42F0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1401A43B0 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1401A4EA0 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1401A50E0 (FlRdmaWait.c)
 *     FlCleanup @ 0x14025DE7C (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
