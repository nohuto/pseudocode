/*
 * XREFs of ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x180137E24
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18012E4C0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180137E74 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801C0BBC (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

bool __fastcall CSlideshow::IsIntervalShorterThanPersistedTick(CSlideshow *this)
{
  bool v1; // bl
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v4; // r8
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v5 = 0;
    if ( (int)CSlideshowSettings::GetInterval((struct CSlideshowWorker *)((char *)Worker + 16), &v5) >= 0 )
      v1 = v5 < 0x493E0;
    CSlideshowWorker::Release(v4);
  }
  return v1;
}
