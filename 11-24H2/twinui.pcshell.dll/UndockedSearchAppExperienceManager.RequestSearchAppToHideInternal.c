/*
 * XREFs of ?RequestSearchAppToHideInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_faa93e273121926e78bf90ba746921de_::operator()
 * Callees:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Current@ViewCoordinator@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_RequestSearchAppToHide@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall UndockedSearchAppExperienceManager::RequestSearchAppToHideInternal(volatile signed __int32 **this)
{
  __int64 v2; // rax
  __int64 (__fastcall **v3)(__int64, __int64 *, __int64 *); // rbx
  RTL_SRWLOCK *v4; // rdi
  winrt::Windows::Foundation::IUnknown *v5; // r14
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(__int64, __int64 *, __int64 *); // rsi
  signed int v8; // eax
  __int64 v9; // r8
  void (__fastcall ***v10[2])(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-69h] BYREF
  void **v11; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-51h] BYREF
  int v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  char v15; // [rsp+60h] [rbp-29h]
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-19h] BYREF
  __int128 v18; // [rsp+78h] [rbp-11h]
  _BYTE v19[72]; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall **v20)(__int64, __int64 *, __int64 *); // [rsp+F0h] [rbp+67h] BYREF

  v11 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  v12[0] = 0LL;
  v12[1] = &v11;
  v12[2] = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,>((__int64 *)&pv);
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 109) )
  {
    v2 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::watch_errors(
           this + 109,
           (__int64)v19);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=(
      (__int64)&v11,
      v2);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v19);
  }
  v3 = 0LL;
  v10[0] = 0LL;
  v4 = (RTL_SRWLOCK *)(this + 36);
  AcquireSRWLockShared((PSRWLOCK)this + 36);
  v5 = (winrt::Windows::Foundation::IUnknown *)(this + 37);
  if ( v10 != (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5 )
  {
    v3 = *(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))v5;
    v10[0] = *(void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v10);
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  v20 = 0LL;
  if ( winrt::Windows::Foundation::operator==(v10, &v20) )
  {
    v7 = winrt::WindowsUdk::UI::Shell::ViewCoordinator::Current(&v20);
    if ( v10 != (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v7 )
    {
      if ( v3 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v10);
      }
      v3 = *v7;
      *v7 = 0LL;
      v10[0] = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v3;
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    AcquireSRWLockExclusive(v4);
    v20 = 0LL;
    if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5, &v20) )
    {
      winrt::Windows::Foundation::IUnknown::operator=(v5, (winrt::Windows::Foundation::IUnknown *)v10);
    }
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_RequestSearchAppToHide(v6);
  v17 = 0;
  v18 = 0LL;
  v8 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(__int64, __int64 *, __int64 *), __int64))*v3 + 12))(v3, 1LL);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v17, v9);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v10);
  if ( pv )
  {
    tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
}
