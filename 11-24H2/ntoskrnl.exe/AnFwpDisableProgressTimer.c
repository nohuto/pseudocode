/*
 * XREFs of AnFwpDisableProgressTimer
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwpBackgroundUpdateTimer
 * Callees:
 *     BgpTxtCacheDestroy
 *     KeCancelTimer
 */

void AnFwpDisableProgressTimer()
{
  bool v0; // cl

  if ( byte_140EF0071 )
  {
    v0 = 0;
    if ( (dword_140EF05F0 & 0x100000) != 0 )
    {
      v0 = (dword_140EF05F0 & 0x1000) != 0;
    }
    byte_140EF0071 = 0;
    if ( (dword_140EF05F0 & 0xC00) != 0xC00 && !v0 )
    {
      KeCancelTimer(&stru_140E650E0);
    }
    BgpTxtCacheDestroy();
  }
}
