/*
 * XREFs of ??0GamingFallbackWindow@@QEAA@PEAVGamingPosturePositioner@@@Z
 * Callers:
 *     ??0GamingPosturePositioner@@QEAA@XZ
 * Callees:
 *     ??$ConstructedFallbackWindow@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
GamingFallbackWindow *__fastcall GamingFallbackWindow::GamingFallbackWindow(
        GamingFallbackWindow *this,
        struct GamingPosturePositioner *a2)
{
  HWND *v4; // rdi
  wil::ActivityThreadWatcher *v5; // rax
  const char *v6; // r9
  __int64 WindowInBand; // rax
  signed int Error; // eax
  const char *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  WNDCLASSEXW v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[96]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v19[80]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)this = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager,std::tuple<IImeContextMenuExperienceManager>>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 2) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<GamingFallbackWindow>::`vftable'{for `winrt::impl::producers_base<GamingFallbackWindow,std::tuple<IInspectable>>'};
  *((_QWORD *)this + 1) = &winrt::impl::heap_implements<GamingFallbackWindow>::`vftable'{for `winrt::impl::root_implements<GamingFallbackWindow,IInspectable>'};
  v4 = (HWND *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v18[80] = 0;
  v5 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v19,
         "GamingFallbackWindow::ctor");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v18,
    (__int64)v5);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  *((_QWORD *)this + 4) = a2;
  v17.cbSize = 80;
  memset_0(&v17.style, 0, 0x4CuLL);
  v17.style = 512;
  v17.lpfnWndProc = (WNDPROC)GamingFallbackWindow::FallbackWndProc;
  v17.hInstance = (HINSTANCE)&_ImageBase;
  v17.lpszClassName = L"GamingFallbackWindow";
  v17.cbWndExtra = 8;
  if ( !RegisterClassExW(&v17) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xC97,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v6);
  }
  LODWORD(v16) = 1;
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  LODWORD(v11) = 0;
  WindowInBand = CreateWindowInBand(
                   136315008LL,
                   (__int64)v17.lpszClassName,
                   0LL,
                   0x80000000LL,
                   v11,
                   v13,
                   v14,
                   v15,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   (__int64)this,
                   v16);
  *v4 = (HWND)WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3238LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)Error,
      v12);
  }
  if ( !SetPropW(*v4, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xCAB,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v9);
  }
  GamingPosturePositionerTelemetryProvider::ConstructedFallbackWindow<HWND__ * &>((__int64 *)v4);
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v18);
  return this;
}
