/*
 * XREFs of ?v_Reset@CTranscodedImage@@UEAAXXZ
 * Callers:
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

void __fastcall CTranscodedImage::v_Reset(CTranscodedImage *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 183);
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 198);
  v2 = CTranscodedImage::DeleteHDRFiles(this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1001LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v2);
  }
  *((_DWORD *)this + 363) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_WORD *)this + 730) = 0;
  CMemoryCachedImage::Reset(this);
}
