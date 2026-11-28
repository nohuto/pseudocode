/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801017BC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180599250 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x180117968 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180117D64 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1801D16B0 (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x180599E94 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180599F78 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(CSlideshowWorker *this, unsigned __int64 a2, char *a3, int a4)
{
  CWallpaperCollection **v4; // rdi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // rcx
  CFileSource *FileSource; // rsi
  int Candidates; // ebx
  int v12; // r14d
  CWallpaperCollection *v13; // rcx
  CWallpaperCollection *v14; // r8
  CWallpaperCollection *v15; // rcx
  CWallpaperCollection *v16; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+20h] BYREF

  v19 = a4;
  v4 = (CWallpaperCollection **)((char *)this + 600);
  v6 = (CWallpaperCollection *)*((_QWORD *)this + 75);
  if ( !v6 )
    goto LABEL_4;
  if ( !CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v9);
    *v4 = 0LL;
LABEL_4:
    FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
    if ( !FileSource )
      return (unsigned int)-2147467259;
    v12 = *((_DWORD *)this + 5);
    v19 = 0;
    Candidates = CFileSource::GetCandidates(FileSource, a2, (unsigned int)(v12 != 0) + 2, &v19, v4);
    if ( Candidates < 0 )
      goto LABEL_14;
    if ( CWallpaperCollection::GetCount(*v4) || !a2 )
      goto LABEL_12;
    CWallpaperCollection::Release(v13);
    Candidates = CFileSource::GetCandidates(FileSource, a2, 3LL, &v19, v4);
    if ( Candidates < 0 )
      goto LABEL_14;
    if ( CWallpaperCollection::GetCount(*v4) )
    {
LABEL_12:
      if ( v12 )
        CWallpaperCollection::Shuffle(v14, (const unsigned __int16 *)(a2 & -(__int64)(v19 != 0)));
    }
    else
    {
      CWallpaperCollection::Release(v15);
      *v4 = 0LL;
      Candidates = -2147467259;
    }
LABEL_14:
    CFileSource::Release(FileSource);
    if ( Candidates < 0 )
      return (unsigned int)Candidates;
  }
  v16 = *v4;
  pv = 0LL;
  Candidates = CWallpaperCollection::Pop(v16, (unsigned __int16 **)&pv);
  if ( Candidates >= 0 )
  {
    Candidates = StringCchCopyW(a3, 260LL, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Candidates;
}
