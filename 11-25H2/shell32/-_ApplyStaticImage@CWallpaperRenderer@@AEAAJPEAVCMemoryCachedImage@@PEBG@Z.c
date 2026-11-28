/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180504ADC
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180504818 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015807C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20A0,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  CWallpaperRenderer::Invalidate(this);
  return v9;
}
