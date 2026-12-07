/*
 * XREFs of AnFwFadeCompletion
 * Callers:
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpGxRectangleDestroy
 *     KeWaitForSingleObject
 */

void AnFwFadeCompletion()
{
  if ( (dword_140EF05F0 & 0xC00) != 0xC00 )
  {
    qword_140EF00D8 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140EF0130 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E651F8;
    qword_140EF00C8 = qword_140EF0130;
    BgpFwReleaseLock();
    KeWaitForSingleObject(&stru_140E651A0, Executive, 0, 0, 0LL);
    BgpFwAcquireLock();
    if ( qword_140E0EF38 )
    {
      BgpGxRectangleDestroy(qword_140E0EF38);
      qword_140E0EF38 = 0LL;
    }
    if ( qword_140E0EF68 )
    {
      BgpGxRectangleDestroy(qword_140E0EF68);
      qword_140E0EF68 = 0LL;
    }
    if ( qword_140E0EF70 )
    {
      BgpGxRectangleDestroy(qword_140E0EF70);
      qword_140E0EF70 = 0LL;
    }
    if ( qword_140E0EF78 )
    {
      BgpGxRectangleDestroy(qword_140E0EF78);
      qword_140E0EF78 = 0LL;
    }
    if ( qword_140E0EFA8 )
    {
      BgpGxRectangleDestroy(qword_140E0EFA8);
      qword_140E0EFA8 = 0LL;
    }
    if ( qword_140E0EFB0 )
    {
      BgpGxRectangleDestroy(qword_140E0EFB0);
      qword_140E0EFB0 = 0LL;
    }
  }
}
