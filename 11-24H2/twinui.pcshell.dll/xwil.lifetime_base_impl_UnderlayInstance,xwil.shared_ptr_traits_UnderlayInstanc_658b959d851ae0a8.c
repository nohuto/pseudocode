/*
 * XREFs of ??$StoreInitException@AEBUhresult_error@winrt@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXAEBUhresult_error@winrt@@@Z
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$20
 * Callees:
 *     ??$emplace@Uhresult_error@winrt@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAUhresult_error@winrt@@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1hresult_error@winrt@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StoreInitException<winrt::hresult_error const &>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  winrt::hstring *v4; // rax
  unsigned int v5; // edx
  __int64 *v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+28h] [rbp-50h]
  OLECHAR *v9[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10[5]; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+80h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+88h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v12, a1 + 4);
  v7 = 0;
  v8 = 0LL;
  v4 = winrt::hresult_error::message(a2, (winrt::hstring *)&v11);
  v5 = *(_DWORD *)(a2 + 12);
  v10[0] = *(_QWORD *)v4;
  v6 = (__int64 *)winrt::hresult_error::hresult_error((__int64)v9, v5, v10, &v7);
  std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::emplace<winrt::hresult_error>(
    (__int64)&a1[16],
    v6);
  winrt::hresult_error::~hresult_error(v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
}
