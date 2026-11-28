/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1801068C8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180106814 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1801575BC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801B7644 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8 (--R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804F35D0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804F4570 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
