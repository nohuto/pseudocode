/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180507480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1801A3F70 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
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
    *((_DWORD *)p + 722) = -1;
  }
  LOBYTE(v2) = p != 0LL;
  return v2;
}
