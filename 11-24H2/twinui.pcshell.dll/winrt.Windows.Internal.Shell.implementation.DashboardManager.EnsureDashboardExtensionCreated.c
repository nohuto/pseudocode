/*
 * XREFs of ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 * Callers:
 *     _lambda_18b0d727f1c0a1f447338bad5fab24cb_::operator()
 *     _lambda_8770d16260950634b288092ff77ab8e6_::operator()
 * Callees:
 *     ??$as@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@?$com_ptr@UIUnknown@@@winrt@@QEBA?A_PXZ
 *     ??$CoCreateInstance@UIClassFactory@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIClassFactory@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@2@U_GUID@@@Z
 *     ?Release@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@AEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int128 *a3)
{
  bool IsDashboardExtensionPresent; // di
  volatile signed __int32 *v6; // rbx
  winrt::impl::implements_delegate_base **v7; // rax
  char v8; // di
  winrt::impl::implements_delegate_base *v9; // rbx
  volatile signed __int32 *v10; // rbx
  char v11; // bl
  int v12; // eax
  struct IUnknown *v13; // rax
  winrt::impl::implements_delegate_base **v14; // rdi
  char v15; // si
  volatile signed __int32 *v16; // rbx
  int v18; // [rsp+20h] [rbp-79h]
  LPVOID v19; // [rsp+30h] [rbp-69h] BYREF
  int v20; // [rsp+38h] [rbp-61h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-51h] BYREF
  volatile signed __int32 *v23; // [rsp+50h] [rbp-49h] BYREF
  __int64 v24; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp-31h] BYREF
  winrt::impl::implements_delegate_base *v27; // [rsp+70h] [rbp-29h] BYREF
  RTL_SRWLOCK *v28; // [rsp+78h] [rbp-21h] BYREF
  __int128 v29; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v30[56]; // [rsp+90h] [rbp-9h] BYREF
  volatile signed __int32 *v31; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 (__fastcall ***v33)(_QWORD, void *, __int64 *); // [rsp+100h] [rbp+67h] BYREF
  winrt::impl::implements_delegate_base *v34; // [rsp+110h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+118h] [rbp+7Fh] BYREF

  v20 = 0;
  pv = 0LL;
  v29 = *a3;
  tip2::tip_test<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::open_and_watch_errors(
    (volatile signed __int32 **)&pv,
    (struct wil::details::IFailureCallback *)v30,
    &v29);
  if ( pv )
  {
    tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>::Release((volatile signed __int32 *)pv);
  }
  IsDashboardExtensionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
  v6 = v31;
  v21 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 94);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 273) = IsDashboardExtensionPresent;
  tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v21);
  wil::AcquireSRWLockExclusive(&v28, (RTL_SRWLOCK *)(a1 + 128));
  if ( *(_BYTE *)(a1 + 264) )
  {
    v7 = (winrt::impl::implements_delegate_base **)v22;
    v8 = 1;
    v9 = 0LL;
  }
  else
  {
    v9 = *(winrt::impl::implements_delegate_base **)(a1 + 136);
    v34 = v9;
    winrt::Windows::Foundation::IUnknown::add_ref(&v34);
    v7 = &v34;
    v8 = 2;
  }
  *v7 = 0LL;
  v27 = v9;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v22);
  }
  if ( v9 )
  {
    goto LABEL_17;
  }
  v10 = v31;
  v23 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 94);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
  v8 |= 4u;
  if ( !*((_BYTE *)v10 + 273) )
  {
LABEL_17:
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( (v8 & 4) != 0 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v23);
  }
  if ( v11 )
  {
    wil::CoCreateInstance<IClassFactory,wil::err_exception_policy>(&v19);
    v33 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v19 + 24LL))(
            v19,
            0LL,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v33);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1730LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v12,
        v18);
    }
    v13 = (struct IUnknown *)winrt::com_ptr<IUnknown>::as<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>(
                               &v33,
                               &v24);
    v14 = (winrt::impl::implements_delegate_base **)(a1 + 136);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(a1 + 136), v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    *(_BYTE *)(a1 + 264) = 0;
    if ( v33 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v33);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  }
  else
  {
    v14 = (winrt::impl::implements_delegate_base **)(a1 + 136);
  }
  v25 = 0LL;
  v15 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v14, &v25);
  v16 = v31;
  v26 = v31;
  if ( v31 )
  {
    _InterlockedIncrement(v31 + 94);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
  *((_BYTE *)v16 + 272) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v26);
  *a2 = *v14;
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
  tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((__int64)v30);
  return a2;
}
