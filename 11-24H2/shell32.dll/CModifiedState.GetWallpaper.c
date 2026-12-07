/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CModifiedState::GetWallpaper(HDPA *this, char *a2, char **a3, bool *a4)
{
  unsigned int v7; // ebx
  int EntryForMonitor; // eax
  const WCHAR *Ptr; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( !a2 )
  {
    a2 = (char *)&pszStart;
  }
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
