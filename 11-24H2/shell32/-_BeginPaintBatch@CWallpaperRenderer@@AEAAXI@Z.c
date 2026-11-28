/*
 * XREFs of ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18003D0A0
 * Callers:
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z @ 0x180204B8C (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x18003CEE8 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18003D248 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$create_and_initialize@VPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@YAPEAVPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x18003E410 (--$create_and_initialize@VPaintBatch@@AEBV-$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x18016FA14 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA?AU?$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@Z @ 0x1804EC41C (--$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA-AU-$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::_BeginPaintBatch(CWallpaperRenderer *this, unsigned int a2)
{
  Wallpaper2 **v4; // rbx
  __int64 v5; // rdi
  __int64 *v6; // rbx
  const char *v7; // r9
  Wallpaper2 *v8; // rcx
  Wallpaper2 *v9; // rax
  Wallpaper2 *v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v13; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0;
  if ( !GetSystemMetrics(67) )
  {
    try
    {
      v4 = (Wallpaper2 **)((char *)this + 176);
      if ( !*((_QWORD *)this + 22) )
      {
        *(_QWORD *)&v13.left = *((_QWORD *)this + 5);
        winrt::make_self<Wallpaper2,HWND__ * &>(&v10, &v13);
        v11 = 1;
        Wallpaper2::Initialize(v10);
        if ( v4 == &v10 )
        {
          v9 = v10;
        }
        else
        {
          if ( *v4 )
            winrt::com_ptr<Wallpaper2>::unconditional_release_ref((char *)this + 176);
          v8 = v10;
          v9 = 0LL;
          v10 = 0LL;
          *v4 = v8;
        }
        if ( v9 )
          winrt::com_ptr<Wallpaper2>::unconditional_release_ref(&v10);
      }
      v5 = winrt::impl::create_and_initialize<PaintBatch,std::shared_ptr<SharedPaintingState> const &>((char *)*v4 + 24);
      v12 = v5;
      v6 = (__int64 *)((char *)this + 184);
      if ( (__int64 *)((char *)this + 184) == &v12 )
      {
        if ( v5 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v12);
      }
      else
      {
        if ( *v6 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((char *)this + 184);
        *v6 = v5;
      }
      v13.left = GetSystemMetrics(76);
      v13.top = GetSystemMetrics(77);
      v13.right = GetSystemMetrics(78);
      v13.bottom = GetSystemMetrics(79);
      PaintBatch::BeginBatch(*((PaintBatch **)this + 23), a2, &v13);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x22E1,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v7);
    }
  }
}
