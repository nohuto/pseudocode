/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804FD6EC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1800E3700 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180199538 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180502834 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1801CE0BC (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

__int64 __fastcall CModifiedState::GetWallpaper(HDPA *this, char *a2, char **a3, bool *a4)
{
  unsigned int v7; // ebx
  int EntryForMonitor; // eax
  const WCHAR *Ptr; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( !a2 )
    a2 = (char *)&pszStart;
  v7 = 1;
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    *a4 = 0;
  }
  else
  {
    *a4 = 1;
    Ptr = (const WCHAR *)DPA_GetPtr(this[2], EntryForMonitor);
    return (unsigned int)_AllocString<CTCoAllocPolicy>(v11, v10, Ptr, a3);
  }
  return v7;
}
