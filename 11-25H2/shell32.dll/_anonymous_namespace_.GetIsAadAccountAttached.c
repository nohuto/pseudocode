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
  HRESULT (__stdcall *v1)(IInspectable *, TrustLevel *); // rdi
  winrt *v2; // rax
  ULONG (__stdcall *AddRef)(IInspectable *); // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  BOOL BoolValueFromHKCUHKLM; // ebx
  char v7; // bl
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  enum AsyncStatus v12; // edx
  struct IInspectableVtbl v14; // [rsp+20h] [rbp-60h] BYREF
  HRESULT (__stdcall *v15)(IInspectable *, TrustLevel *); // [rsp+68h] [rbp-18h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((__int64 *)&v15);
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      v0,
      &v14.GetIids);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    v14.AddRef = 0LL;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v14.GetRuntimeClassName, (RTL_SRWLOCK *)&unk_1807653A0);
    winrt::hstring::hstring((winrt::hstring *)&v15, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC");
    v1 = v15;
    v14.GetTrustLevel = v15;
    v2 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
           (void (__fastcall ****)(_QWORD, void *, __int64 *))&v14.GetIids,
           (winrt *)&v14.Release,
           &v14.GetTrustLevel);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      (__int64 *)&v14,
      *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))v2);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v14.AddRef, &v14);
    if ( v14.QueryInterface )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v14);
    }
    if ( v14.Release )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v14.Release);
    }
    AddRef = v14.AddRef;
    if ( !v14.AddRef )
    {
      v4 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v14.Release);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v14.AddRef, v4);
      if ( v14.Release )
      {
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref((_QWORD **)&v14.Release);
      }
      AddRef = v14.AddRef;
      winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(
        &v14,
        (volatile signed __int64 *)v14.AddRef);
      v14.GetTrustLevel = v1;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v14.GetIids,
        &v14.GetTrustLevel,
        &v14);
      if ( v14.QueryInterface )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v14);
      }
      anonymous_namespace_::AccountStatusMonitor::Start((__int64)AddRef, v5);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v14.GetRuntimeClassName);
    if ( AddRef )
    {
      wil::handle_wait(*((wil **)AddRef + 4), (void *)0xFFFFFFFFLL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"AadAccountAttachedCache",
                                0);
      LODWORD(v14.QueryInterface) = BoolValueFromHKCUHKLM;
      FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateQueried<int &>(&v14);
      v7 = BoolValueFromHKCUHKLM;
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref((_QWORD **)&v14.AddRef);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14.GetIids);
      return v7;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14.GetIids);
  }
  IsAadAccountAttachedFromTokenBrokerAsync = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync((__int64 *)&v14.GetRuntimeClassName);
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
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14.GetRuntimeClassName);
  return v7;
}
