/*
 * XREFs of ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801BADDC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180101530 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x18013EBB4 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801B8D10 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180599334 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x18059969C (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::GetInterval(CSlideshowSettings *this, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = 1800000;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    v2 = *(_DWORD *)this;
  *a2 = v2;
  return 0LL;
}
