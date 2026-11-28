/*
 * XREFs of ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180514A98
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8BE0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801E8B30 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?Update@CWallpaperWindow@@UEAAJ_N@Z @ 0x180514A40 (-Update@CWallpaperWindow@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x1801B58F0 (-UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z.c)
 *     ?UpdateRootVisual@CWallpaperWindow@@IEAAXXZ @ 0x180212A68 (-UpdateRootVisual@CWallpaperWindow@@IEAAXXZ.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180514684 (-Opacity@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@i.c)
 */

__int64 __fastcall CWallpaperWindow::UpdateWallpaper(HWND *this, float a2)
{
  int updated; // edi
  __int64 v4; // rdx
  struct tagSIZE v6; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CWallpaperWindow::UpdateWindowPos(this, &v6);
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
    v4 = 253LL;
    goto LABEL_3;
  }
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10);
  CWallpaperWindow::UpdateRootVisual((CWallpaperWindow *)this);
  return 0LL;
}
