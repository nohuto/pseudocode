/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ
 *     ??1OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z
 *     ?StartActivity@OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  __int64 v8; // rdx
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-188h] BYREF
  _DWORD pvAttribute[3]; // [rsp+34h] [rbp-184h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
  v13[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::`vftable';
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5563LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v13);
  ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread((ApplyLogonTaskAdditionalThread *)&v11, v10);
  DesktopWallpaperTelemetry::OnCreateDesktopApiSurface::~OnCreateDesktopApiSurface(v13);
}
