/*
 * XREFs of ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18050BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x180502CA4 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetSizeMax(CDesktopWallpaper *this, union _ULARGE_INTEGER *a2)
{
  unsigned int v4; // r14d
  int ImageCount; // eax
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // r9d
  int v9; // esi
  volatile signed __int32 *v10; // rax
  int v11; // edx
  CFileSource *v12; // rcx
  CFileSource *v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = 0;
    CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 24));
    ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 24));
    v6 = *((_QWORD *)this + 91);
    v7 = 0;
    v9 = 264 * v8 + 16 * (ImageCount + 1024);
    if ( v6 && (*(_BYTE *)v6 & 8) != 0 )
    {
      v10 = *(volatile signed __int32 **)(v6 + 40);
      v11 = -2147467259;
      if ( v10 )
      {
        _InterlockedIncrement(v10);
        v11 = 0;
      }
      v12 = *(CFileSource **)(v6 + 40);
      v14 = v12;
      if ( v11 >= 0 )
      {
        v7 = CWallpaperRenderer::GetMonitorDevicePathCount(v12) + 1;
        SafeRelease<CFileSource>(&v14);
      }
    }
    else if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 24)) )
    {
      v7 = CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 90));
    }
    a2->HighPart = 0;
    a2->LowPart = v9 + 8 * v7;
  }
  return v4;
}
