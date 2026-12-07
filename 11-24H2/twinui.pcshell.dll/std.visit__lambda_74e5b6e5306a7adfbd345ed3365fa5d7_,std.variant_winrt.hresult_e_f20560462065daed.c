/*
 * XREFs of ??$visit@V_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@X@std@@YAX$$QEAV_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@0@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::InitializeAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ?_Throw_bad_variant_access@std@@YAXXZ
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn std::visit<_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_,std::variant<winrt::hresult_error,std::exception_ptr> &,void>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v5[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v6; // [rsp+80h] [rbp+10h] BYREF

  v6 = a1;
  if ( *(char *)(a2 + 24) != -1LL )
  {
    if ( *(_BYTE *)(a2 + 24) )
    {
      *(_OWORD *)v3 = 0LL;
      __ExceptionPtrCopy((__int64)v3, a2);
      std::rethrow_exception(v3);
      __debugbreak();
    }
    *(_DWORD *)v3 = 0;
    *(_OWORD *)&v3[8] = 0LL;
    v5[0] = *(_QWORD *)winrt::hresult_error::message(a2, (winrt::hstring *)&v6);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(_DWORD *)(a2 + 12), v5, (unsigned int *)v3);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  std::_Throw_bad_variant_access();
}
