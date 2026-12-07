/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callees:
 *     ??$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_
 *     winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_
 */

// Hidden C++ exception states: #wind=9
char anonymous_namespace_::GetIsAadAccountAttached()
{
  __int64 *v0; // rax
  volatile signed __int32 *v1; // rdi
  winrt *v2; // rax
  volatile signed __int64 *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  BOOL BoolValueFromHKCUHKLM; // ebx
  char v7; // bl
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  enum AsyncStatus v12; // edx
  _QWORD *v14; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int64 *v15; // [rsp+28h] [rbp-58h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-50h] BYREF
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v20; // [rsp+68h] [rbp-18h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((__int64 *)&v20);
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      v0,
      &v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    v15 = 0LL;
    wil::AcquireSRWLockExclusive(&v18, (RTL_SRWLOCK *)&unk_1807653A0);
    winrt::hstring::hstring((winrt::hstring *)&v20, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC");
    v1 = v20;
    v19[0] = v20;
    v2 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
           &v17,
           (winrt *)&v16,
           v19);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      (__int64 *)&v14,
      *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))v2);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v15, &v14);
    if ( v14 )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v14);
    }
    if ( v16 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
    }
    v3 = v15;
    if ( !v15 )
    {
      v4 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v16);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v15, v4);
      if ( v16 )
      {
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v16);
      }
      v3 = v15;
      winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(&v14, v15);
      v19[0] = v1;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v17,
        v19,
        &v14);
      if ( v14 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v14);
      }
      anonymous_namespace_::AccountStatusMonitor::Start((__int64)v3, v5);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
    if ( v3 )
    {
      wil::handle_wait(*((wil **)v3 + 4), (void *)0xFFFFFFFFLL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"AadAccountAttachedCache",
                                0);
      LODWORD(v14) = BoolValueFromHKCUHKLM;
      FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateQueried<int &>(&v14);
      v7 = BoolValueFromHKCUHKLM;
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref((_QWORD **)&v15);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
      return v7;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
  }
  IsAadAccountAttachedFromTokenBrokerAsync = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync((__int64 *)&v18);
  v11 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
          (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))IsAadAccountAttachedFromTokenBrokerAsync,
          v9,
          v10);
  if ( !v11 )
  {
    v11 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(IsAadAccountAttachedFromTokenBrokerAsync);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v11, v12);
  v7 = winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::MoveNext(IsAadAccountAttachedFromTokenBrokerAsync);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  return v7;
}
