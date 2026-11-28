/*
 * XREFs of ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x180505A3C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::_GetFileStat(
        CMemoryCachedImage *this,
        struct IStream *a2,
        __int64 a3,
        struct tagSTATSTG *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(struct IStream *, struct tagSTATSTG *, __int64))a2->lpVtbl->Stat)(a2, a4, 1LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( a4->cbSize.HighPart )
      return (unsigned int)wil::details::in1diag3::Log_HrMsg(
                             retaddr,
                             729LL,
                             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                             (const char *)0x80004005LL,
                             (unsigned __int64)"%llu, transcoded=%hs",
                             (const char *)a4->cbSize.QuadPart,
                             "false");
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D5,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
