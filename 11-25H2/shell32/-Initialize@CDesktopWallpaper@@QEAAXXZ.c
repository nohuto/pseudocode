/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1801E8890
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18050AB30 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800B443C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 */

void __fastcall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  HWND v2; // rax
  HWND v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( !*((_BYTE *)this + 822) )
  {
    *((_BYTE *)this + 822) = 1;
    v2 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217856LL);
    v3 = (HWND)*((_QWORD *)this + 98);
    *((_QWORD *)this + 1) = v2;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 48), v2, v3);
    SetTimer(*((HWND *)this + 1), 1uLL, 0x2710u, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    CRegistryChangeListener_CreateInstance(v5, v4, v6, v7, (__int64)this, (void **)this + 5);
  }
}
