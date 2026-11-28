/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1802343F0
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1801F02E4 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804F3C78 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800 (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1800DF150 (-clear@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x1801202D8 (-DeleteHDRFiles@CTranscodedImage@@QEAAJXZ.c)
 */

void __fastcall CTranscodedImage::v_Reset(CTranscodedImage *this)
{
  unsigned int v2; // edx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::vector<std::shared_ptr<WallpaperSurface>>::clear((_QWORD *)this + 183);
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((_QWORD *)this + 198);
  v3 = CTranscodedImage::DeleteHDRFiles(this, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  *((_DWORD *)this + 363) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
