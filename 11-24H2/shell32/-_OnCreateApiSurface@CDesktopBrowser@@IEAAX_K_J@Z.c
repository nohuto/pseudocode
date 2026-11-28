/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C255C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107354 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012DF90 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1801AFEC0 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 *     ?StartActivity@OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x1801C2500 (-StartActivity@OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C8FE4 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??1OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180218E10 (--1OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x18022F984 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1804C0270 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-188h] BYREF
  _DWORD pvAttribute[3]; // [rsp+34h] [rbp-184h] BYREF
  __int64 v13[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
  v13[0] = (__int64)&DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::`vftable';
  DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::StartActivity((DesktopWallpaperTelemetry::OnCreateDesktopApiSurface *)v13);
  v11 = 3;
  CurrentThreadId = GetCurrentThreadId();
  CurrentProcessId = GetCurrentProcessId();
  SetLogonTaskAdditionalThread(3u, v8, CurrentProcessId, CurrentThreadId);
  pvAttribute[0] = 1;
  DwmSetWindowAttribute(this[18], 0xCu, pvAttribute, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8u);
  CDesktopBrowser::_RegisterDesktopWallpaper(this);
  PostMessageW(this[30], 0x574u, wParam, lParam);
  pvAttribute[0] = 1;
  v9 = RtlPublishWnfStateData(WNF_SHEL_WALLPAPER_API_READY, 0LL, pvAttribute, 4u, 0LL) | 0x10000000;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15BB,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v9);
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
  ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread((ApplyLogonTaskAdditionalThread *)&v11, v10);
  DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::~OnCreateDesktopApiSurface((DesktopWallpaperTelemetry::OnCreateDesktopApiSurface *)v13);
}
