/*
 * XREFs of ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callers:
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?Update@CWallpaperWindow@@UEAAJ_N@Z
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRootVisual@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z
 */

__int64 __fastcall CWallpaperWindow::UpdateWallpaper(HWND *this, float a2)
{
  __int64 v3; // rdx
  int updated; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagSIZE v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  updated = CWallpaperWindow::UpdateWindowPos(this, &v10);
  if ( updated < 0 )
  {
    v6 = 234LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CWallpaperWindow::CreateWallpaperVisuals((CWallpaperWindow *)this, v3, v5);
  if ( updated < 0 )
  {
    v6 = 236LL;
    goto LABEL_3;
  }
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
    v8);
  CWallpaperWindow::UpdateRootVisual((CWallpaperWindow *)this);
  return 0LL;
}
