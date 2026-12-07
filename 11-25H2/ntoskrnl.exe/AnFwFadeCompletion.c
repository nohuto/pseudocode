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
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( (dword_140EF0630 & 0xC00) != 0xC00 )
  {
    qword_140EF0180 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140EF0138 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E652F8;
    qword_140EF0178 = qword_140EF0138;
    BgpFwReleaseLock(v1, v0);
    KeWaitForSingleObject(&stru_140E652A0, Executive, 0, 0, 0LL);
    BgpFwAcquireLock();
    if ( qword_140E0EFD8 )
    {
      BgpGxRectangleDestroy(qword_140E0EFD8);
      qword_140E0EFD8 = 0LL;
    }
    if ( qword_140E0F008 )
    {
      BgpGxRectangleDestroy(qword_140E0F008);
      qword_140E0F008 = 0LL;
    }
    if ( qword_140E0F010 )
    {
      BgpGxRectangleDestroy(qword_140E0F010);
      qword_140E0F010 = 0LL;
    }
    if ( qword_140E0F018 )
    {
      BgpGxRectangleDestroy(qword_140E0F018);
      qword_140E0F018 = 0LL;
    }
    if ( qword_140E0F048 )
    {
      BgpGxRectangleDestroy(qword_140E0F048);
      qword_140E0F048 = 0LL;
    }
    if ( qword_140E0F050 )
    {
      BgpGxRectangleDestroy(qword_140E0F050);
      qword_140E0F050 = 0LL;
    }
  }
}
