/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18013EC04 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801A6704 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801CA888 (--1CSlideshowSettings@@QEAA@XZ.c)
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
