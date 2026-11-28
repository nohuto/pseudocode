/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18021D2DC
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800A06E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800849EC (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??0DispatcherQueueHelper@@QEAA@XZ @ 0x1800E04B8 (--0DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x18010EF30 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x18019CB20 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1DispatcherQueueHelper@@QEAA@XZ @ 0x1801C7E94 (--1DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1801D4F68 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  DispatcherQueueHelper *v4; // rax
  struct IUnknown *v5; // rdx
  DispatcherQueueHelper *v6; // rbx
  volatile signed __int32 *v8; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v10; // rcx
  unsigned int Instance; // edi
  int v12; // [rsp+30h] [rbp-28h] BYREF
  DispatcherQueueHelper *v13; // [rsp+38h] [rbp-20h] BYREF

  v4 = (DispatcherQueueHelper *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
    v4 = DispatcherQueueHelper::DispatcherQueueHelper(v4, v5);
  v6 = (DispatcherQueueHelper *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v4;
  if ( v6 )
  {
    DispatcherQueueHelper::~DispatcherQueueHelper(v6);
    operator delete(v6, (const struct std::nothrow_t *)8);
  }
  if ( !*((_QWORD *)this + 29) )
    return 2147942414LL;
  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v13);
  v8 = (volatile signed __int32 *)v13;
  if ( v13 )
  {
    v12 = 0;
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      ((unsigned __int64)v13 + 40) & -(__int64)(v13 != 0LL),
      &v12);
  }
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  v10 = (HWND)*((_QWORD *)this + 18);
  if ( v10 )
    SetPropW(v10, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  SecureBootToastHelper::CheckAndSendSecureBootNotification();
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  return Instance;
}
