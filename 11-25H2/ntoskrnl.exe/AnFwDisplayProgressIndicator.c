/*
 * XREFs of AnFwDisplayProgressIndicator
 * Callers:
 *     BgDisplayProgressIndicator
 *     BgpFwLibraryDisable
 * Callees:
 *     AnFwpDisableProgressTimer
 *     AnFwpProgressAnimationManual
 *     BgpTxtCacheDestroy
 *     BgpTxtDisplayCharacter
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 *     LogFwStat
 */

__int64 __fastcall AnFwDisplayProgressIndicator(char a1)
{
  bool v1; // al
  unsigned __int16 i; // ax
  unsigned __int16 v4; // dx

  if ( !a1 && !byte_140EF00C9 )
  {
    return 0LL;
  }
  v1 = 0;
  if ( (dword_140EF0630 & 0x100000) != 0 )
  {
    v1 = (dword_140EF0630 & 0x1000) != 0;
  }
  if ( !a1 )
  {
    if ( (dword_140EF0630 & 0xC00) != 0xC00 && !v1 )
    {
      AnFwpDisableProgressTimer();
    }
    word_140E0F058 = -7989;
    BgpTxtDisplayCharacter(qword_140EF06F0, 0xE0CBu, 0, 0LL, 0LL);
    BgpTxtCacheDestroy();
    return 0LL;
  }
  if ( byte_140EF00C9 )
  {
    if ( !v1 )
    {
      return 3221225659LL;
    }
  }
  else
  {
    if ( !qword_140EF06F0 )
    {
      return 3221225626LL;
    }
    if ( (dword_140EF0630 & 0x40000) != 0 )
    {
      return 3221225473LL;
    }
    byte_140EF00C9 = 1;
    if ( !v1 )
    {
      word_140E0F058 = word_140E0F060;
      LogFwStat(1, 2, 0LL);
      for ( i = word_140E0F058; i <= (unsigned __int16)word_140E0F064; i = ++word_140E0F058 )
      {
        BgpTxtDisplayCharacter(qword_140EF06F0, i, 1, 0LL, 0LL);
      }
      v4 = -7818;
      if ( dword_140EF07BC != 1 )
      {
        v4 = -7989;
      }
      word_140E0F058 = v4;
      BgpTxtDisplayCharacter(qword_140EF06F0, v4, 0, 0LL, 0LL);
      qword_140EF00C0 = LogFwStat(0, 2, 0LL).QuadPart;
      KeInitializeTimer(&stru_140E651E0);
      KeInitializeDpc(&stru_140E65120, AnFwpProgressIndicatorTimer, 0LL);
      KeSetCoalescableTimer(&stru_140E651E0, 0LL, 0x1Eu, 0, &stru_140E65120);
      return 0LL;
    }
    qword_140EF00C0 = 0LL;
    word_140E0F058 = word_140E0F060 - 1;
  }
  AnFwpProgressAnimationManual();
  return 0LL;
}
