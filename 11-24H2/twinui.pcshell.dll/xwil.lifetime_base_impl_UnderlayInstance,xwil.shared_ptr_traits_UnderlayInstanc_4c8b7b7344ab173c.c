/*
 * XREFs of ??$StoreInitException@Vexception_ptr@std@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAX$$QEAVexception_ptr@std@@@Z
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$21
 * Callees:
 *     ??$emplace@Vexception_ptr@std@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAVexception_ptr@1@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::StoreInitException<std::exception_ptr>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v4, a1 + 4);
  std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::emplace<std::exception_ptr>(
    (__int64)&a1[16],
    a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
