/*
 * XREFs of ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180225B24
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEF50 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801EA670 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?Update@CWallpaperWindow@@UEAAJ_N@Z @ 0x180504640 (-Update@CWallpaperWindow@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x18011A950 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x1801BB570 (-UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z.c)
 *     ?UpdateRootVisual@CWallpaperWindow@@IEAAXXZ @ 0x18021590C (-UpdateRootVisual@CWallpaperWindow@@IEAAXXZ.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180504284 (-Opacity@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@i.c)
 */

__int64 __fastcall CWallpaperWindow::UpdateWallpaper(HWND *this, float a2)
{
  int updated; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagSIZE v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  updated = CWallpaperWindow::UpdateWindowPos(this, &v7);
  if ( updated < 0 )
  {
    v4 = 234LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CWallpaperWindow::CreateWallpaperVisuals((CWallpaperWindow *)this);
  if ( updated < 0 )
  {
    v4 = 236LL;
    goto LABEL_3;
  }
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(this + 10);
  CWallpaperWindow::UpdateRootVisual((CWallpaperWindow *)this);
  return 0LL;
}
