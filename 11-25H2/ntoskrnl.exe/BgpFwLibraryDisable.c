/*
 * XREFs of BgpFwLibraryDisable
 * Callers:
 *     BgLibraryDisable
 *     BgpFwLibraryDestroy
 * Callees:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayProgressIndicator
 *     AnFwFadeCompletion
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpTxtDestroyRegion
 *     LogFwReport
 *     ResFwBackgroundTransition
 */

__int64 BgpFwLibraryDisable()
{
  __int64 result; // rax
  __int64 v1; // rdx

  result = (unsigned int)dword_140EF0630;
  if ( (dword_140EF0630 & 2) != 0 )
  {
    AnFwDisplayBackgroundUpdate(0);
    AnFwFadeCompletion();
    if ( qword_140EF06F8 )
    {
      BgpTxtDestroyRegion(qword_140EF06F8);
      if ( BgpTextRegionSave == qword_140EF06F8 )
      {
        BgpTextRegionSave = 0LL;
      }
      qword_140EF06F8 = 0LL;
    }
    AnFwDisplayProgressIndicator(0);
    if ( qword_140EF06F0 )
    {
      BgpTxtDestroyRegion(qword_140EF06F0);
      if ( BgpAnimationRegionSave == qword_140EF06F0 )
      {
        BgpAnimationRegionSave = 0LL;
      }
      qword_140EF06F0 = 0LL;
    }
    if ( qword_140EF06D8 )
    {
      BgpFoDestroy(qword_140EF06D8);
      if ( *(_QWORD *)qword_140EF06D8 )
      {
        if ( (*(_DWORD *)(qword_140EF06D8 + 12) & 1) == 0 )
        {
          BgpFwFreeMemory(*(_QWORD *)qword_140EF06D8);
        }
      }
      BgpFwFreeMemory(qword_140EF06D8);
      qword_140EF06D8 = 0LL;
    }
    LogFwReport();
    ResFwBackgroundTransition(1, v1);
    result = 0LL;
    dword_140EF0630 &= ~2u;
    BgInternal = 0LL;
    qword_140EF05E0 = 0LL;
    xmmword_140EF05D0 = 0LL;
  }
  return result;
}
