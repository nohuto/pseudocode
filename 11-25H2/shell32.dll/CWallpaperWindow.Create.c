/*
 * XREFs of ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z
 * Callees:
 *     ??0CWallpaperWindow@@IEAA@PEAUIWallpaperHost@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWallpaperWindow::Create(__int64 a1, struct IWallpaperHost *a2, struct CWallpaperWindow **a3)
{
  struct IShellItemVtbl *v6; // rax
  struct IShellItemVtbl *v7; // rbx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellItem v12; // [rsp+48h] [rbp+20h] BYREF

  v6 = (struct IShellItemVtbl *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12.lpVtbl = v6;
  if ( v6 )
  {
    v7 = (struct IShellItemVtbl *)CWallpaperWindow::CWallpaperWindow((CWallpaperWindow *)v6, a2);
  }
  else
  {
    v7 = 0LL;
  }
  v12.lpVtbl = v7;
  if ( !v7 )
  {
    return 2147942414LL;
  }
  (*(void (__fastcall **)(struct IShellItemVtbl *))v7->QueryInterface)(v7);
  v9 = CWallpaperWindow::Initialize((CWallpaperWindow *)v7, a1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12.lpVtbl = 0LL;
    *a3 = (struct CWallpaperWindow *)v7;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      36LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  return v10;
}
