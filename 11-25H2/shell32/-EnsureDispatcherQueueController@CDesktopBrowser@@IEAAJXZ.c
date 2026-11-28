/*
 * XREFs of ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ @ 0x1804C9B7C
 * Callers:
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1804CACFC (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     ??$call@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@Z@?$factory_cache_entry@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@UIDispatcherQueueControllerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@2@AEBUIDispatcherQueueControllerStatics@4562@@Z@Z @ 0x1804C6A08 (--$call@P6A-AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueCont.c)
 *     ??R_lambda_c249d9825049da1bbe9da1573b280fea_@@QEBA@AEBUIDispatcherQueueControllerStatics@Dispatching@UI@Microsoft@winrt@@@Z @ 0x1804C83C8 (--R_lambda_c249d9825049da1bbe9da1573b280fea_@@QEBA@AEBUIDispatcherQueueControllerStatics@Dispatc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::EnsureDispatcherQueueController(
        CDesktopBrowser *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 (*ProcAddress)(void); // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall *v13)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *, __int64); // [rsp+40h] [rbp+18h] BYREF
  __int64 *v14; // [rsp+48h] [rbp+20h]

  if ( dword_180766328 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180766328);
    if ( dword_180766328 == -1 )
    {
      qword_180766330 = LoadLibraryExW(L"WinUICohabitation.dll", 0LL, 0x800u);
      atexit(CDesktopBrowser::EnsureDispatcherQueueController_::_2_::_dynamic_atexit_destructor_for__s_winUICohabitationModule__);
      Init_thread_footer(&dword_180766328);
    }
  }
  if ( !qword_180766330 )
  {
    v5 = 795LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
             a4);
  }
  if ( !*((_QWORD *)this + 119) )
  {
    ProcAddress = GetProcAddress(qword_180766330, "WinAppSDKCohabitation_RegisterWASDKThread");
    if ( !ProcAddress )
    {
      v5 = 800LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
               a4);
    }
    v8 = ProcAddress();
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x322,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v8);
      return v10;
    }
    v14 = &qword_1807640C8;
    _InterlockedIncrement64(&qword_1807640C8);
    if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics> )
    {
      _lambda_c249d9825049da1bbe9da1573b280fea_::operator()(
        v9,
        &v12,
        &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>);
      _InterlockedDecrement64(&qword_1807640C8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1807640C8);
      v13 = _lambda_c249d9825049da1bbe9da1573b280fea_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>::call<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &)>(
        v9,
        (__int64)&v12,
        (void (__fastcall **)(__int64, __int64 *))&v13);
    }
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 119, &v12);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  }
  return 0LL;
}
