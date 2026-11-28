/*
 * XREFs of ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18050BF10 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1801AB2D8 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801CA888 (--1CSlideshowSettings@@QEAA@XZ.c)
 */

__int64 __fastcall CSlideshow::EstimatePersistCount(CSlideshow *this)
{
  unsigned int v1; // ebx
  CFileSource *FileSource; // rax
  CFileSource *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+28h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-18h]
  int v9; // [rsp+40h] [rbp-10h]
  struct CSlideshowWorker *v10; // [rsp+68h] [rbp+18h] BYREF
  CFileSource *v11; // [rsp+70h] [rbp+20h] BYREF

  v1 = 0;
  v10 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning(this, &v10) )
  {
    FileSource = CSlideshowSettings::GetFileSource((struct CSlideshowWorker *)((char *)v10 + 16));
    v11 = FileSource;
    if ( FileSource )
      v1 = CWallpaperRenderer::GetMonitorDevicePathCount(FileSource) + 1;
    SafeRelease<CFileSource>(&v11);
  }
  else
  {
    v5 = 1800000LL;
    v6 = 1000;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    if ( (int)CSlideshowSettings::Load((CSlideshowSettings *)&v5, 1) >= 0 )
    {
      v3 = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v5);
      v11 = v3;
      if ( v3 )
        v1 = CWallpaperRenderer::GetMonitorDevicePathCount(v3) + 1;
      SafeRelease<CFileSource>(&v11);
    }
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v5);
  }
  CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(&v10);
  return v1;
}
