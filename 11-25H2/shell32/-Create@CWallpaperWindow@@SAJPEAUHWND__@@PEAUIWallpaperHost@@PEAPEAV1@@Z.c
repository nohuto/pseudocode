/*
 * XREFs of ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1801E25D0
 * Callers:
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x18051427C (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIWallpaperHost@@@Z @ 0x18021B9F8 (--0CWallpaperWindow@@IEAA@PEAUIWallpaperHost@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1805143DC (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWallpaperWindow::Create(HWND a1, struct IWallpaperHost *a2, struct CWallpaperWindow **a3)
{
  CWallpaperWindow *v6; // rax
  CWallpaperWindow *v7; // rbx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CWallpaperWindow *v12; // [rsp+48h] [rbp+20h] BYREF

  v6 = (CWallpaperWindow *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
    v7 = CWallpaperWindow::CWallpaperWindow(v6, a2);
  else
    v7 = 0LL;
  v12 = v7;
  if ( !v7 )
    return 2147942414LL;
  (**(void (__fastcall ***)(CWallpaperWindow *))v7)(v7);
  v9 = CWallpaperWindow::Initialize(v7, a1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    *a3 = v7;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  return v10;
}
