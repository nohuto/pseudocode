/*
 * XREFs of ?DestroyWindow@CWallpaperWindow@@UEAAXXZ @ 0x180503F70
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAnimation@CWallpaperWindow@@IEAA_NXZ @ 0x18022EAF0 (-StopAnimation@CWallpaperWindow@@IEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWallpaperWindow::DestroyWindow(CWallpaperWindow *this)
{
  void (__fastcall ***v2)(_QWORD); // rbx
  HWND v3; // rcx

  if ( *((_QWORD *)this - 1) )
  {
    v2 = (void (__fastcall ***)(_QWORD))((char *)this - 16);
    CWallpaperWindow::StopAnimation((CWallpaperWindow *)((char *)this - 16));
    (**v2)(v2);
    v3 = (HWND)*((_QWORD *)this - 1);
    *((_BYTE *)this + 116) = 1;
    PostMessageW(v3, 0x10u, 0LL, 0LL);
  }
}
