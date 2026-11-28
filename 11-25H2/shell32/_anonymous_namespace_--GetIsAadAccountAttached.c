/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805D55DC (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x18008E1D8 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18015D21C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801C1DBC (-ShutdownQueueAsync@-$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueControl.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DBDB4 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180201750 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x180216270 (-MoveNext@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180480B6C (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ??$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z @ 0x1805CD494 (--$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z.c)
 *     winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_ @ 0x1805CD7A4 (winrt--impl--as_winrt--Windows--Foundation--IInspectable__anonymous_namespace_--AccountStatusMon.c)
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_ @ 0x1805CD864 (winrt--impl--as__anonymous_namespace_--AccountStatusMonitor_winrt--impl--abi_winrt--Windows--Fou.c)
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x1805CDE74 (--$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicatio.c)
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805CDF8C (winrt--make_self__anonymous_namespace_--AccountStatusMonitor_.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x1805CE234 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$I.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x1805CE84C (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync @ 0x1805D677C (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x1805D7B14 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805D8A48 (-TryLookup@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Wi.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805D97DC (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

// Hidden C++ exception states: #wind=9
char anonymous_namespace_::GetIsAadAccountAttached()
{
  __int64 *v0; // rax
  unsigned int v1; // r8d
  void *v2; // rdi
  __int64 (__fastcall ****v3)(_QWORD, __int64 *, __int64 **); // rax
  __int64 *v4; // rbx
  __int64 *v5; // rax
  BOOL BoolValueFromHKCUHKLM; // ebx
  char v7; // bl
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rbx
  unsigned int v9; // eax
  enum AsyncStatus v10; // edx
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-38h] BYREF
  void *v18; // [rsp+68h] [rbp-18h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((__int64 *)&v18);
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      v0,
      &v15);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
    v13 = 0LL;
    wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)&unk_1807653A0);
    winrt::hstring::hstring((winrt::hstring *)&v18, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC", v1);
    v2 = v18;
    v17[0] = v18;
    v3 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                                     &v15,
                                                                     &v14,
                                                                     v17);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      &v12,
      *v3);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((__int64 *)&v13, &v12);
    if ( v12 )
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v12);
    if ( v14 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
    v4 = v13;
    if ( !v13 )
    {
      v5 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v14);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((__int64 *)&v13, v5);
      if ( v14 )
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v14);
      v4 = v13;
      winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(&v12, v13);
      v17[0] = v2;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v15,
        v17,
        &v12);
      if ( v12 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
      anonymous_namespace_::AccountStatusMonitor::Start(v4);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    if ( v4 )
    {
      wil::handle_wait((wil *)v4[4], (void *)0xFFFFFFFFLL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"AadAccountAttachedCache",
                                0);
      LODWORD(v12) = BoolValueFromHKCUHKLM;
      FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateQueried<int &>(&v12);
      v7 = BoolValueFromHKCUHKLM;
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v13);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
      return v7;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  }
  IsAadAccountAttachedFromTokenBrokerAsync = (__int64 *)anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync(&v16);
  v9 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))IsAadAccountAttachedFromTokenBrokerAsync);
  if ( !v9 )
    v9 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(IsAadAccountAttachedFromTokenBrokerAsync);
  winrt::impl::check_status_canceled((winrt::impl *)v9, v10);
  v7 = winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::MoveNext(IsAadAccountAttachedFromTokenBrokerAsync);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
  return v7;
}
