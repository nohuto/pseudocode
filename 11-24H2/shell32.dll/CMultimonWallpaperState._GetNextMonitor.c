/*
 * XREFs of ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 *     DPA_GetPtr
 */

__int64 __fastcall CMultimonWallpaperState::_GetNextMonitor(
        int *a1,
        int a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        char a6)
{
  char v10; // di
  unsigned int v11; // ebx
  _QWORD *Ptr; // rsi

  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    if ( (int)++v11 >= (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)a1) )
    {
      if ( a2 < 0 )
      {
        return (unsigned int)-1;
      }
      v11 = 0;
    }
    Ptr = DPA_GetPtr(*(HDPA *)a1, (int)v11);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
           (CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr,
           a4,
           a5,
           a1[86],
           a6) )
    {
      if ( !a3 || Ptr[341] && a3 == *((_DWORD *)Ptr + 685) )
      {
        v10 = 1;
      }
      else if ( !CMultimonWallpaperState::_HasEntries((__int64)a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
    if ( v11 == a2 )
    {
      break;
    }
    if ( v10 )
    {
      return v11;
    }
  }
  if ( v10 )
  {
    return v11;
  }
  return (unsigned int)-1;
}
