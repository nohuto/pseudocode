/*
 * XREFs of ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1800F972C
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800F7D88 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801C6ADC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180025E30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180500EC0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x180505B80 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 */

__int64 __fastcall CMultimonWallpaperState::_GetNextMonitor(
        unsigned int *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  char v10; // di
  unsigned int v11; // ebx
  _QWORD *Ptr; // rsi
  int v14; // [rsp+20h] [rbp-38h]

  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    if ( (int)++v11 >= (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)a1) )
    {
      if ( a2 < 0 )
        return (unsigned int)-1;
      v11 = 0;
    }
    Ptr = DPA_GetPtr(*(HDPA *)a1, (int)v11);
    LOBYTE(v14) = a6;
    if ( (unsigned __int8)CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(Ptr, a4, a5, a1[86], v14) )
    {
      if ( !a3 || Ptr[359] && a3 == *((_DWORD *)Ptr + 721) )
      {
        v10 = 1;
      }
      else if ( !(unsigned __int8)CMultimonWallpaperState::_HasEntries(a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
    if ( v11 == a2 )
      break;
    if ( v10 )
      return v11;
  }
  if ( v10 )
    return v11;
  return (unsigned int)-1;
}
