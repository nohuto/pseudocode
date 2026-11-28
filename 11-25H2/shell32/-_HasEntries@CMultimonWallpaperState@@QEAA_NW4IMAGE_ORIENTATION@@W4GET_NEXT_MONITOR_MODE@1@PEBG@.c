/*
 * XREFs of ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x180505B80
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1800F972C (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180025E30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180500EC0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

char __fastcall CMultimonWallpaperState::_HasEntries(__int64 a1, int a2, int a3, const unsigned __int16 *a4)
{
  char v4; // bl
  int i; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi

  v4 = 0;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)a1); ++i )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*(HDPA *)a1, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(Ptr, a3, a4, *(_DWORD *)(a1 + 344), 0)
      && *((_QWORD *)Ptr + 359)
      && (!a2 || a2 == *((_DWORD *)Ptr + 721)) )
    {
      return 1;
    }
  }
  return v4;
}
