/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 * Callees:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?Release@CWallpaperCollection@@QEAAKXZ
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        char *a3,
        int a4)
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
  {
    goto LABEL_4;
  }
  if ( !(unsigned int)CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v9);
    *v4 = 0LL;
LABEL_4:
    FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
    if ( !FileSource )
    {
      return (unsigned int)-2147467259;
    }
    v12 = *((_DWORD *)this + 5);
    v19 = 0;
    Candidates = CFileSource::GetCandidates(FileSource, a2, (v12 != 0) + 2, &v19, v4);
    if ( Candidates < 0 )
    {
      goto LABEL_15;
    }
    if ( (unsigned int)CWallpaperCollection::GetCount(*v4) || !a2 )
    {
      goto LABEL_13;
    }
    CWallpaperCollection::Release(v13);
    Candidates = CFileSource::GetCandidates(FileSource, a2, 3, &v19, v4);
    if ( Candidates < 0 )
    {
      goto LABEL_15;
    }
    if ( (unsigned int)CWallpaperCollection::GetCount(*v4) )
    {
LABEL_13:
      if ( Candidates >= 0 && v12 )
      {
        CWallpaperCollection::Shuffle(v14, (const unsigned __int16 *)((unsigned __int64)a2 & -(__int64)(v19 != 0)));
      }
    }
    else
    {
      CWallpaperCollection::Release(v15);
      *v4 = 0LL;
      Candidates = -2147467259;
    }
LABEL_15:
    CFileSource::Release(FileSource);
    if ( Candidates < 0 )
    {
      return (unsigned int)Candidates;
    }
  }
  v16 = *v4;
  pv = 0LL;
  Candidates = CWallpaperCollection::Pop(v16, (char **)&pv);
  if ( Candidates >= 0 )
  {
    Candidates = StringCchCopyW(a3, 260LL, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Candidates;
}
