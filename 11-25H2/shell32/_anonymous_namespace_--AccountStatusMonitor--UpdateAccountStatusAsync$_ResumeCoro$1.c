/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805D8C40
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_InitCoro$2 @ 0x1805D8B24 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_InitCoro$2.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180027024 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18020D82C (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x18021485C (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180271CEC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x180292BEC (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180463CE4 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credenti.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x18047B3B0 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDr.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18048358C (-await_resume@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QE.c)
 *     ??$AccountStatusMonitorAadAttachedStateUpdated@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x1805CD4D8 (--$AccountStatusMonitorAadAttachedStateUpdated@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_ @ 0x1805CE5C0 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsync.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync @ 0x1805D677C (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend @ 0x1805D91F4 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805D91F4.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=2
void __fastcall anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r14
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 *v5; // r13
  __int64 *v6; // rbx
  unsigned __int8 v7; // al
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r15
  void *v11; // rdx
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rax
  const struct winrt::impl::slim_source_location *v13; // rax
  int v15; // [rsp+20h] [rbp-88h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v17[40]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  HIWORD(v15) = *(_WORD *)(a1 + 8);
  switch ( HIWORD(v15) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_17;
    case 2:
      *(_QWORD *)(a1 + 144) = a1 - 112;
      v3 = *(unsigned int *)(a1 - 112 + 96);
      if ( (_DWORD)v3 == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 88);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void *)a1);
      return;
    case 4:
      v5 = (__int64 *)(a1 + 40);
      v6 = (__int64 *)(a1 + 48);
      goto LABEL_10;
    case 6:
      goto LABEL_7;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 48));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 40));
      goto LABEL_17;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
LABEL_7:
    v6 = (__int64 *)(a1 + 48);
    v7 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 48);
    v8 = v7;
    *(_BYTE *)(a1 + 32) = v7;
    winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 48));
    v5 = (__int64 *)(a1 + 40);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 40));
    v9 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"AadAccountAttachedCache",
           v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xA4,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v9,
        v15);
    FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateUpdated<bool &>((char *)(a1 + 32));
LABEL_10:
    v10 = *(_QWORD *)(a1 + 161);
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 16), (RTL_SRWLOCK *)(v10 + 24));
    if ( !*(_BYTE *)(v10 + 48) )
      break;
    *(_BYTE *)(v10 + 48) = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 16));
    IsAadAccountAttachedFromTokenBrokerAsync = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync(v5);
    if ( *(_DWORD *)(a1 - 16) == 2 )
    {
      v13 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 112);
      winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v17, v13);
      throw (winrt::hresult_canceled *)v17;
    }
    *v6 = 0LL;
    *(_QWORD *)(a1 + 56) = IsAadAccountAttachedFromTokenBrokerAsync;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_BYTE *)(a1 + 72) = 1;
    *v2 = 6;
    if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
                            v6,
                            a1) )
      return;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v10 + 56), (__int64 *)(a1 + 24));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 24));
  wil::details::SetEvent(*(wil::details **)(v10 + 32), v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 16));
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a1 + 144);
  *v2 = 0;
  if ( !(unsigned __int8)winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend() )
  {
LABEL_17:
    winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_((__int64 *)(a1 - 112));
    if ( *(_WORD *)(a1 + 10) )
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x120);
  }
}
