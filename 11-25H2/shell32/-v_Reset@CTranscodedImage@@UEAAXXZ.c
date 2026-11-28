/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180507B10
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1801EF374 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180501568 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x180504CCC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x18014CAC0 (-DeleteHDRFiles@CTranscodedImage@@QEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1801A7744 (-clear@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 */

void __fastcall CTranscodedImage::v_Reset(CTranscodedImage *this)
{
  unsigned int v2; // edx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 183);
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 216);
  v3 = CTranscodedImage::DeleteHDRFiles(this, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x413,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  *((_DWORD *)this + 363) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
