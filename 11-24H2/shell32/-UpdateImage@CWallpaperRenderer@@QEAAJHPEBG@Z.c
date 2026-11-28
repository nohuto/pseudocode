/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804F7374
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1805026E8 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015E8EC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804F6D84 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804FA09C (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  HDPA *v7; // rcx
  struct CTranscodedImage *ImageAt; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  _BYTE v17[80]; // [rsp+30h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v17, (__int64)"CWallpaperRenderer::UpdateImage");
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v7, a2);
    LOBYTE(v9) = *a3 == 0;
    LOBYTE(v10) = 1;
    v11 = (*(__int64 (__fastcall **)(struct CTranscodedImage *, const unsigned __int16 *, __int64, __int64))(*(_QWORD *)ImageAt + 24LL))(
            ImageAt,
            a3,
            v9,
            v10);
    v6 = v11;
    if ( v11 >= 0 )
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D55,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
    CWallpaperRenderer::Invalidate(this);
    v12 = retaddr;
    if ( v6 < 0 )
    {
      v13 = (unsigned int)v6;
      v14 = 7362LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v12,
        (void *)v14,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v13);
      goto LABEL_10;
    }
    CWallpaperRenderer::SetLastUpdatedIndex(this, a2);
    v15 = CWallpaperRenderer::s_SetWallpaperToInternalFile();
    v12 = retaddr;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 7367LL;
      goto LABEL_9;
    }
  }
LABEL_10:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v17);
  return (unsigned int)v6;
}
