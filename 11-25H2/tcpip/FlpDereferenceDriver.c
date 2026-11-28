/*
 * XREFs of FlpDereferenceDriver @ 0x140199B74
 * Callers:
 *     Fl48Start @ 0x1401316D0 (Fl48Start.c)
 *     Fl68Start @ 0x1401A3160 (Fl68Start.c)
 *     Fl68Wait @ 0x1401A32D0 (Fl68Wait.c)
 *     Fl48Wait @ 0x1401A33F0 (Fl48Wait.c)
 *     Fl4tWait @ 0x1401A3630 (Fl4tWait.c)
 *     Fl6tStart @ 0x1401A37D0 (Fl6tStart.c)
 *     Fl6tWait @ 0x1401A3AD0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1401A4140 (Fl4lWait.c)
 *     Fl6lWait @ 0x1401A4200 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1401A4CF0 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1401A4F30 (FlRdmaWait.c)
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
