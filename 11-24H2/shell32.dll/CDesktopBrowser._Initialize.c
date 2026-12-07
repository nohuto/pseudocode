/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0DispatcherQueueHelper@@QEAA@XZ
 *     ??1DispatcherQueueHelper@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  volatile signed __int32 *v4; // rax
  struct IUnknown *v5; // rdx
  DispatcherQueueHelper *v6; // rbx
  volatile signed __int32 *v8; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v10; // rcx
  unsigned int Instance; // edi
  int v12; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-20h] BYREF

  v4 = (volatile signed __int32 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
  {
    v4 = (volatile signed __int32 *)DispatcherQueueHelper::DispatcherQueueHelper((DispatcherQueueHelper *)v4, v5);
  }
  v6 = (DispatcherQueueHelper *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v4;
  if ( v6 )
  {
    DispatcherQueueHelper::~DispatcherQueueHelper(v6);
    operator delete(v6, (const struct std::nothrow_t *)8);
  }
  if ( !*((_QWORD *)this + 29) )
  {
    return 2147942414LL;
  }
  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(&v13);
  v8 = v13;
  if ( v13 )
  {
    v12 = 0;
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      (__int64)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      (unsigned __int64)(v13 + 10) & -(__int64)(v13 != 0LL),
      &v12);
  }
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
  {
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  }
  CDesktopBrowser::_InitMonitors(this);
  v10 = (HWND)*((_QWORD *)this + 18);
  if ( v10 )
  {
    SetPropW(v10, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  }
  SecureBootToastHelper::CheckAndSendSecureBootNotification();
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  }
  return Instance;
}
