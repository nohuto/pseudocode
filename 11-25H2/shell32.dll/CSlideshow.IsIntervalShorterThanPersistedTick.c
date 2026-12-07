/*
 * XREFs of ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?Release@CSlideshowWorker@@QEAAKXZ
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
    {
      v1 = v5 < 0x493E0;
    }
    CSlideshowWorker::Release(v4);
  }
  return v1;
}
