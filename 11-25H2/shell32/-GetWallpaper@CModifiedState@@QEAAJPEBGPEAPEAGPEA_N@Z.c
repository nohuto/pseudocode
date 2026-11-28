/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18050BFEC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18013ECA0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1801C808C (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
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
