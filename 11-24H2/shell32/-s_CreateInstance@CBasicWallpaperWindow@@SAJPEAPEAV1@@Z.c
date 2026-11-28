/*
 * XREFs of ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x1804F9C64
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804CF7C0 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1804F2880 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804F66F0 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804F87B0 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasicWallpaperWindow::s_CreateInstance(struct CBasicWallpaperWindow **a1)
{
  char *v2; // rax
  struct CBasicWallpaperWindow *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  CBasicWallpaperWindow *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (struct CBasicWallpaperWindow *)v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    *(_QWORD *)v2 = &CBasicWallpaperWindow::`vftable';
    *((_DWORD *)v2 + 4) = 1;
    CWallpaperRenderer::CWallpaperRenderer((CWallpaperRenderer *)(v2 + 24));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  if ( v3 )
  {
    v4 = CBasicWallpaperWindow::_Init(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27E4,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
      v6 = *a1;
      *a1 = 0LL;
      if ( v6 )
        CBasicWallpaperWindow::Release(v6);
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           (void *)0x27EB,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v5;
}
