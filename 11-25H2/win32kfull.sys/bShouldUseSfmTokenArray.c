/*
 * XREFs of ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 * Callers:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 * Callees:
 *     <none>
 */

char __fastcall bShouldUseSfmTokenArray(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // di

  v4 = 0;
  if ( (!(unsigned int)UserIsRemoteConnection() || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v3, v2))
    && (a1 & 0x10) == 0 )
  {
    return 1;
  }
  return v4;
}
