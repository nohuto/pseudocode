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

  result = (unsigned int)dword_140EF05F0;
  if ( (dword_140EF05F0 & 2) != 0 )
  {
    AnFwDisplayBackgroundUpdate(0);
    AnFwFadeCompletion();
    if ( qword_140EF06B8 )
    {
      BgpTxtDestroyRegion(qword_140EF06B8);
      if ( BgpTextRegionSave == qword_140EF06B8 )
      {
        BgpTextRegionSave = 0LL;
      }
      qword_140EF06B8 = 0LL;
    }
    AnFwDisplayProgressIndicator(0);
    if ( qword_140EF06B0 )
    {
      BgpTxtDestroyRegion(qword_140EF06B0);
      if ( BgpAnimationRegionSave == qword_140EF06B0 )
      {
        BgpAnimationRegionSave = 0LL;
      }
      qword_140EF06B0 = 0LL;
    }
    if ( qword_140EF0698 )
    {
      BgpFoDestroy(qword_140EF0698);
      if ( *(_QWORD *)qword_140EF0698 )
      {
        if ( (*(_DWORD *)(qword_140EF0698 + 12) & 1) == 0 )
        {
          BgpFwFreeMemory(*(_QWORD *)qword_140EF0698);
        }
      }
      BgpFwFreeMemory(qword_140EF0698);
      qword_140EF0698 = 0LL;
    }
    LogFwReport();
    ResFwBackgroundTransition(1);
    result = 0LL;
    dword_140EF05F0 &= ~2u;
    BgInternal = 0LL;
    qword_140EF05A0 = 0LL;
    xmmword_140EF0590 = 0LL;
  }
  return result;
}
