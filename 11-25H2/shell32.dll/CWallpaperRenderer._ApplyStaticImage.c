/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *(_QWORD *)a2;
  LOBYTE(a4) = 1;
  v7 = a3;
  LOBYTE(a3) = *a3 == 0;
  v8 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, __int64))(v4 + 24))(
         a2,
         v7,
         a3,
         a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      8352LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  }
  CWallpaperRenderer::Invalidate(this);
  return v9;
}
