/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180235218
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800D8010 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800D7510 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x180108710 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x1801088BC (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180137E74 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801A2614 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801ACC34 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801D0838 (--1CSlideshowSettings@@QEAA@XZ.c)
 */

__int64 __fastcall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v4; // rbx
  const ITEMIDLIST **FileSource; // rsi
  int v6; // edi
  _DWORD v8[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  const ITEMIDLIST **v13; // [rsp+80h] [rbp+30h] BYREF

  Worker = CSlideshow::_GetWorker(this);
  v4 = Worker;
  if ( Worker )
  {
    FileSource = (const ITEMIDLIST **)CSlideshowSettings::GetFileSource((struct CSlideshowWorker *)((char *)Worker + 16));
    v6 = CFileSource::s_ConvertToShellItemArray(FileSource, a2);
    if ( FileSource )
      CFileSource::Release((CFileSource *)FileSource);
    CSlideshowWorker::Release(v4);
  }
  else
  {
    v8[1] = 0;
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v8[0] = 1800000;
    v8[2] = 1000;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)v8, 1);
    if ( v6 >= 0 )
    {
      v13 = (const ITEMIDLIST **)CSlideshowSettings::GetFileSource((CSlideshowSettings *)v8);
      v6 = CFileSource::s_ConvertToShellItemArray(v13, a2);
      SafeRelease<CFileSource>((CFileSource **)&v13);
    }
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v8);
  }
  return (unsigned int)v6;
}
