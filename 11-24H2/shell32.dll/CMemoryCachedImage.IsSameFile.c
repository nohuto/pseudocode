/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 * Callers:
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
