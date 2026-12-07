/*
 * XREFs of ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 * Callers:
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 *     ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z
 *     ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultimonWallpaperState::GetCount(CMultimonWallpaperState *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
  {
    return **(unsigned int **)this;
  }
  return result;
}
