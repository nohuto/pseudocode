/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetLiveDataCB(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( p )
  {
    CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(p, 0LL);
    *((_DWORD *)p + 686) = -1;
  }
  LOBYTE(v2) = p != 0LL;
  return v2;
}
