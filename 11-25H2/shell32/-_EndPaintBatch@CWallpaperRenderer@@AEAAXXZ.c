/*
 * XREFs of ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x18006BF34
 * Callers:
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z @ 0x1802037AC (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::_EndPaintBatch(CWallpaperRenderer *this)
{
  char *v1; // rbx
  PaintBatch *v2; // rcx
  const char *v3; // r9
  char v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v6; // [rsp+40h] [rbp+8h]

  v1 = (char *)this + 272;
  v6 = (char *)this + 272;
  v2 = (PaintBatch *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    try
    {
      PaintBatch::EndBatch(v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x2667,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v3);
      v1 = v6;
    }
  }
  if ( v1 != &v4 )
  {
    if ( *(_QWORD *)v1 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v1);
    *(_QWORD *)v1 = 0LL;
  }
}
