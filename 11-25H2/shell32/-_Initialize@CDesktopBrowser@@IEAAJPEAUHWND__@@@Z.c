/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18021A3D0
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180015280 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x180029AAC (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??0DispatcherQueueHelper@@QEAA@XZ @ 0x1800DE95C (--0DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1801096C0 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x180196590 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1DispatcherQueueHelper@@QEAA@XZ @ 0x1801C1C94 (--1DispatcherQueueHelper@@QEAA@XZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1801CF2E8 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  DispatcherQueueHelper *v12; // [rsp+38h] [rbp-20h] BYREF

  v4 = (DispatcherQueueHelper *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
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
  TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v12);
  v8 = (volatile signed __int32 *)v12;
  if ( v12 )
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      ((unsigned __int64)v12 + 40) & -(__int64)(v12 != 0LL));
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
