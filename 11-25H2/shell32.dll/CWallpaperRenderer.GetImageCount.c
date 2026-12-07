/*
 * XREFs of ?GetImageCount@CWallpaperRenderer@@QEAAHXZ
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::GetImageCount(CWallpaperRenderer *this)
{
  int **v1; // rcx
  int v2; // eax
  unsigned int v3; // edx
  int *v4; // rcx

  v1 = (int **)*((_QWORD *)this + 2);
  v2 = 0;
  v3 = 1;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
    {
      v2 = *v4;
    }
    return (unsigned int)(v2 + 1);
  }
  return v3;
}
